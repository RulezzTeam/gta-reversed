# Function: `png_write_iTXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ab4e4` |
| **Signature** | `void png_write_iTXt(png_structrp png_ptr, int compression, png_const_charp key, png_const_charp lang, png_const_charp lang_key, png_const_charp text)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x3ab4e4` .. `0x3ab88f` |

## Function Metadata

**Comment:**

pngwutil.c:1626
DWARF DIE: 18f6aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ab4e4
 * Signature: void png_write_iTXt(png_structrp png_ptr, int compression, png_const_charp key, png_const_charp lang, png_const_charp lang_key, png_const_charp text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_check_keyword @ 0x32c930 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_text_compress @ 0x3aa030 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: long | long
 * TYPE: typedef png_compression_bufferp png_compression_buffer * | typedef png_compression_bufferp png_compression_buffer
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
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
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined4 | undefined4
 */

/* pngwutil.c:1626
   DWARF DIE: 18f6aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_iTXt(png_structrp png_ptr,int compression,png_const_charp key,png_const_charp lang,
                   png_const_charp lang_key,png_const_charp text)

{
  uint uVar1;
  char *data;
  ulong length;
  png_uint_32 pVar2;
  png_const_bytep data_00;
  png_const_bytep data_01;
  long lVar3;
  byte bVar4;
  byte bVar5;
  png_uint_32 pVar6;
  int iVar7;
  size_t sVar8;
  uInt uVar9;
  png_byte *data_02;
  uint uVar10;
  ulong uVar11;
  png_compression_bufferp ppVar12;
  compression_state local_4e0;
  png_byte apStack_c4 [84];
  png_byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  uint local_6c;
  long local_68;
  
                    /* Unresolved local var: png_byte[82] new_key@[DW_OP_fbreg: -180]
                       Unresolved local var: png_uint_32 key_len@[???]
                       Unresolved local var: png_uint_32 prefix_len@[???]
                       Unresolved local var: png_size_t lang_len@[???]
                       Unresolved local var: png_size_t lang_key_len@[???]
                       Unresolved local var: compression_state comp@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pVar6 = png_check_keyword(png_ptr,key,apStack_c4);
  if (pVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"iTXt: invalid keyword");
  }
  uVar1 = compression + 1;
  if (uVar1 < 4) {
    data = "";
    data_00 = (png_const_bytep)data;
    if (lang != (png_const_charp)0x0) {
      data_00 = (png_const_bytep)lang;
    }
    uVar10 = pVar6 + 3;
    apStack_c4[pVar6 + 1] = (png_byte)(0x1000100 >> (ulong)(uVar1 * 8 & 0x1f));
    apStack_c4[pVar6 + 2] = '\0';
    sVar8 = strlen((char *)data_00);
    data_01 = (png_const_bytep)data;
    if (lang_key != (png_const_charp)0x0) {
      data_01 = (png_const_bytep)lang_key;
    }
    uVar11 = sVar8 + 1;
    sVar8 = strlen((char *)data_01);
    if (text != (png_const_charp)0x0) {
      data = text;
    }
    pVar2 = 0x7fffffff;
    if (uVar11 <= 0x7ffffffc - pVar6) {
      pVar2 = (int)uVar11 + uVar10;
    }
    length = sVar8 + 1;
    pVar6 = 0x7fffffff;
    if (length <= 0x7fffffff - pVar2) {
      pVar6 = (int)length + pVar2;
    }
    local_4e0.input_len = strlen(data);
                    /* Begin: inline void png_text_compress_init(compression_state * comp,
                       png_const_bytep input, png_alloc_size_t input_len) */
    local_4e0.output_len = 0;
    local_4e0.input = (png_const_bytep)data;
    if ((uVar1 & 1) == 0) {
      if (0x7fffffff - pVar6 < local_4e0.input_len) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"iTXt: uncompressed text too long");
      }
      local_4e0.output_len = (png_uint_32)local_4e0.input_len;
      sVar8 = local_4e0.input_len;
    }
    else {
      iVar7 = png_text_compress(png_ptr,0x69545874,&local_4e0,pVar6);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,(png_ptr->zstream).msg);
      }
      sVar8 = (size_t)local_4e0.output_len;
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_fbreg: -96] */
    }
    if (png_ptr == (png_structrp)0x0) {
      bVar4 = 0;
      bVar5 = 0;
    }
    else {
      iVar7 = (int)sVar8 + pVar6;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_70 = (png_byte)((uint)iVar7 >> 0x18);
      local_6f = (undefined1)((uint)iVar7 >> 0x10);
      local_6e = (undefined1)((uint)iVar7 >> 8);
      local_6d = (undefined1)iVar7;
      local_6c = 0x74585469;
      png_write_data(png_ptr,&local_70,8);
      png_ptr->chunk_name = 0x69545874;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,(png_const_bytep)&local_6c,4);
      png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (uVar10 != 0) {
        png_write_data(png_ptr,apStack_c4,(ulong)uVar10);
        png_calculate_crc(png_ptr,apStack_c4,(ulong)uVar10);
      }
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if ((uVar11 != 0) && (data_00 != (png_const_bytep)0x0)) {
        png_write_data(png_ptr,data_00,uVar11);
        png_calculate_crc(png_ptr,data_00,uVar11);
      }
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if ((length != 0) && (data_01 != (png_const_bytep)0x0)) {
        png_write_data(png_ptr,data_01,length);
        png_calculate_crc(png_ptr,data_01,length);
      }
      bVar4 = 1;
      bVar5 = 1;
    }
    uVar11 = (ulong)local_4e0.output_len;
    if ((uVar1 & 1) == 0) {
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (((bool)((png_const_bytep)data != (png_const_bytep)0x0 & bVar4)) &&
         (local_4e0.output_len != 0)) {
        png_write_data(png_ptr,(png_const_bytep)data,uVar11);
        png_calculate_crc(png_ptr,(png_const_bytep)data,uVar11);
      }
    }
    else {
                    /* Begin: inline void png_write_compressed_data_out(png_structrp png_ptr,
                       compression_state * comp)
                       Unresolved local var: png_uint_32 output_len@[???]
                       Unresolved local var: png_compression_buffer * next@[???]
                       Unresolved local var: png_uint_32 avail@[???]
                       Unresolved local var: png_const_bytep output@[???] */
      ppVar12 = (png_compression_bufferp)&png_ptr->zbuffer_list;
      data_02 = local_4e0.output;
      uVar9 = 0x400;
      while( true ) {
        uVar10 = (uint)uVar11;
        uVar1 = uVar10;
        if (uVar9 <= uVar10) {
          uVar1 = uVar9;
        }
        ppVar12 = ppVar12->next;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
        if ((bool)(bVar5 & uVar1 != 0)) {
          png_write_data(png_ptr,data_02,(ulong)uVar1);
          png_calculate_crc(png_ptr,data_02,(ulong)uVar1);
        }
        uVar10 = uVar10 - uVar1;
        uVar11 = (ulong)uVar10;
        if ((ppVar12 == (png_compression_bufferp)0x0) || (uVar10 == 0)) break;
        uVar9 = png_ptr->zbuffer_size;
        data_02 = ppVar12->output;
      }
      if (uVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"error writing ancillary chunked compressed data");
      }
    }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_fbreg: -96] */
    if (png_ptr != (png_structrp)0x0) {
      pVar6 = png_ptr->crc;
      png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_70 = (png_byte)(pVar6 >> 0x18);
      local_6f = (undefined1)(pVar6 >> 0x10);
      local_6e = (undefined1)(pVar6 >> 8);
      local_6d = (undefined1)pVar6;
      png_write_data(png_ptr,&local_70,4);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"iTXt: invalid compression");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ab504` | **CALLOTHER** | `(unique, 0x100000e1, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3ab508` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3ab508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ab508` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 4 | `0x3ab514` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ab530` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 6 | `0x3ab530` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ab530` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ab530` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ab530` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3ab530` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ab530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ab538` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x3ab538` | **CBRANCH** | `` | `(ram, 0x3ab850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ab53c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x3ab540` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 16 | `0x3ab548` | **CBRANCH** | `` | `(ram, 0x3ab860, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ab550` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 18 | `0x3ab558` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 19 | `0x3ab55c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3ab560` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x3ab568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 22 | `0x3ab56c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 23 | `0x3ab56c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3ab56c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1000100, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x3ab570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3ab570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c9, 8), (unique, 0x100003c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ab570` | **COPY** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000409, 8)` | Direct copy/assignment of a value |
| 28 | `0x3ab570` | **COPY** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000401, 8)` | Direct copy/assignment of a value |
| 29 | `0x3ab570` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x3ab570` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 31 | `0x3ab574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 32 | `0x3ab574` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3ab578` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3ab578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 35 | `0x3ab578` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x3ab578` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ab578` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ab578` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ab578` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ab578` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ab578` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ab578` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ab578` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a1, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3ab57c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3ab57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x3ab57c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3ab57c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ab57c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ab57c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ab57c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ab57c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ab57c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ab57c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b9, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3ab584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000411, 8)` | Direct function call |
| 55 | `0x3ab584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ab584` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ab584` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ab584` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ab584` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ab584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3ab584` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 62 | `0x3ab588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x3ab58c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ab58c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b9, 8), (unique, 0x100003b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ab58c` | **COPY** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000421, 8)` | Direct copy/assignment of a value |
| 66 | `0x3ab58c` | **COPY** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000419, 8)` | Direct copy/assignment of a value |
| 67 | `0x3ab58c` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x3ab58c` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 69 | `0x3ab590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x3ab598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000429, 8)` | Direct function call |
| 71 | `0x3ab598` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ab598` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3ab598` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ab598` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ab598` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ab598` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ab598` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 78 | `0x3ab5a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x3ab5a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7ffffffc, 4), (register, 0x4000, 4)` | Integer subtraction |
| 80 | `0x3ab5a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3ab5a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | Integer addition |
| 82 | `0x3ab5a8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x3ab5ac` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 84 | `0x3ab5b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3ab5b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x100003a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ab5b0` | **COPY** | `(unique, 0x100003a9, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 87 | `0x3ab5b8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 88 | `0x3ab5b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3ab5b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003a1, 4), (unique, 0x100003a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3ab5b8` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 91 | `0x3ab5b8` | **COPY** | `(unique, 0x100003a5, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 92 | `0x3ab5bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x3ab5c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7fffffff, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 94 | `0x3ab5c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x3ab5c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | Integer addition |
| 96 | `0x3ab5c4` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x3ab5d0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 98 | `0x3ab5d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3ab5d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000399, 4), (unique, 0x1000039d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ab5d0` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 101 | `0x3ab5d0` | **COPY** | `(unique, 0x1000039d, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 102 | `0x3ab5d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x3b500, 8)` | Direct function call |
| 103 | `0x3ab5d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ab5d4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ab5d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ab5d4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ab5d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ab5d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ab5dc` | **COPY** | `(stack, 0xfffffffffffffb30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x3ab5e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x3ab5e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x3ab5e0` | **CBRANCH** | `` | `(ram, 0x3ab788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3ab5e0` | **COPY** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000431, 8)` | Direct copy/assignment of a value |
| 114 | `0x3ab5e0` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 115 | `0x3ab5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3ab5f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x69545874, 4), (u...` | Direct function call |
| 117 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(unique, 0x100003f1, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(register, 0x4000, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ab5f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ab5fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x3ab5fc` | **CBRANCH** | `` | `(ram, 0x3ab874, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3ab600` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(stack, 0xfffffffffffffb30, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x3ab608` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer addition |
| 130 | `0x3ab608` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x10000237, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x3ab61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 132 | `0x3ab61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ab62c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ab638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3ab63c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000379, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3ab63c` | **INT_RIGHT** | `(unique, 0x10000379, 4)` | `(unique, 0x10000439, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3ab63c` | **CAST** | `(unique, 0x10000439, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 138 | `0x3ab640` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000037d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x3ab640` | **INT_RIGHT** | `(unique, 0x1000037d, 4)` | `(unique, 0x1000043d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x3ab640` | **CAST** | `(unique, 0x1000043d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 141 | `0x3ab644` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000381, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x3ab644` | **INT_RIGHT** | `(unique, 0x10000381, 4)` | `(unique, 0x10000441, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x3ab644` | **CAST** | `(unique, 0x10000441, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 144 | `0x3ab648` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x3ab64c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x74585469, 4)` | Direct copy/assignment of a value |
| 146 | `0x3ab650` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 147 | `0x3ab650` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(unique, 0x10000247, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ab650` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(unique, 0x1000023f, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ab650` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(unique, 0x10000232, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ab650` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74e00, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ab650` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74e00, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ab650` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74e00, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ab650` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74e00, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ab650` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ab650` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000257, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ab660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69545874, 4)` | Store value to memory address |
| 157 | `0x3ab660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3ab664` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x3ab664` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3ab664` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ab664` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3ab664` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ab664` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ab664` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ab664` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ab664` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3ab664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3ab674` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000445, 8), (...` | Direct function call |
| 169 | `0x3ab674` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ab674` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ab674` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ab674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ab674` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ab674` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ab674` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3ab674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3ab674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3ab674` | **CAST** | `(unique, 0x10000445, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x3ab67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 180 | `0x3ab67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3ab680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x3ab680` | **CBRANCH** | `` | `(ram, 0x3ab6a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3ab684` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3ab690` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 185 | `0x3ab690` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3ab690` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3ab690` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3ab690` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ab690` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3ab690` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ab690` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ab690` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3ab690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3ab694` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3ab6a0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 196 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ab6a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3ab6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3ab6a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x3ab6a8` | **CBRANCH** | `` | `(ram, 0x3ab6d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3ab6ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x3ab6ac` | **CBRANCH** | `` | `(ram, 0x3ab6d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3ab6bc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 219 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3ab6bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3ab6cc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 229 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3ab6cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3ab6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3ab6d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x3ab6d8` | **CBRANCH** | `` | `(ram, 0x3ab704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3ab6dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x3ab6dc` | **CBRANCH** | `` | `(ram, 0x3ab704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3ab6ec` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 252 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3ab6ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3ab6fc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 262 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3ab6fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3ab704` | **COPY** | `(unique, 0x100001e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 272 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ab704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ab704` | **COPY** | `(unique, 0x1000022e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x3ab710` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3ab710` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 284 | `0x3ab714` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3ab714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000359, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3ab718` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 287 | `0x3ab71c` | **BRANCH** | `` | `(ram, 0x3ab728, 1)` | Unconditional jump to target address |
| 288 | `0x3ab720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x3ab720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3ab724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3ab728` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3ab728` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x3ab728` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100001fc, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3ab728` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ab728` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(unique, 0x10000206, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(unique, 0x1000020e, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(unique, 0x10000216, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x1000021a, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x1000021b, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x1000021c, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x1000021d, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000021e, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3ab728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000222, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3ab72c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 306 | `0x3ab72c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3ab72c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x3ab72c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000391, 4), (unique, 0x10000395, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3ab72c` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 310 | `0x3ab72c` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 311 | `0x3ab730` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 312 | `0x3ab730` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3ab734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x3ab73c` | **INT_AND** | `(unique, 0x1000022b, 1)` | `(unique, 0x1000022c, 1), (register, 0x108, 1)` | Bitwise AND |
| 315 | `0x3ab744` | **CBRANCH** | `` | `(ram, 0x3ab768, 1), (unique, 0x1000046e, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3ab744` | **CAST** | `(unique, 0x1000046e, 1)` | `(unique, 0x1000022b, 1)` | Type cast without changing bit representation |
| 317 | `0x3ab754` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 318 | `0x3ab754` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3ab754` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3ab754` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3ab754` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3ab754` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3ab754` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3ab754` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ab754` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3ab754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3ab764` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 328 | `0x3ab764` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3ab764` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3ab764` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3ab764` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3ab764` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3ab764` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3ab764` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3ab764` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3ab764` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3ab768` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 338 | `0x3ab768` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3ab768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3ab76c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 349 | `0x3ab76c` | **CBRANCH** | `` | `(ram, 0x3ab774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3ab770` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 351 | `0x3ab770` | **CBRANCH** | `` | `(ram, 0x3ab720, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3ab774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 353 | `0x3ab774` | **CBRANCH** | `` | `(ram, 0x3ab7e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3ab784` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000279, 8)` | Direct function call |
| 355 | `0x3ab784` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 356 | `0x3ab784` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3ab784` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3ab784` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3ab784` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3ab784` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3ab784` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3ab784` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3ab784` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3ab784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3ab784` | **COPY** | `(unique, 0x10000279, 8)` | `(const, 0x818988, 8)` | Direct copy/assignment of a value |
| 366 | `0x3ab788` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7fffffff, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 367 | `0x3ab788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 368 | `0x3ab790` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 369 | `0x3ab790` | **CBRANCH** | `` | `(ram, 0x3ab880, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x3ab794` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x3ab798` | **INT_EQUAL** | `(unique, 0x10000236, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 372 | `0x3ab798` | **CBRANCH** | `` | `(ram, 0x3ab608, 1), (unique, 0x10000236, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(register, 0x4000, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000237, 8)` | `(unique, 0x100003e1, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000247, 8)` | `(unique, 0x100003f1, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x1000024f, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000250, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000251, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000252, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000253, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3ab798` | **MULTIEQUAL** | `(unique, 0x10000257, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3ab798` | **COPY** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 384 | `0x3ab7a0` | **COPY** | `(unique, 0x100001e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 385 | `0x3ab7a0` | **COPY** | `(unique, 0x1000022f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x3ab7a4` | **INT_ZEXT** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000216, 4)` | Zero-extend integer to a larger bit-width |
| 387 | `0x3ab7a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 388 | `0x3ab7a8` | **INT_EQUAL** | `(unique, 0x10000204, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x3ab7a8` | **CBRANCH** | `` | `(ram, 0x3ab70c, 1), (unique, 0x10000204, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x10000205, 1)` | `(unique, 0x100001e4, 1), (unique, 0x100001e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x10000206, 8)` | `(unique, 0x10000247, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000023f, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x10000216, 4)` | `(unique, 0x10000232, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(unique, 0x1000024f, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000021b, 1)` | `(unique, 0x10000250, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000021c, 1)` | `(unique, 0x10000251, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000021d, 1)` | `(unique, 0x10000252, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000253, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x10000222, 8)` | `(unique, 0x10000257, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3ab7a8` | **MULTIEQUAL** | `(unique, 0x1000022c, 1)` | `(unique, 0x1000022f, 1), (unique, 0x1000022e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x3ab7ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 402 | `0x3ab7ac` | **CAST** | `(unique, 0x1000044d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 403 | `0x3ab7b4` | **INT_AND** | `(unique, 0x100001e1, 1)` | `(register, 0x108, 1), (unique, 0x10000205, 1)` | Bitwise AND |
| 404 | `0x3ab7bc` | **CBRANCH** | `` | `(ram, 0x3ab7e4, 1), (unique, 0x10000455, 1)` | Conditional branch based on boolean condition |
| 405 | `0x3ab7bc` | **CAST** | `(unique, 0x10000455, 1)` | `(unique, 0x100001e1, 1)` | Type cast without changing bit representation |
| 406 | `0x3ab7c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000216, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 407 | `0x3ab7c0` | **CBRANCH** | `` | `(ram, 0x3ab7e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x3ab7d0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x10000456, 8), (...` | Direct function call |
| 409 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(unique, 0x10000206, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(unique, 0x1000020e, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(unique, 0x10000216, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x1000021a, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x1000021b, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x1000021c, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x1000021d, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000021e, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3ab7d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000222, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3ab7d0` | **CAST** | `(unique, 0x10000456, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 419 | `0x3ab7e0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000045e, 8), (...` | Direct function call |
| 420 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3ab7e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3ab7e0` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 430 | `0x3ab7e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 431 | `0x3ab7e4` | **CBRANCH** | `` | `(ram, 0x3ab820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 432 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (unique, 0x10000206, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (unique, 0x1000020e, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (unique, 0x10000216, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x1000021a, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (unique, 0x1000021b, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x1000021c, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x1000021d, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x1000021e, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3ab7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000222, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3ab7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x3ab7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3ab7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 444 | `0x3ab7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3ab7f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3ab80c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000385, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x3ab80c` | **INT_RIGHT** | `(unique, 0x10000385, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x3ab810` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000389, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x3ab810` | **INT_RIGHT** | `(unique, 0x10000389, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 450 | `0x3ab814` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000038d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x3ab814` | **INT_RIGHT** | `(unique, 0x1000038d, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x3ab818` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x3ab81c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 454 | `0x3ab81c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3ab81c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3ab81c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3ab81c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74e00, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3ab81c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74e00, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3ab81c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74e00, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3ab81c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74e00, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3ab81c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3ab81c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3ab820` | **INT_ADD** | `(unique, 0x1000046f, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8)` | Integer addition |
| 464 | `0x3ab820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3ab820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3ab820` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000046f, 8)` | Type cast without changing bit representation |
| 475 | `0x3ab828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 476 | `0x3ab82c` | **CBRANCH** | `` | `(ram, 0x3ab870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x3ab84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 478 | `0x3ab85c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000261, 8)` | Direct function call |
| 479 | `0x3ab85c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 480 | `0x3ab85c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3ab85c` | **COPY** | `(unique, 0x10000261, 8)` | `(const, 0x818802, 8)` | Direct copy/assignment of a value |
| 482 | `0x3ab86c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000269, 8)` | Direct function call |
| 483 | `0x3ab86c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 484 | `0x3ab86c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3ab86c` | **COPY** | `(unique, 0x10000269, 8)` | `(const, 0x818818, 8)` | Direct copy/assignment of a value |
| 486 | `0x3ab870` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 487 | `0x3ab870` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 488 | `0x3ab870` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3ab870` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3ab870` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3ab870` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3ab870` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3ab870` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3ab870` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3ab870` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3ab870` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3ab874` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x3ab874` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3ab874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3ab87c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 501 | `0x3ab87c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 502 | `0x3ab87c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3ab87c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3ab87c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3ab87c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3ab88c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000271, 8)` | Direct function call |
| 507 | `0x3ab88c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 508 | `0x3ab88c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(unique, 0x100003f1, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3ab88c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(register, 0x4000, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3ab88c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3ab88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3ab88c` | **COPY** | `(unique, 0x10000271, 8)` | `(const, 0x818832, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 66 | 659 | 593 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 447 | 883 | 436 |
| uVar1 | (unique, 0x10000391, 4) | ? | — | 883 | 2884 | 2001 |
| uVar1 | (unique, 0x10000395, 4) | ? | — | 883 | 2885 | 2002 |
| data | (unique, 0x23700, 8) | ? | — | 92 | 2904 | 2812 |
| data | (unique, 0x3b500, 8) | ? | — | 254 | 2915 | 2661 |
| data | (unique, 0x100003a9, 8) | ? | — | 888 | 2890 | 2002 |
| length | (unique, 0x23700, 8) | ? | — | 224 | 1762 | 1538 |
| bVar4 | (unique, 0x100001e4, 1) | ? | — | 1906 | 2811 | 905 |
| bVar4 | (unique, 0x100001e5, 1) | ? | — | 1907 | 2811 | 904 |
| bVar4 | (unique, 0x10000205, 1) | ? | — | 1903 | 2811 | 908 |
| bVar5 | (unique, 0x1000022c, 1) | ? | — | 2822 | 2823 | 1 |
| bVar5 | (unique, 0x1000022e, 1) | ? | — | 2823 | 2825 | 2 |
| bVar5 | (unique, 0x1000022f, 1) | ? | — | 2823 | 2826 | 3 |
| pVar6 | (unique, 0x3b200, 4) | ? | — | 283 | 886 | 603 |
| pVar6 | (unique, 0x48f00, 4) | ? | — | 510 | 2883 | 2373 |
| pVar6 | (unique, 0x10000399, 4) | ? | — | 886 | 2886 | 2000 |
| pVar6 | (unique, 0x1000039d, 4) | ? | — | 886 | 2887 | 2001 |
| pVar6 | (register, 0x4000, 4) | ? | — | 59 | 190 | 131 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 294 | 2910 | 2616 |
| iVar7 | (register, 0x4000, 4) | ? | — | 283 | 284 | 1 |
| pVar2 | (unique, 0x3b200, 4) | ? | — | 228 | 887 | 659 |
| pVar2 | (unique, 0x100003a1, 4) | ? | — | 887 | 2888 | 2001 |
| pVar2 | (unique, 0x100003a5, 4) | ? | — | 887 | 2889 | 2002 |
| data_00 | (unique, 0x3b500, 8) | ? | — | 372 | 2903 | 2531 |
| data_00 | (unique, 0x100003c1, 8) | ? | — | 890 | 2893 | 2003 |
| data_00 | (unique, 0x100003c9, 8) | ? | — | 890 | 2894 | 2004 |
| data_01 | (unique, 0x3b500, 8) | ? | — | 389 | 2906 | 2517 |
| data_01 | (unique, 0x100003b1, 8) | ? | — | 889 | 2891 | 2002 |
| data_01 | (unique, 0x100003b9, 8) | ? | — | 889 | 2892 | 2003 |
| lVar3 | (unique, 0x100000e1, 8) | ? | — | 45 | 780 | 735 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 170 | 1780 | 1610 |
| uVar11 | (unique, 0x100001fc, 8) | ? | — | 645 | 1757 | 1112 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 1748 | 1757 | 9 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 487 | 1757 | 1270 |
| ppVar12 | (unique, 0x23700, 8) | ? | — | 1782 | 2916 | 1134 |
| ppVar12 | (register, 0x40c0, 8) | ? | — | 1782 | 2868 | 1086 |
| ppVar12 | (register, 0x40c0, 8) | ? | — | 449 | 2867 | 2418 |
| sVar8 | (unique, 0x10000237, 8) | ? | — | 1261 | 2832 | 1571 |
| sVar8 | (unique, 0x100003e1, 8) | ? | — | 2832 | 2897 | 65 |
| sVar8 | (register, 0x4000, 8) | ? | — | 152 | 170 | 18 |
| sVar8 | (register, 0x4000, 8) | ? | — | 176 | 224 | 48 |
| sVar8 | (register, 0x4000, 8) | ? | — | 288 | 2832 | 2544 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 604 | 1874 | 1270 |
| uVar9 | (register, 0x4040, 4) | ? | — | 443 | 2885 | 2442 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1874 | 1875 | 1 |
| data_02 | (unique, 0x23700, 8) | ? | — | 1746 | 2877 | 1131 |
| data_02 | (unique, 0x23700, 8) | ? | — | 1746 | 2867 | 1121 |
| data_02 | (register, 0x40a0, 8) | ? | — | 480 | 1746 | 1266 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 132 | 356 | 224 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 486 | 492 | 6 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 443 | 2884 | 2441 |
| png_ptr | (register, 0x4000, 8) | ? | — | 59 | 2872 | 2813 |
| compression | (register, 0x4008, 4) | ? | — | 66 | 66 | 0 |
| key | (register, 0x4010, 8) | ? | — | 59 | 59 | 0 |
| lang | (register, 0x4018, 8) | ? | — | 101 | 2902 | 2801 |
| lang_key | (register, 0x4020, 8) | ? | — | 158 | 2905 | 2747 |
| text | (register, 0x4028, 8) | ? | — | 185 | 2890 | 2705 |
| local_4e0 | (unique, 0x10000206, 8) | ? | — | 2003 | 2812 | 809 |
| local_4e0 | (unique, 0x10000247, 8) | ? | — | 1994 | 2834 | 840 |
| local_4e0 | (unique, 0x100003f1, 8) | ? | — | 1991 | 2899 | 908 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1992 | 2834 | 842 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1994 | 1995 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1995 | 1996 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1996 | 2020 | 24 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1997 | 1998 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1998 | 2020 | 22 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1999 | 2020 | 21 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1999 | 2000 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2000 | 2018 | 18 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2001 | 2018 | 17 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2001 | 2002 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2002 | 2012 | 10 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2012 | 2812 | 800 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2005 | 2017 | 12 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2005 | 2006 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2006 | 2015 | 9 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2009 | 2017 | 8 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2009 | 2009 | 0 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2003 | 2004 | 1 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2004 | 2016 | 12 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2007 | 2019 | 12 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2007 | 2019 | 12 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2008 | 2019 | 11 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 2008 | 2008 | 0 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1993 | 1993 | 0 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | ? | — | 1991 | 1991 | 0 |
| local_6f | (unique, 0x74e00, 1) | ? | — | 917 | 2159 | 1242 |
| local_6f | (unique, 0x74e00, 1) | ? | — | 913 | 2146 | 1233 |
| local_6f | (unique, 0x1000021b, 1) | ? | — | 2155 | 2816 | 661 |
| local_6f | (unique, 0x10000250, 1) | ? | — | 2816 | 2836 | 20 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2137 | 2137 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2137 | 2162 | 25 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2162 | 2163 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2140 | 2163 | 23 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2140 | 2141 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2141 | 2142 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2142 | 2836 | 694 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2144 | 2836 | 692 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2146 | 2147 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2147 | 2148 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2148 | 2171 | 23 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2149 | 2150 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2150 | 2171 | 21 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2151 | 2171 | 20 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2151 | 2152 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2152 | 2170 | 18 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2153 | 2170 | 17 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2153 | 2154 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2154 | 2164 | 10 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2164 | 2816 | 652 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2157 | 2169 | 12 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2157 | 2158 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2158 | 2167 | 9 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2161 | 2169 | 8 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2161 | 2161 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2155 | 2156 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2156 | 2168 | 12 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2168 | 2172 | 4 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2159 | 2172 | 13 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2160 | 2172 | 12 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2160 | 2160 | 0 |
| local_6e | (unique, 0x74e00, 1) | ? | — | 918 | 2197 | 1279 |
| local_6e | (unique, 0x74e00, 1) | ? | — | 914 | 2184 | 1270 |
| local_6e | (unique, 0x1000021c, 1) | ? | — | 2193 | 2817 | 624 |
| local_6e | (unique, 0x10000251, 1) | ? | — | 2817 | 2837 | 20 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2175 | 2175 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2175 | 2200 | 25 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2200 | 2201 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2178 | 2201 | 23 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2178 | 2179 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2179 | 2180 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2180 | 2837 | 657 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2182 | 2837 | 655 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2184 | 2185 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2185 | 2186 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2186 | 2209 | 23 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2187 | 2188 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2188 | 2209 | 21 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2189 | 2209 | 20 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2189 | 2190 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2190 | 2208 | 18 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2191 | 2208 | 17 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2191 | 2192 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2192 | 2202 | 10 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2202 | 2817 | 615 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2195 | 2207 | 12 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2195 | 2196 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2196 | 2205 | 9 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2199 | 2207 | 8 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2199 | 2199 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2193 | 2194 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2194 | 2206 | 12 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2206 | 2210 | 4 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2197 | 2210 | 13 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2198 | 2210 | 12 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2198 | 2198 | 0 |
| local_70 | (unique, 0x74e00, 1) | ? | — | 916 | 2121 | 1205 |
| local_70 | (unique, 0x74e00, 1) | ? | — | 912 | 2108 | 1196 |
| local_70 | (unique, 0x1000021a, 1) | ? | — | 2117 | 2815 | 698 |
| local_70 | (unique, 0x1000024f, 1) | ? | — | 2815 | 2835 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2099 | 2099 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2099 | 2124 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2124 | 2125 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2102 | 2125 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2102 | 2103 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2103 | 2104 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2104 | 2835 | 731 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2106 | 2835 | 729 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2108 | 2109 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2109 | 2110 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2110 | 2133 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2111 | 2112 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2112 | 2133 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2113 | 2133 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2113 | 2114 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2114 | 2132 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2115 | 2132 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2115 | 2116 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2116 | 2126 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2126 | 2815 | 689 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2119 | 2131 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2119 | 2120 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2120 | 2129 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2123 | 2131 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2123 | 2123 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2117 | 2118 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2118 | 2130 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2130 | 2134 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2121 | 2134 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2122 | 2134 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2122 | 2122 | 0 |
| local_68 | (unique, 0x10000222, 8) | ? | — | 2307 | 2820 | 513 |
| local_68 | (unique, 0x10000257, 8) | ? | — | 2298 | 2840 | 542 |
| local_68 | (register, 0x4048, 8) | ? | — | 46 | 2289 | 2243 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2289 | 2314 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2314 | 2315 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2292 | 2315 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2292 | 2293 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2293 | 2294 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2294 | 2840 | 546 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2296 | 2840 | 544 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2298 | 2299 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2299 | 2300 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2300 | 2324 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2301 | 2302 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2302 | 2324 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2303 | 2324 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2303 | 2304 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2304 | 2322 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2305 | 2322 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2305 | 2306 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2306 | 2316 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2316 | 2820 | 504 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2309 | 2321 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2309 | 2310 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2310 | 2319 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2313 | 2321 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2313 | 2313 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2307 | 2308 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2308 | 2320 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2311 | 2323 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2311 | 2323 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 546 | 2323 | 1777 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2290 | 2290 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2291 | 2291 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2312 | 2312 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2297 | 2297 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2295 | 2295 | 0 |
| local_6d | (unique, 0x74e00, 1) | ? | — | 919 | 2235 | 1316 |
| local_6d | (unique, 0x74e00, 1) | ? | — | 915 | 2222 | 1307 |
| local_6d | (unique, 0x1000021d, 1) | ? | — | 2231 | 2818 | 587 |
| local_6d | (unique, 0x10000252, 1) | ? | — | 2818 | 2838 | 20 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2213 | 2213 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2213 | 2238 | 25 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2238 | 2239 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2216 | 2239 | 23 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2216 | 2217 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2217 | 2218 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2218 | 2838 | 620 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2220 | 2838 | 618 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2222 | 2223 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2223 | 2224 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2224 | 2247 | 23 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2225 | 2226 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2226 | 2247 | 21 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2227 | 2247 | 20 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2227 | 2228 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2228 | 2246 | 18 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2229 | 2246 | 17 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2229 | 2230 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2230 | 2240 | 10 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2240 | 2818 | 578 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2233 | 2245 | 12 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2233 | 2234 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2234 | 2243 | 9 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2237 | 2245 | 8 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2237 | 2237 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2231 | 2232 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2232 | 2244 | 12 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2244 | 2248 | 4 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2235 | 2248 | 13 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2236 | 2248 | 12 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2236 | 2236 | 0 |
| local_6c | (unique, 0x1000021e, 4) | ? | — | 2269 | 2819 | 550 |
| local_6c | (unique, 0x10000253, 4) | ? | — | 2819 | 2839 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2251 | 2251 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2251 | 2276 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2276 | 2277 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2254 | 2277 | 23 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2254 | 2255 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2255 | 2256 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2256 | 2839 | 583 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2258 | 2839 | 581 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 336 | 2260 | 1924 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2260 | 2261 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2261 | 2262 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2262 | 2286 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2263 | 2264 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2264 | 2286 | 22 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2265 | 2286 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2265 | 2266 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2266 | 2284 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2267 | 2284 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2267 | 2268 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2268 | 2278 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2278 | 2819 | 541 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2271 | 2283 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2271 | 2272 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2272 | 2281 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2275 | 2283 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2275 | 2275 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2269 | 2270 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2270 | 2282 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2273 | 2285 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2273 | 2285 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2274 | 2285 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2274 | 2274 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| compression | int | 1 |
| key | typedef png_const_charp char * | 1 |
| lang | typedef png_const_charp char * | 1 |
| lang_key | typedef png_const_charp char * | 1 |
| text | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3ab72c | INT_ZEXT@0x3ab72c, INT_NOTEQUAL@0x3ab734, INT_SUB@0x3ab768 |
| data | (unique, 0x3b500, 8) | 0x3ab5b0 | CALL@0x3ab5d4, CAST@0x3ab5e0, CAST@0x3ab7ac, CAST@0x3ab7d0, CAST@0x3ab7e0 |
| bVar4 | (unique, 0x10000205, 1) | 0x3ab7a8 | INT_AND@0x3ab7b4 |
| bVar5 | (unique, 0x1000022c, 1) | 0x3ab7a8 | INT_AND@0x3ab73c |
| pVar6 | (unique, 0x3b200, 4) | 0x3ab5d0 | INT_SUB@0x3ab788, CALL@0x3ab5f8, INT_ADD@0x3ab608 |
| pVar2 | (unique, 0x3b200, 4) | 0x3ab5b8 | INT_SUB@0x3ab5c0, INT_ADD@0x3ab5c4 |
| data_00 | (unique, 0x3b500, 8) | 0x3ab570 | CAST@0x3ab584, INT_NOTEQUAL@0x3ab6ac, CALL@0x3ab6bc, CALL@0x3ab6cc |
| data_01 | (unique, 0x3b500, 8) | 0x3ab58c | CAST@0x3ab598, INT_NOTEQUAL@0x3ab6dc, CALL@0x3ab6ec, CALL@0x3ab6fc |
| uVar11 | (register, 0x40a8, 8) | 0x3ab728 | SUBPIECE@0x3ab728 |
| ppVar12 | (register, 0x40c0, 8) | 0x3ab728 | PTRSUB@0x3ab730 |
| sVar8 | (unique, 0x10000237, 8) | 0x3ab798 | SUBPIECE@0x3ab608 |
| uVar9 | (register, 0x4040, 4) | 0x3ab728 | INT_LESSEQUAL@0x3ab72c, COPY@0x3ab72c |
| data_02 | (register, 0x40a0, 8) | 0x3ab728 | CALL@0x3ab754, CALL@0x3ab764 |
| local_4e0 | (unique, 0x10000206, 8) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_4e0 | (unique, 0x10000247, 8) | 0x3ab798 | INDIRECT@0x3ab650, MULTIEQUAL@0x3ab7a8 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab7e4 | INDIRECT@0x3ab81c, MULTIEQUAL@0x3ab820 |
| local_4e0 | (stack, 0xfffffffffffffb20, 8) | 0x3ab820 | INDIRECT@0x3ab870 |
| local_6f | (unique, 0x1000021b, 1) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_6f | (unique, 0x10000250, 1) | 0x3ab798 | MULTIEQUAL@0x3ab7a8 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab7e4 | MULTIEQUAL@0x3ab820 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3ab820 | INDIRECT@0x3ab870 |
| local_6e | (unique, 0x1000021c, 1) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_6e | (unique, 0x10000251, 1) | 0x3ab798 | MULTIEQUAL@0x3ab7a8 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab7e4 | MULTIEQUAL@0x3ab820 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3ab820 | INDIRECT@0x3ab870 |
| local_70 | (unique, 0x1000021a, 1) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_70 | (unique, 0x1000024f, 1) | 0x3ab798 | MULTIEQUAL@0x3ab7a8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab7e4 | MULTIEQUAL@0x3ab820 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3ab820 | INDIRECT@0x3ab870 |
| local_68 | (unique, 0x10000222, 8) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_68 | (unique, 0x10000257, 8) | 0x3ab798 | INDIRECT@0x3ab650, MULTIEQUAL@0x3ab7a8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab7e4 | INDIRECT@0x3ab81c, MULTIEQUAL@0x3ab820 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ab820 | INT_EQUAL@0x3ab828, INDIRECT@0x3ab870 |
| local_6d | (unique, 0x1000021d, 1) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_6d | (unique, 0x10000252, 1) | 0x3ab798 | MULTIEQUAL@0x3ab7a8 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab7e4 | MULTIEQUAL@0x3ab820 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3ab820 | INDIRECT@0x3ab870 |
| local_6c | (unique, 0x1000021e, 4) | 0x3ab7a8 | INDIRECT@0x3ab7d0, MULTIEQUAL@0x3ab728, MULTIEQUAL@0x3ab7e4, MULTIEQUAL@0x3ab7e4 |
| local_6c | (unique, 0x10000253, 4) | 0x3ab798 | MULTIEQUAL@0x3ab7a8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab6a4 | INDIRECT@0x3ab6bc, MULTIEQUAL@0x3ab6d0, MULTIEQUAL@0x3ab6d0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab6d0 | INDIRECT@0x3ab6ec, MULTIEQUAL@0x3ab704, MULTIEQUAL@0x3ab704 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab704 | MULTIEQUAL@0x3ab7a8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab728 | INDIRECT@0x3ab754, MULTIEQUAL@0x3ab768 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab768 | MULTIEQUAL@0x3ab728, INDIRECT@0x3ab784, MULTIEQUAL@0x3ab7e4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab7e4 | INDIRECT@0x3ab81c, MULTIEQUAL@0x3ab820 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ab820 | INDIRECT@0x3ab870 |

### SSA Def-Use Graph

Nodes: 298 | Edges: 745

## Decompiler AST

Nodes: 1078 | Edges: 1077

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ab4e4 | — |
| block_1 | BlockNode | B1 | 0x3ab850 | — |
| block_2 | BlockNode | B2 | 0x3ab53c | — |
| block_3 | BlockNode | B3 | 0x3ab860 | — |
| block_4 | BlockNode | B4 | 0x3ab54c | — |
| block_5 | BlockNode | B5 | 0x3ab570 | — |
| block_6 | BlockNode | B6 | 0x3ab570 | — |
| block_7 | BlockNode | B7 | 0x3ab58c | — |
| block_8 | BlockNode | B8 | 0x3ab58c | — |
| block_9 | BlockNode | B9 | 0x3ab5b0 | — |
| block_10 | BlockNode | B10 | 0x3ab5b0 | — |
| block_11 | BlockNode | B11 | 0x3ab5b8 | — |
| block_12 | BlockNode | B12 | 0x3ab5b8 | — |
| block_13 | BlockNode | B13 | 0x3ab5d0 | — |
| block_14 | BlockNode | B14 | 0x3ab5d0 | — |
| block_15 | BlockNode | B15 | 0x3ab788 | — |
| block_16 | BlockNode | B16 | 0x3ab880 | — |
| block_17 | BlockNode | B17 | 0x3ab794 | — |
| block_18 | BlockNode | B18 | 0x3ab5e4 | — |
| block_19 | BlockNode | B19 | 0x3ab874 | — |
| block_20 | BlockNode | B20 | 0x3ab600 | — |
| block_21 | BlockNode | B21 | 0x3ab798 | — |
| block_22 | BlockNode | B22 | 0x3ab608 | — |
| block_23 | BlockNode | B23 | 0x3ab684 | — |
| block_24 | BlockNode | B24 | 0x3ab6a4 | — |
| block_25 | BlockNode | B25 | 0x3ab6ac | — |
| block_26 | BlockNode | B26 | 0x3ab6b0 | — |
| block_27 | BlockNode | B27 | 0x3ab6d0 | — |
| block_28 | BlockNode | B28 | 0x3ab6dc | — |
| block_29 | BlockNode | B29 | 0x3ab6e0 | — |
| block_30 | BlockNode | B30 | 0x3ab704 | — |
| block_31 | BlockNode | B31 | 0x3ab79c | — |
| block_32 | BlockNode | B32 | 0x3ab7a8 | — |
| block_33 | BlockNode | B33 | 0x3ab7ac | — |
| block_34 | BlockNode | B34 | 0x3ab7c0 | — |
| block_35 | BlockNode | B35 | 0x3ab7c4 | — |
| block_36 | BlockNode | B36 | 0x3ab70c | — |
| block_37 | BlockNode | B37 | 0x3ab728 | — |
| block_38 | BlockNode | B38 | 0x3ab72c | — |
| block_39 | BlockNode | B39 | 0x3ab72c | — |
| block_40 | BlockNode | B40 | 0x3ab748 | — |
| block_41 | BlockNode | B41 | 0x3ab768 | — |
| block_42 | BlockNode | B42 | 0x3ab770 | — |
| block_43 | BlockNode | B43 | 0x3ab774 | — |
| block_44 | BlockNode | B44 | 0x3ab778 | — |
| block_45 | BlockNode | B45 | 0x3ab7e4 | — |
| block_46 | BlockNode | B46 | 0x3ab7e8 | — |
| block_47 | BlockNode | B47 | 0x3ab820 | — |
| block_48 | BlockNode | B48 | 0x3ab870 | — |
| block_49 | BlockNode | B49 | 0x3ab830 | — |
| block_50 | BlockNode | B50 | 0x3ab720 | — |
| stmt_0 | StmtNode | call | 0x3ab504 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e1, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ab508 | 1 |
| expr_3 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100000e1, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ab508 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ab508 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ab514 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3ab530 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3ab530 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ab530 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ab530 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ab530 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ab530 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ab530 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ab538 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ab538 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ab850, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ab53c | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ab540 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3ab548 | 16 |
| expr_33 | ExprNode | None (ram, 0x3ab860, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ab550 | 17 |
| expr_35 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ab558 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ab55c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ab560 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ab568 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ab56c | 22 |
| expr_45 | ExprNode | (unique, 0x50000, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ab56c | 23 |
| expr_47 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ab56c | 24 |
| expr_49 | ExprNode | (unique, 0x50400, 4) (const, 0x1000100, 4), (unique, 0x50200, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3ab570 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ab570 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c9, 8), (unique, 0x100003c1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ab570 | 27 |
| expr_55 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000409, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ab570 | 28 |
| expr_57 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000401, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ab570 | 29 |
| expr_59 | ExprNode | (unique, 0x10000401, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ab570 | 30 |
| expr_61 | ExprNode | (unique, 0x10000409, 8) (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ab574 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ab574 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ab578 | 33 |
| expr_67 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3ab578 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ab578 | 35 |
| expr_71 | ExprNode | (unique, 0x74900, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ab578 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x8d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ab578 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x8d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ab578 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x8d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ab578 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x8d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ab578 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ab578 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ab578 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a1, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ab578 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a1, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x3ab57c | 44 |
| expr_89 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | store | 0x3ab57c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ab57c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ab57c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x94, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ab57c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x94, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ab57c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ab57c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ab57c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ab57c | 52 |
| expr_105 | ExprNode | (unique, 0x100002b9, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ab57c | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b9, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | call | 0x3ab584 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000411, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ab584 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ab584 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ab584 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ab584 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ab584 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ab584 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ab584 | 61 |
| expr_123 | ExprNode | (unique, 0x10000411, 8) (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ab588 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3ab58c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ab58c | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b9, 8), (unique, 0x100003b1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ab58c | 65 |
| expr_131 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000421, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ab58c | 66 |
| expr_133 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000419, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ab58c | 67 |
| expr_135 | ExprNode | (unique, 0x10000419, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ab58c | 68 |
| expr_137 | ExprNode | (unique, 0x10000421, 8) (register, 0x4020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ab590 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3ab598 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000429, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ab598 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xb0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ab598 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0xb0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ab598 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xb0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ab598 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0xb0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ab598 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ab598 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ab598 | 77 |
| expr_155 | ExprNode | (unique, 0x10000429, 8) (unique, 0x3b500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ab5a0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ab5a4 | 79 |
| expr_159 | ExprNode | (unique, 0x79a00, 4) (const, 0x7ffffffc, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ab5a4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ab5a8 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ab5a8 | 82 |
| expr_165 | ExprNode | (register, 0x40c0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ab5ac | 83 |
| expr_167 | ExprNode | (register, 0x40d8, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3ab5b0 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ab5b0 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x100003a9, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ab5b0 | 86 |
| expr_173 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4028, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ab5b8 | 87 |
| expr_175 | ExprNode | (unique, 0x3600, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3ab5b8 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ab5b8 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003a1, 4), (unique, 0x100003a5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ab5b8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003a1, 4) (register, 0x40d8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ab5b8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003a5, 4) (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ab5bc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ab5c0 | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (const, 0x7fffffff, 4), (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ab5c0 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ab5c4 | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ab5c4 | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ab5d0 | 97 |
| expr_195 | ExprNode | (unique, 0x3600, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3ab5d0 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ab5d0 | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000399, 4), (unique, 0x1000039d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ab5d0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000399, 4) (register, 0x40d8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ab5d0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000039d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_204 | StmtNode | call | 0x3ab5d4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x3b500, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ab5d4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xfe, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ab5d4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0xfe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ab5d4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xfe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ab5d4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0xfe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ab5d4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ab5d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ab5dc | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffb30, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ab5e0 | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ab5e0 | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3ab5e0 | 112 |
| expr_225 | ExprNode | None (ram, 0x3ab788, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ab5e0 | 113 |
| expr_227 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000431, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ab5e0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000431, 8) (unique, 0x3b500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ab5ec | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | — | — |
| stmt_232 | StmtNode | call | 0x3ab5f8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x69... | — | — |
| stmt_234 | StmtNode | assignment | 0x3ab5f8 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffb20, 8) (unique, 0x100003f1, 8), (const, 0x11b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ab5f8 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffb28, 8) (register, 0x4000, 8), (const, 0x11b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ab5f8 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x11b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ab5f8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x11b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ab5f8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x11b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ab5f8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x11b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ab5f8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x11b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ab5f8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ab5f8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ab5fc | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x3ab5fc | 127 |
| expr_255 | ExprNode | None (ram, 0x3ab874, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ab600 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (stack, 0xfffffffffffffb30, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ab608 | 129 |
| expr_259 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ab608 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (unique, 0x10000237, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | store | 0x3ab61c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ab61c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ab62c | 133 |
| expr_267 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ab638 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ab63c | 135 |
| expr_271 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000379, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ab63c | 136 |
| expr_273 | ExprNode | (unique, 0x10000379, 4) (unique, 0x10000439, 4), (const, 0x18, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ab63c | 137 |
| expr_275 | ExprNode | (unique, 0x10000439, 4) (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ab640 | 138 |
| expr_277 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000037d, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ab640 | 139 |
| expr_279 | ExprNode | (unique, 0x1000037d, 4) (unique, 0x1000043d, 4), (const, 0x10, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ab640 | 140 |
| expr_281 | ExprNode | (unique, 0x1000043d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ab644 | 141 |
| expr_283 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000381, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ab644 | 142 |
| expr_285 | ExprNode | (unique, 0x10000381, 4) (unique, 0x10000441, 4), (const, 0x8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ab644 | 143 |
| expr_287 | ExprNode | (unique, 0x10000441, 4) (unique, 0x23d00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ab648 | 144 |
| expr_289 | ExprNode | (unique, 0x74e00, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ab64c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x74585469, 4) | — | — |
| stmt_292 | StmtNode | call | 0x3ab650 | 146 |
| expr_293 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_294 | StmtNode | assignment | 0x3ab650 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffb20, 8) (unique, 0x10000247, 8), (const, 0x152, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ab650 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffb28, 8) (unique, 0x1000023f, 8), (const, 0x152, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ab650 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffb30, 4) (unique, 0x10000232, 4), (const, 0x152, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ab650 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x74e00, 1), (const, 0x152, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ab650 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff91, 1) (unique, 0x74e00, 1), (const, 0x152, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ab650 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff92, 1) (unique, 0x74e00, 1), (const, 0x152, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ab650 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff93, 1) (unique, 0x74e00, 1), (const, 0x152, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ab650 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x152, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ab650 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000257, 8), (const, 0x152, 4) | — | — |
| stmt_312 | StmtNode | store | 0x3ab660 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69545874, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ab660 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_316 | StmtNode | call | 0x3ab664 | 158 |
| expr_317 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ab664 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffb20, 8) (stack, 0xfffffffffffffb20, 8), (const, 0x15b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ab664 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffb28, 8) (stack, 0xfffffffffffffb28, 8), (const, 0x15b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ab664 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x15b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ab664 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x15b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ab664 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x15b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ab664 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x15b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ab664 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x15b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ab664 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x15b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ab664 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x15b, 4) | — | — |
| stmt_336 | StmtNode | call | 0x3ab674 | 168 |
| expr_337 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000445, 8), (con... | — | — |
| stmt_338 | StmtNode | assignment | 0x3ab674 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffb20, 8) (stack, 0xfffffffffffffb20, 8), (const, 0x160, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ab674 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffb28, 8) (stack, 0xfffffffffffffb28, 8), (const, 0x160, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ab674 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x160, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ab674 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x160, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ab674 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x160, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ab674 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x160, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ab674 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x160, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ab674 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x160, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ab674 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ab674 | 178 |
| expr_357 | ExprNode | (unique, 0x10000445, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3ab67c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ab67c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ab680 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3ab680 | 182 |
| expr_365 | ExprNode | None (ram, 0x3ab6a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ab684 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_368 | StmtNode | call | 0x3ab690 | 184 |
| expr_369 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_370 | StmtNode | assignment | 0x3ab690 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffb20, 8) (stack, 0xfffffffffffffb20, 8), (const, 0x16a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ab690 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffb28, 8) (stack, 0xfffffffffffffb28, 8), (const, 0x16a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ab690 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x16a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ab690 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x16a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ab690 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x16a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ab690 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x16a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ab690 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x16a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ab690 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x16a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ab690 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ab694 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_390 | StmtNode | call | 0x3ab6a0 | 195 |
| expr_391 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_392 | StmtNode | assignment | 0x3ab6a0 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffb20, 8) (stack, 0xfffffffffffffb20, 8), (const, 0x16f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ab6a0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffb28, 8) (stack, 0xfffffffffffffb28, 8), (const, 0x16f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ab6a0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x16f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ab6a0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x16f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ab6a0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x16f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ab6a0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x16f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ab6a0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x16f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ab6a0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x16f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ab6a0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ab6a4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffb20, 8) (stack, 0xfffffffffffffb20, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x3ab6a4 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffb28, 8) (stack, 0xfffffffffffffb28, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x3ab6a4 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x3ab6a4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x3ab6a4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x3ab6a4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x3ab6a4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x3ab6a4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x3ab6a4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x3ab6a8 | 214 |
| expr_429 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x3ab6a8 | 215 |
| expr_431 | ExprNode | None (ram, 0x3ab6d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ab6ac | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x3ab6ac | 217 |
| expr_435 | ExprNode | None (ram, 0x3ab6d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | call | 0x3ab6bc | 218 |
| expr_437 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (unique... | — | — |
| stmt_438 | StmtNode | assignment | 0x3ab6bc | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffb20, 8) (stack, 0xfffffffffffffb20, 8), (const, 0x17a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ab6bc | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffb28, 8) (stack, 0xfffffffffffffb28, 8), (const, 0x17a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ab6bc | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x17a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ab6bc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x17a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ab6bc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x17a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ab504 | (unique, 0x100000e1, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000e1, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3ab508 | (unique, 0x100003f9, 8) = (unique, 0x100000e1, 8) + (const, 0x28, 8) | (unique, 0x100003f9, 8) | (unique, 0x100000e1, 8), (const, 0x28, 8) | exact |
| 2 | 0x3ab508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ab508 | (unique, 0xc200, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f9, 8) | inferred |
| 4 | 0x3ab514 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 5 | 0x3ab530 | (register, 0x4000, 4) = (ram, 0x32c930, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 6 | 0x3ab530 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3b, 4) | inferred |
| 7 | 0x3ab530 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3b, 4) | inferred |
| 8 | 0x3ab530 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3b, 4) | inferred |
| 9 | 0x3ab530 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3b, 4) | inferred |
| 10 | 0x3ab530 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x3ab530 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x3ab538 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ab538 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab850, 1) |  | (ram, 0x3ab850, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3ab53c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 15 | 0x3ab540 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 16 | 0x3ab548 | if ((register, 0x105, 1)) goto (ram, 0x3ab860, 1) |  | (ram, 0x3ab860, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3ab550 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 18 | 0x3ab558 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 19 | 0x3ab55c | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ab560 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 21 | 0x3ab568 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 22 | 0x3ab56c | (unique, 0x50000, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 23 | 0x3ab56c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 24 | 0x3ab56c | (unique, 0x50400, 4) = int_right((const, 0x1000100, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1000100, 4), (unique, 0x50200, 8) | inferred |
| 25 | 0x3ab570 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3ab570 | (unique, 0x3b500, 8) = phi((unique, 0x100003c9, 8), (unique, 0x100003c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c9, 8), (unique, 0x100003c1, 8) | inferred |
| 27 | 0x3ab570 | (unique, 0x100003c1, 8) = copy((unique, 0x10000409, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000409, 8) | inferred |
| 28 | 0x3ab570 | (unique, 0x100003c9, 8) = copy((unique, 0x10000401, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000401, 8) | inferred |
| 29 | 0x3ab570 | (unique, 0x10000401, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000401, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x3ab570 | (unique, 0x10000409, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000409, 8) | (register, 0x4018, 8) | inferred |
| 31 | 0x3ab574 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 32 | 0x3ab574 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 33 | 0x3ab578 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 34 | 0x3ab578 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 35 | 0x3ab578 | (unique, 0x74900, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3ab578 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x8d, 4) | inferred |
| 37 | 0x3ab578 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x8d, 4) | inferred |
| 38 | 0x3ab578 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x8d, 4) | inferred |
| 39 | 0x3ab578 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x8d, 4) | inferred |
| 40 | 0x3ab578 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | inferred |
| 41 | 0x3ab578 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | inferred |
| 42 | 0x3ab578 | (unique, 0x100002a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x100002a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 43 | 0x3ab578 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a1, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a1, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3ab57c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 45 | 0x3ab57c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 46 | 0x3ab57c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x94, 4) | inferred |
| 47 | 0x3ab57c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x94, 4) | inferred |
| 48 | 0x3ab57c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x94, 4) | inferred |
| 49 | 0x3ab57c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x94, 4) | inferred |
| 50 | 0x3ab57c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | inferred |
| 51 | 0x3ab57c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | inferred |
| 52 | 0x3ab57c | (unique, 0x100002b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x100002b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 53 | 0x3ab57c | (unique, 0xe300, 8) = ptradd((unique, 0x100002b9, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b9, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3ab584 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000411, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000411, 8) | inferred |
| 55 | 0x3ab584 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x98, 4) | inferred |
| 56 | 0x3ab584 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x98, 4) | inferred |
| 57 | 0x3ab584 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x98, 4) | inferred |
| 58 | 0x3ab584 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x98, 4) | inferred |
| 59 | 0x3ab584 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x98, 4) | inferred |
| 60 | 0x3ab584 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | inferred |
| 61 | 0x3ab584 | (unique, 0x10000411, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000411, 8) | (unique, 0x3b500, 8) | inferred |
| 62 | 0x3ab588 | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3ab58c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3ab58c | (unique, 0x3b500, 8) = phi((unique, 0x100003b9, 8), (unique, 0x100003b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b9, 8), (unique, 0x100003b1, 8) | inferred |
| 65 | 0x3ab58c | (unique, 0x100003b1, 8) = copy((unique, 0x10000421, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000421, 8) | inferred |
| 66 | 0x3ab58c | (unique, 0x100003b9, 8) = copy((unique, 0x10000419, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000419, 8) | inferred |
| 67 | 0x3ab58c | (unique, 0x10000419, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000419, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x3ab58c | (unique, 0x10000421, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000421, 8) | (register, 0x4020, 8) | inferred |
| 69 | 0x3ab590 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 70 | 0x3ab598 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000429, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000429, 8) | inferred |
| 71 | 0x3ab598 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xb0, 4) | inferred |
| 72 | 0x3ab598 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0xb0, 4) | inferred |
| 73 | 0x3ab598 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xb0, 4) | inferred |
| 74 | 0x3ab598 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0xb0, 4) | inferred |
| 75 | 0x3ab598 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb0, 4) | inferred |
| 76 | 0x3ab598 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | inferred |
| 77 | 0x3ab598 | (unique, 0x10000429, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000429, 8) | (unique, 0x3b500, 8) | inferred |
| 78 | 0x3ab5a0 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3ab5a4 | (unique, 0x79a00, 4) = (const, 0x7ffffffc, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (const, 0x7ffffffc, 4), (register, 0x4000, 4) | exact |
| 80 | 0x3ab5a4 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 81 | 0x3ab5a8 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | exact |
| 82 | 0x3ab5a8 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 83 | 0x3ab5ac | (register, 0x40d8, 4) = copy((const, 0x7fffffff, 4)) | (register, 0x40d8, 4) | (const, 0x7fffffff, 4) | inferred |
| 84 | 0x3ab5b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x3ab5b0 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x100003a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x100003a9, 8) | inferred |
| 86 | 0x3ab5b0 | (unique, 0x100003a9, 8) = copy((register, 0x4028, 8)) | (unique, 0x100003a9, 8) | (register, 0x4028, 8) | inferred |
| 87 | 0x3ab5b8 | (unique, 0x3600, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x3600, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x3ab5b8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 89 | 0x3ab5b8 | (unique, 0x3b200, 4) = phi((unique, 0x100003a1, 4), (unique, 0x100003a5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003a1, 4), (unique, 0x100003a5, 4) | inferred |
| 90 | 0x3ab5b8 | (unique, 0x100003a1, 4) = copy((register, 0x40d8, 4)) | (unique, 0x100003a1, 4) | (register, 0x40d8, 4) | inferred |
| 91 | 0x3ab5b8 | (unique, 0x100003a5, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003a5, 4) | (unique, 0x23d00, 4) | inferred |
| 92 | 0x3ab5bc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 93 | 0x3ab5c0 | (unique, 0x79a00, 4) = (const, 0x7fffffff, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0x7fffffff, 4), (unique, 0x3b200, 4) | exact |
| 94 | 0x3ab5c0 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 95 | 0x3ab5c4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | exact |
| 96 | 0x3ab5c4 | (register, 0x40b0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 97 | 0x3ab5d0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x3600, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 98 | 0x3ab5d0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 99 | 0x3ab5d0 | (unique, 0x3b200, 4) = phi((unique, 0x10000399, 4), (unique, 0x1000039d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000399, 4), (unique, 0x1000039d, 4) | inferred |
| 100 | 0x3ab5d0 | (unique, 0x10000399, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000399, 4) | (register, 0x40d8, 4) | inferred |
| 101 | 0x3ab5d0 | (unique, 0x1000039d, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000039d, 4) | (unique, 0x23d00, 4) | inferred |
| 102 | 0x3ab5d4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x3b500, 8) | inferred |
| 103 | 0x3ab5d4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xfe, 4) | inferred |
| 104 | 0x3ab5d4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0xfe, 4) | inferred |
| 105 | 0x3ab5d4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xfe, 4) | inferred |
| 106 | 0x3ab5d4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0xfe, 4) | inferred |
| 107 | 0x3ab5d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfe, 4) | inferred |
| 108 | 0x3ab5d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | inferred |
| 109 | 0x3ab5dc | (stack, 0xfffffffffffffb30, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffb30, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x3ab5e0 | (unique, 0x30a00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 111 | 0x3ab5e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3ab5e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ab788, 1) |  | (ram, 0x3ab788, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x3ab5e0 | (unique, 0x100003f1, 8) = copy((unique, 0x10000431, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000431, 8) | inferred |
| 114 | 0x3ab5e0 | (unique, 0x10000431, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000431, 8) | (unique, 0x3b500, 8) | inferred |
| 115 | 0x3ab5ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | inferred |
| 116 | 0x3ab5f8 | (register, 0x4000, 4) = (ram, 0x3aa030, 8)((register, 0x4000, 8), (const, 0x69545874, 4), (unique, 0x23700, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x69545874, 4), ... | inferred |
| 117 | 0x3ab5f8 | (stack, 0xfffffffffffffb20, 8) = indirect((unique, 0x100003f1, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffb20, 8) | (unique, 0x100003f1, 8), (const, 0x11b, 4) | inferred |
| 118 | 0x3ab5f8 | (stack, 0xfffffffffffffb28, 8) = indirect((register, 0x4000, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffb28, 8) | (register, 0x4000, 8), (const, 0x11b, 4) | inferred |
| 119 | 0x3ab5f8 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x11b, 4) | inferred |
| 120 | 0x3ab5f8 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x11b, 4) | inferred |
| 121 | 0x3ab5f8 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x11b, 4) | inferred |
| 122 | 0x3ab5f8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x11b, 4) | inferred |
| 123 | 0x3ab5f8 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x11b, 4) | inferred |
| 124 | 0x3ab5f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | inferred |
| 125 | 0x3ab5f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11b, 4) | inferred |
| 126 | 0x3ab5fc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 127 | 0x3ab5fc | if ((unique, 0x31300, 1)) goto (ram, 0x3ab874, 1) |  | (ram, 0x3ab874, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x3ab600 | (register, 0x4000, 8) = int_zext((stack, 0xfffffffffffffb30, 4)) | (register, 0x4000, 8) | (stack, 0xfffffffffffffb30, 4) | inferred |
| 129 | 0x3ab608 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | exact |
| 130 | 0x3ab608 | (register, 0x4000, 4) = subpiece((unique, 0x10000237, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x10000237, 8), (const, 0x0, 4) | inferred |
| 131 | 0x3ab61c | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 132 | 0x3ab61c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 133 | 0x3ab62c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 134 | 0x3ab638 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 135 | 0x3ab63c | (unique, 0x74e00, 1) = subpiece((unique, 0x10000379, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000379, 4), (const, 0x0, 4) | inferred |
| 136 | 0x3ab63c | (unique, 0x10000379, 4) = int_right((unique, 0x10000439, 4), (const, 0x18, 4)) | (unique, 0x10000379, 4) | (unique, 0x10000439, 4), (const, 0x18, 4) | inferred |
| 137 | 0x3ab63c | (unique, 0x10000439, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000439, 4) | (unique, 0x23d00, 4) | inferred |
| 138 | 0x3ab640 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000037d, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000037d, 4), (const, 0x0, 4) | inferred |
| 139 | 0x3ab640 | (unique, 0x1000037d, 4) = int_right((unique, 0x1000043d, 4), (const, 0x10, 4)) | (unique, 0x1000037d, 4) | (unique, 0x1000043d, 4), (const, 0x10, 4) | inferred |
| 140 | 0x3ab640 | (unique, 0x1000043d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000043d, 4) | (unique, 0x23d00, 4) | inferred |
| 141 | 0x3ab644 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000381, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000381, 4), (const, 0x0, 4) | inferred |
| 142 | 0x3ab644 | (unique, 0x10000381, 4) = int_right((unique, 0x10000441, 4), (const, 0x8, 4)) | (unique, 0x10000381, 4) | (unique, 0x10000441, 4), (const, 0x8, 4) | inferred |
| 143 | 0x3ab644 | (unique, 0x10000441, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000441, 4) | (unique, 0x23d00, 4) | inferred |
| 144 | 0x3ab648 | (unique, 0x74e00, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x3ab64c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x74585469, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x74585469, 4) | inferred |
| 146 | 0x3ab650 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 147 | 0x3ab650 | (stack, 0xfffffffffffffb20, 8) = indirect((unique, 0x10000247, 8), (const, 0x152, 4)) | (stack, 0xfffffffffffffb20, 8) | (unique, 0x10000247, 8), (const, 0x152, 4) | inferred |
| 148 | 0x3ab650 | (stack, 0xfffffffffffffb28, 8) = indirect((unique, 0x1000023f, 8), (const, 0x152, 4)) | (stack, 0xfffffffffffffb28, 8) | (unique, 0x1000023f, 8), (const, 0x152, 4) | inferred |
| 149 | 0x3ab650 | (stack, 0xfffffffffffffb30, 4) = indirect((unique, 0x10000232, 4), (const, 0x152, 4)) | (stack, 0xfffffffffffffb30, 4) | (unique, 0x10000232, 4), (const, 0x152, 4) | inferred |
| 150 | 0x3ab650 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74e00, 1), (const, 0x152, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74e00, 1), (const, 0x152, 4) | inferred |
| 151 | 0x3ab650 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74e00, 1), (const, 0x152, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74e00, 1), (const, 0x152, 4) | inferred |
| 152 | 0x3ab650 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74e00, 1), (const, 0x152, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74e00, 1), (const, 0x152, 4) | inferred |
| 153 | 0x3ab650 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74e00, 1), (const, 0x152, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74e00, 1), (const, 0x152, 4) | inferred |
| 154 | 0x3ab650 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x152, 4) | inferred |
| 155 | 0x3ab650 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000257, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000257, 8), (const, 0x152, 4) | inferred |
| 156 | 0x3ab660 | *((unique, 0xc000, 8)) = (const, 0x69545874, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69545874, 4) | exact |
| 157 | 0x3ab660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 158 | 0x3ab664 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x3ab664 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x15b, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x15b, 4) | inferred |
| 160 | 0x3ab664 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x15b, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x15b, 4) | inferred |
| 161 | 0x3ab664 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x15b, 4) | inferred |
| 162 | 0x3ab664 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x15b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x15b, 4) | inferred |
| 163 | 0x3ab664 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x15b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x15b, 4) | inferred |
| 164 | 0x3ab664 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x15b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x15b, 4) | inferred |
| 165 | 0x3ab664 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x15b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x15b, 4) | inferred |
| 166 | 0x3ab664 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15b, 4) | inferred |
| 167 | 0x3ab664 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15b, 4) | inferred |
| 168 | 0x3ab674 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x10000445, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000445, 8),... | inferred |
| 169 | 0x3ab674 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x160, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x160, 4) | inferred |
| 170 | 0x3ab674 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x160, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x160, 4) | inferred |
| 171 | 0x3ab674 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x160, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x160, 4) | inferred |
| 172 | 0x3ab674 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x160, 4) | inferred |
| 173 | 0x3ab674 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x160, 4) | inferred |
| 174 | 0x3ab674 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x160, 4) | inferred |
| 175 | 0x3ab674 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x160, 4) | inferred |
| 176 | 0x3ab674 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x160, 4) | inferred |
| 177 | 0x3ab674 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | inferred |
| 178 | 0x3ab674 | (unique, 0x10000445, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000445, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x3ab67c | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 180 | 0x3ab67c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 181 | 0x3ab680 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x3ab680 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab6a4, 1) |  | (ram, 0x3ab6a4, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x3ab684 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 184 | 0x3ab690 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 185 | 0x3ab690 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x16a, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x16a, 4) | inferred |
| 186 | 0x3ab690 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x16a, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x16a, 4) | inferred |
| 187 | 0x3ab690 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x16a, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x16a, 4) | inferred |
| 188 | 0x3ab690 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x16a, 4) | inferred |
| 189 | 0x3ab690 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x16a, 4) | inferred |
| 190 | 0x3ab690 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x16a, 4) | inferred |
| 191 | 0x3ab690 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x16a, 4) | inferred |
| 192 | 0x3ab690 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16a, 4) | inferred |
| 193 | 0x3ab690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16a, 4) | inferred |
| 194 | 0x3ab694 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 195 | 0x3ab6a0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 196 | 0x3ab6a0 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x16f, 4) | inferred |
| 197 | 0x3ab6a0 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x16f, 4) | inferred |
| 198 | 0x3ab6a0 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x16f, 4) | inferred |
| 199 | 0x3ab6a0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x16f, 4) | inferred |
| 200 | 0x3ab6a0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x16f, 4) | inferred |
| 201 | 0x3ab6a0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x16f, 4) | inferred |
| 202 | 0x3ab6a0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x16f, 4) | inferred |
| 203 | 0x3ab6a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16f, 4) | inferred |
| 204 | 0x3ab6a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | inferred |
| 205 | 0x3ab6a4 | (stack, 0xfffffffffffffb20, 8) = phi((stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8) | inferred |
| 206 | 0x3ab6a4 | (stack, 0xfffffffffffffb28, 8) = phi((stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8) | inferred |
| 207 | 0x3ab6a4 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 208 | 0x3ab6a4 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 209 | 0x3ab6a4 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 210 | 0x3ab6a4 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 211 | 0x3ab6a4 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 212 | 0x3ab6a4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 213 | 0x3ab6a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 214 | 0x3ab6a8 | (unique, 0x31600, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3ab6a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab6d0, 1) |  | (ram, 0x3ab6d0, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x3ab6ac | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3ab6ac | if ((unique, 0x31600, 1)) goto (ram, 0x3ab6d0, 1) |  | (ram, 0x3ab6d0, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x3ab6bc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (u... | inferred |
| 219 | 0x3ab6bc | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x17a, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x17a, 4) | inferred |
| 220 | 0x3ab6bc | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x17a, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x17a, 4) | inferred |
| 221 | 0x3ab6bc | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x17a, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x17a, 4) | inferred |
| 222 | 0x3ab6bc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x17a, 4) | inferred |
| 223 | 0x3ab6bc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x17a, 4) | inferred |
| 224 | 0x3ab6bc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x17a, 4) | inferred |
| 225 | 0x3ab6bc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x17a, 4) | inferred |
| 226 | 0x3ab6bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17a, 4) | inferred |
| 227 | 0x3ab6bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17a, 4) | inferred |
| 228 | 0x3ab6cc | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (u... | inferred |
| 229 | 0x3ab6cc | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x17f, 4) | inferred |
| 230 | 0x3ab6cc | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x17f, 4) | inferred |
| 231 | 0x3ab6cc | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x17f, 4) | inferred |
| 232 | 0x3ab6cc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x17f, 4) | inferred |
| 233 | 0x3ab6cc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x17f, 4) | inferred |
| 234 | 0x3ab6cc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x17f, 4) | inferred |
| 235 | 0x3ab6cc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x17f, 4) | inferred |
| 236 | 0x3ab6cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17f, 4) | inferred |
| 237 | 0x3ab6cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17f, 4) | inferred |
| 238 | 0x3ab6d0 | (stack, 0xfffffffffffffb20, 8) = phi((stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (st... | inferred |
| 239 | 0x3ab6d0 | (stack, 0xfffffffffffffb28, 8) = phi((stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (st... | inferred |
| 240 | 0x3ab6d0 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4), (st... | inferred |
| 241 | 0x3ab6d0 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 242 | 0x3ab6d0 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 243 | 0x3ab6d0 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 244 | 0x3ab6d0 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 245 | 0x3ab6d0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 246 | 0x3ab6d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 247 | 0x3ab6d8 | (unique, 0x31600, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 248 | 0x3ab6d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab704, 1) |  | (ram, 0x3ab704, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x3ab6dc | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3ab6dc | if ((unique, 0x31600, 1)) goto (ram, 0x3ab704, 1) |  | (ram, 0x3ab704, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x3ab6ec | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (u... | inferred |
| 252 | 0x3ab6ec | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x18b, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x18b, 4) | inferred |
| 253 | 0x3ab6ec | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x18b, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x18b, 4) | inferred |
| 254 | 0x3ab6ec | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x18b, 4) | inferred |
| 255 | 0x3ab6ec | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x18b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x18b, 4) | inferred |
| 256 | 0x3ab6ec | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x18b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x18b, 4) | inferred |
| 257 | 0x3ab6ec | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x18b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x18b, 4) | inferred |
| 258 | 0x3ab6ec | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x18b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x18b, 4) | inferred |
| 259 | 0x3ab6ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18b, 4) | inferred |
| 260 | 0x3ab6ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | inferred |
| 261 | 0x3ab6fc | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (u... | inferred |
| 262 | 0x3ab6fc | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x190, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x190, 4) | inferred |
| 263 | 0x3ab6fc | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x190, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x190, 4) | inferred |
| 264 | 0x3ab6fc | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x190, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x190, 4) | inferred |
| 265 | 0x3ab6fc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x190, 4) | inferred |
| 266 | 0x3ab6fc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x190, 4) | inferred |
| 267 | 0x3ab6fc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x190, 4) | inferred |
| 268 | 0x3ab6fc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x190, 4) | inferred |
| 269 | 0x3ab6fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x190, 4) | inferred |
| 270 | 0x3ab6fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x190, 4) | inferred |
| 271 | 0x3ab704 | (unique, 0x100001e5, 1) = copy((const, 0x1, 1)) | (unique, 0x100001e5, 1) | (const, 0x1, 1) | inferred |
| 272 | 0x3ab704 | (stack, 0xfffffffffffffb20, 8) = phi((stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (st... | inferred |
| 273 | 0x3ab704 | (stack, 0xfffffffffffffb28, 8) = phi((stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (st... | inferred |
| 274 | 0x3ab704 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4), (st... | inferred |
| 275 | 0x3ab704 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 276 | 0x3ab704 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 277 | 0x3ab704 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 278 | 0x3ab704 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 279 | 0x3ab704 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 280 | 0x3ab704 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 281 | 0x3ab704 | (unique, 0x1000022e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000022e, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x3ab710 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 283 | 0x3ab710 | (unique, 0x23700, 8) = cast((unique, 0x10000466, 8)) | (unique, 0x23700, 8) | (unique, 0x10000466, 8) | inferred |
| 284 | 0x3ab714 | (unique, 0x10000359, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb20, 8)) | (unique, 0x10000359, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | inferred |
| 285 | 0x3ab714 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000359, 8), (const, 0x14, 8) | inferred |
| 286 | 0x3ab718 | (register, 0x4040, 4) = copy((const, 0x400, 4)) | (register, 0x4040, 4) | (const, 0x400, 4) | inferred |
| 287 | 0x3ab71c | branch((ram, 0x3ab728, 1)) |  | (ram, 0x3ab728, 1) | inferred |
| 288 | 0x3ab720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x3ab720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 290 | 0x3ab724 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3ab728 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x3ab728 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 293 | 0x3ab728 | (register, 0x40a8, 8) = phi((unique, 0x100001fc, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x100001fc, 8), (register, 0x40a8, 8) | inferred |
| 294 | 0x3ab728 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 295 | 0x3ab728 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 296 | 0x3ab728 | (stack, 0xfffffffffffffb20, 8) = phi((unique, 0x10000206, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (unique, 0x10000206, 8), (stack, 0xfffffffffffffb20, 8) | inferred |
| 297 | 0x3ab728 | (stack, 0xfffffffffffffb28, 8) = phi((unique, 0x1000020e, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (unique, 0x1000020e, 8), (stack, 0xfffffffffffffb28, 8) | inferred |
| 298 | 0x3ab728 | (stack, 0xfffffffffffffb30, 4) = phi((unique, 0x10000216, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (unique, 0x10000216, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 299 | 0x3ab728 | (stack, 0xffffffffffffff90, 1) = phi((unique, 0x1000021a, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x1000021a, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 300 | 0x3ab728 | (stack, 0xffffffffffffff91, 1) = phi((unique, 0x1000021b, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x1000021b, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 301 | 0x3ab728 | (stack, 0xffffffffffffff92, 1) = phi((unique, 0x1000021c, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x1000021c, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 302 | 0x3ab728 | (stack, 0xffffffffffffff93, 1) = phi((unique, 0x1000021d, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x1000021d, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 303 | 0x3ab728 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x1000021e, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000021e, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 304 | 0x3ab728 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000222, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000222, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 305 | 0x3ab72c | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 4), (register, 0x40a8, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (register, 0x40a8, 4) | inferred |
| 306 | 0x3ab72c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 307 | 0x3ab72c | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 308 | 0x3ab72c | (unique, 0x3b200, 4) = phi((unique, 0x10000391, 4), (unique, 0x10000395, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000391, 4), (unique, 0x10000395, 4) | inferred |
| 309 | 0x3ab72c | (unique, 0x10000391, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000391, 4) | (register, 0x40a8, 4) | inferred |
| 310 | 0x3ab72c | (unique, 0x10000395, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000395, 4) | (register, 0x4040, 4) | inferred |
| 311 | 0x3ab730 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 312 | 0x3ab730 | (unique, 0x10000329, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 313 | 0x3ab734 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 314 | 0x3ab73c | (unique, 0x1000022b, 1) = int_and((unique, 0x1000022c, 1), (register, 0x108, 1)) | (unique, 0x1000022b, 1) | (unique, 0x1000022c, 1), (register, 0x108, 1) | inferred |
| 315 | 0x3ab744 | if ((unique, 0x1000046e, 1)) goto (ram, 0x3ab768, 1) |  | (ram, 0x3ab768, 1), (unique, 0x1000046e, 1) | inferred |
| 316 | 0x3ab744 | (unique, 0x1000046e, 1) = cast((unique, 0x1000022b, 1)) | (unique, 0x1000046e, 1) | (unique, 0x1000022b, 1) | inferred |
| 317 | 0x3ab754 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 318 | 0x3ab754 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x1e0, 4) | inferred |
| 319 | 0x3ab754 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x1e0, 4) | inferred |
| 320 | 0x3ab754 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x1e0, 4) | inferred |
| 321 | 0x3ab754 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1e0, 4) | inferred |
| 322 | 0x3ab754 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1e0, 4) | inferred |
| 323 | 0x3ab754 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4) | inferred |
| 324 | 0x3ab754 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1e0, 4) | inferred |
| 325 | 0x3ab754 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e0, 4) | inferred |
| 326 | 0x3ab754 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4) | inferred |
| 327 | 0x3ab764 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 328 | 0x3ab764 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x1e5, 4) | inferred |
| 329 | 0x3ab764 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x1e5, 4) | inferred |
| 330 | 0x3ab764 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x1e5, 4) | inferred |
| 331 | 0x3ab764 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1e5, 4) | inferred |
| 332 | 0x3ab764 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1e5, 4) | inferred |
| 333 | 0x3ab764 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1e5, 4) | inferred |
| 334 | 0x3ab764 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1e5, 4) | inferred |
| 335 | 0x3ab764 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e5, 4) | inferred |
| 336 | 0x3ab764 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4) | inferred |
| 337 | 0x3ab768 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | exact |
| 338 | 0x3ab768 | (register, 0x40a8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40a8, 8) | (unique, 0x79a00, 4) | inferred |
| 339 | 0x3ab768 | (stack, 0xfffffffffffffb20, 8) = phi((stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8) | inferred |
| 340 | 0x3ab768 | (stack, 0xfffffffffffffb28, 8) = phi((stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8) | inferred |
| 341 | 0x3ab768 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 342 | 0x3ab768 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 343 | 0x3ab768 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 344 | 0x3ab768 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 345 | 0x3ab768 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 346 | 0x3ab768 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 347 | 0x3ab768 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 348 | 0x3ab76c | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3ab76c | if ((unique, 0x31600, 1)) goto (ram, 0x3ab774, 1) |  | (ram, 0x3ab774, 1), (unique, 0x31600, 1) | inferred |
| 350 | 0x3ab770 | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 351 | 0x3ab770 | if ((unique, 0x31300, 1)) goto (ram, 0x3ab720, 1) |  | (ram, 0x3ab720, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x3ab774 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 353 | 0x3ab774 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab7e4, 1) |  | (ram, 0x3ab7e4, 1), (unique, 0x31500, 1) | inferred |
| 354 | 0x3ab784 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000279, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000279, 8) | inferred |
| 355 | 0x3ab784 | return  |  | (const, 0x1, 4) | inferred |
| 356 | 0x3ab784 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x1f8, 4) | inferred |
| 357 | 0x3ab784 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x1f8, 4) | inferred |
| 358 | 0x3ab784 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x1f8, 4) | inferred |
| 359 | 0x3ab784 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1f8, 4) | inferred |
| 360 | 0x3ab784 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1f8, 4) | inferred |
| 361 | 0x3ab784 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1f8, 4) | inferred |
| 362 | 0x3ab784 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1f8, 4) | inferred |
| 363 | 0x3ab784 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4) | inferred |
| 364 | 0x3ab784 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4) | inferred |
| 365 | 0x3ab784 | (unique, 0x10000279, 8) = copy((const, 0x818988, 8)) | (unique, 0x10000279, 8) | (const, 0x818988, 8) | inferred |
| 366 | 0x3ab788 | (unique, 0x79a00, 4) = (const, 0x7fffffff, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0x7fffffff, 4), (unique, 0x3b200, 4) | exact |
| 367 | 0x3ab788 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 368 | 0x3ab790 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x3ab790 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ab880, 1) |  | (ram, 0x3ab880, 1), (unique, 0x1d00, 1) | inferred |
| 370 | 0x3ab794 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 371 | 0x3ab798 | (unique, 0x10000236, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x3ab798 | if ((unique, 0x10000236, 1)) goto (ram, 0x3ab608, 1) |  | (ram, 0x3ab608, 1), (unique, 0x10000236, 1) | inferred |
| 373 | 0x3ab798 | (unique, 0x10000232, 4) = phi((register, 0x4000, 4), (stack, 0xfffffffffffffb30, 4)) | (unique, 0x10000232, 4) | (register, 0x4000, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 374 | 0x3ab798 | (unique, 0x10000237, 8) = phi((unique, 0x100003e1, 8), (register, 0x4000, 8)) | (unique, 0x10000237, 8) | (unique, 0x100003e1, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x3ab798 | (unique, 0x1000023f, 8) = phi((register, 0x4000, 8), (stack, 0xfffffffffffffb28, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (stack, 0xfffffffffffffb28, 8) | inferred |
| 376 | 0x3ab798 | (unique, 0x10000247, 8) = phi((unique, 0x100003f1, 8), (stack, 0xfffffffffffffb20, 8)) | (unique, 0x10000247, 8) | (unique, 0x100003f1, 8), (stack, 0xfffffffffffffb20, 8) | inferred |
| 377 | 0x3ab798 | (unique, 0x1000024f, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x1000024f, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 378 | 0x3ab798 | (unique, 0x10000250, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (unique, 0x10000250, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 379 | 0x3ab798 | (unique, 0x10000251, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (unique, 0x10000251, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 380 | 0x3ab798 | (unique, 0x10000252, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (unique, 0x10000252, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 381 | 0x3ab798 | (unique, 0x10000253, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000253, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 382 | 0x3ab798 | (unique, 0x10000257, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000257, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 383 | 0x3ab798 | (unique, 0x100003e1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x3ab7a0 | (unique, 0x100001e4, 1) = copy((const, 0x0, 1)) | (unique, 0x100001e4, 1) | (const, 0x0, 1) | inferred |
| 385 | 0x3ab7a0 | (unique, 0x1000022f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022f, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x3ab7a4 | (unique, 0x100001fc, 8) = int_zext((unique, 0x10000216, 4)) | (unique, 0x100001fc, 8) | (unique, 0x10000216, 4) | inferred |
| 387 | 0x3ab7a8 | (unique, 0x30a00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 388 | 0x3ab7a8 | (unique, 0x10000204, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000204, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x3ab7a8 | if ((unique, 0x10000204, 1)) goto (ram, 0x3ab70c, 1) |  | (ram, 0x3ab70c, 1), (unique, 0x10000204, 1) | inferred |
| 390 | 0x3ab7a8 | (unique, 0x10000205, 1) = phi((unique, 0x100001e4, 1), (unique, 0x100001e5, 1)) | (unique, 0x10000205, 1) | (unique, 0x100001e4, 1), (unique, 0x100001e5, 1) | inferred |
| 391 | 0x3ab7a8 | (unique, 0x10000206, 8) = phi((unique, 0x10000247, 8), (stack, 0xfffffffffffffb20, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000247, 8), (stack, 0xfffffffffffffb20, 8) | inferred |
| 392 | 0x3ab7a8 | (unique, 0x1000020e, 8) = phi((unique, 0x1000023f, 8), (stack, 0xfffffffffffffb28, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000023f, 8), (stack, 0xfffffffffffffb28, 8) | inferred |
| 393 | 0x3ab7a8 | (unique, 0x10000216, 4) = phi((unique, 0x10000232, 4), (stack, 0xfffffffffffffb30, 4)) | (unique, 0x10000216, 4) | (unique, 0x10000232, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 394 | 0x3ab7a8 | (unique, 0x1000021a, 1) = phi((unique, 0x1000024f, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x1000021a, 1) | (unique, 0x1000024f, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 395 | 0x3ab7a8 | (unique, 0x1000021b, 1) = phi((unique, 0x10000250, 1), (stack, 0xffffffffffffff91, 1)) | (unique, 0x1000021b, 1) | (unique, 0x10000250, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 396 | 0x3ab7a8 | (unique, 0x1000021c, 1) = phi((unique, 0x10000251, 1), (stack, 0xffffffffffffff92, 1)) | (unique, 0x1000021c, 1) | (unique, 0x10000251, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 397 | 0x3ab7a8 | (unique, 0x1000021d, 1) = phi((unique, 0x10000252, 1), (stack, 0xffffffffffffff93, 1)) | (unique, 0x1000021d, 1) | (unique, 0x10000252, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 398 | 0x3ab7a8 | (unique, 0x1000021e, 4) = phi((unique, 0x10000253, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x1000021e, 4) | (unique, 0x10000253, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 399 | 0x3ab7a8 | (unique, 0x10000222, 8) = phi((unique, 0x10000257, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000257, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 400 | 0x3ab7a8 | (unique, 0x1000022c, 1) = phi((unique, 0x1000022f, 1), (unique, 0x1000022e, 1)) | (unique, 0x1000022c, 1) | (unique, 0x1000022f, 1), (unique, 0x1000022e, 1) | inferred |
| 401 | 0x3ab7ac | (register, 0x108, 1) = int_notequal((unique, 0x1000044d, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 402 | 0x3ab7ac | (unique, 0x1000044d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000044d, 8) | (unique, 0x3b500, 8) | inferred |
| 403 | 0x3ab7b4 | (unique, 0x100001e1, 1) = int_and((register, 0x108, 1), (unique, 0x10000205, 1)) | (unique, 0x100001e1, 1) | (register, 0x108, 1), (unique, 0x10000205, 1) | inferred |
| 404 | 0x3ab7bc | if ((unique, 0x10000455, 1)) goto (ram, 0x3ab7e4, 1) |  | (ram, 0x3ab7e4, 1), (unique, 0x10000455, 1) | inferred |
| 405 | 0x3ab7bc | (unique, 0x10000455, 1) = cast((unique, 0x100001e1, 1)) | (unique, 0x10000455, 1) | (unique, 0x100001e1, 1) | inferred |
| 406 | 0x3ab7c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000216, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000216, 4), (const, 0x0, 4) | inferred |
| 407 | 0x3ab7c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab7e4, 1) |  | (ram, 0x3ab7e4, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x3ab7d0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x10000456, 8), (unique, 0x100001fc, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x10000456, 8),... | inferred |
| 409 | 0x3ab7d0 | (stack, 0xfffffffffffffb20, 8) = indirect((unique, 0x10000206, 8), (const, 0x285, 4)) | (stack, 0xfffffffffffffb20, 8) | (unique, 0x10000206, 8), (const, 0x285, 4) | inferred |
| 410 | 0x3ab7d0 | (stack, 0xfffffffffffffb28, 8) = indirect((unique, 0x1000020e, 8), (const, 0x285, 4)) | (stack, 0xfffffffffffffb28, 8) | (unique, 0x1000020e, 8), (const, 0x285, 4) | inferred |
| 411 | 0x3ab7d0 | (stack, 0xfffffffffffffb30, 4) = indirect((unique, 0x10000216, 4), (const, 0x285, 4)) | (stack, 0xfffffffffffffb30, 4) | (unique, 0x10000216, 4), (const, 0x285, 4) | inferred |
| 412 | 0x3ab7d0 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x1000021a, 1), (const, 0x285, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x1000021a, 1), (const, 0x285, 4) | inferred |
| 413 | 0x3ab7d0 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x1000021b, 1), (const, 0x285, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x1000021b, 1), (const, 0x285, 4) | inferred |
| 414 | 0x3ab7d0 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x1000021c, 1), (const, 0x285, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x1000021c, 1), (const, 0x285, 4) | inferred |
| 415 | 0x3ab7d0 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x1000021d, 1), (const, 0x285, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x1000021d, 1), (const, 0x285, 4) | inferred |
| 416 | 0x3ab7d0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000021e, 4), (const, 0x285, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000021e, 4), (const, 0x285, 4) | inferred |
| 417 | 0x3ab7d0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000222, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000222, 8), (const, 0x285, 4) | inferred |
| 418 | 0x3ab7d0 | (unique, 0x10000456, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000456, 8) | (unique, 0x3b500, 8) | inferred |
| 419 | 0x3ab7e0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x1000045e, 8), (unique, 0x100001fc, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000045e, 8),... | inferred |
| 420 | 0x3ab7e0 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x28a, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x28a, 4) | inferred |
| 421 | 0x3ab7e0 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x28a, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x28a, 4) | inferred |
| 422 | 0x3ab7e0 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x28a, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x28a, 4) | inferred |
| 423 | 0x3ab7e0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x28a, 4) | inferred |
| 424 | 0x3ab7e0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x28a, 4) | inferred |
| 425 | 0x3ab7e0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x28a, 4) | inferred |
| 426 | 0x3ab7e0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x28a, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x28a, 4) | inferred |
| 427 | 0x3ab7e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x28a, 4) | inferred |
| 428 | 0x3ab7e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28a, 4) | inferred |
| 429 | 0x3ab7e0 | (unique, 0x1000045e, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000045e, 8) | (unique, 0x3b500, 8) | inferred |
| 430 | 0x3ab7e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x3ab7e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab820, 1) |  | (ram, 0x3ab820, 1), (unique, 0x31600, 1) | inferred |
| 432 | 0x3ab7e4 | (stack, 0xfffffffffffffb20, 8) = phi((stack, 0xfffffffffffffb20, 8), (unique, 0x10000206, 8), (unique, 0x10000206, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (unique, 0x10000206, 8), (unique, 0... | inferred |
| 433 | 0x3ab7e4 | (stack, 0xfffffffffffffb28, 8) = phi((stack, 0xfffffffffffffb28, 8), (unique, 0x1000020e, 8), (unique, 0x1000020e, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (unique, 0x1000020e, 8), (unique, 0... | inferred |
| 434 | 0x3ab7e4 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (unique, 0x10000216, 4), (unique, 0x10000216, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (unique, 0x10000216, 4), (unique, 0... | inferred |
| 435 | 0x3ab7e4 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (unique, 0x1000021a, 1), (unique, 0x1000021a, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (unique, 0x1000021a, 1), (unique, 0... | inferred |
| 436 | 0x3ab7e4 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (unique, 0x1000021b, 1), (unique, 0x1000021b, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (unique, 0x1000021b, 1), (unique, 0... | inferred |
| 437 | 0x3ab7e4 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (unique, 0x1000021c, 1), (unique, 0x1000021c, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (unique, 0x1000021c, 1), (unique, 0... | inferred |
| 438 | 0x3ab7e4 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (unique, 0x1000021d, 1), (unique, 0x1000021d, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (unique, 0x1000021d, 1), (unique, 0... | inferred |
| 439 | 0x3ab7e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x1000021e, 4), (unique, 0x1000021e, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x1000021e, 4), (unique, 0... | inferred |
| 440 | 0x3ab7e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x10000222, 8), (unique, 0x10000222, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x10000222, 8), (unique, 0... | inferred |
| 441 | 0x3ab7e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x3ab7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 443 | 0x3ab7f0 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 444 | 0x3ab7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 445 | 0x3ab7f4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 446 | 0x3ab80c | (unique, 0x74e00, 1) = subpiece((unique, 0x10000385, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000385, 4), (const, 0x0, 4) | inferred |
| 447 | 0x3ab80c | (unique, 0x10000385, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000385, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 448 | 0x3ab810 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000389, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000389, 4), (const, 0x0, 4) | inferred |
| 449 | 0x3ab810 | (unique, 0x10000389, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000389, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 450 | 0x3ab814 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000038d, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000038d, 4), (const, 0x0, 4) | inferred |
| 451 | 0x3ab814 | (unique, 0x1000038d, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000038d, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 452 | 0x3ab818 | (unique, 0x74e00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x3ab81c | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 454 | 0x3ab81c | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x219, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x219, 4) | inferred |
| 455 | 0x3ab81c | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x219, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x219, 4) | inferred |
| 456 | 0x3ab81c | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x219, 4) | inferred |
| 457 | 0x3ab81c | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74e00, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74e00, 1), (const, 0x219, 4) | inferred |
| 458 | 0x3ab81c | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74e00, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74e00, 1), (const, 0x219, 4) | inferred |
| 459 | 0x3ab81c | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74e00, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74e00, 1), (const, 0x219, 4) | inferred |
| 460 | 0x3ab81c | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74e00, 1), (const, 0x219, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74e00, 1), (const, 0x219, 4) | inferred |
| 461 | 0x3ab81c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x219, 4) | inferred |
| 462 | 0x3ab81c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x219, 4) | inferred |
| 463 | 0x3ab820 | (unique, 0x1000046f, 8) = (unique, 0x100000e1, 8) + (const, 0x28, 8) | (unique, 0x1000046f, 8) | (unique, 0x100000e1, 8), (const, 0x28, 8) | exact |
| 464 | 0x3ab820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x3ab820 | (stack, 0xfffffffffffffb20, 8) = phi((stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8) | inferred |
| 466 | 0x3ab820 | (stack, 0xfffffffffffffb28, 8) = phi((stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8) | inferred |
| 467 | 0x3ab820 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 468 | 0x3ab820 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 469 | 0x3ab820 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 470 | 0x3ab820 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 471 | 0x3ab820 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 472 | 0x3ab820 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 473 | 0x3ab820 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 474 | 0x3ab820 | (unique, 0xc200, 8) = cast((unique, 0x1000046f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046f, 8) | inferred |
| 475 | 0x3ab828 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 476 | 0x3ab82c | if ((register, 0x108, 1)) goto (ram, 0x3ab870, 1) |  | (ram, 0x3ab870, 1), (register, 0x108, 1) | inferred |
| 477 | 0x3ab84c | return  |  | (const, 0x0, 8) | inferred |
| 478 | 0x3ab85c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000261, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000261, 8) | inferred |
| 479 | 0x3ab85c | return  |  | (const, 0x1, 4) | inferred |
| 480 | 0x3ab85c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d4, 4) | inferred |
| 481 | 0x3ab85c | (unique, 0x10000261, 8) = copy((const, 0x818802, 8)) | (unique, 0x10000261, 8) | (const, 0x818802, 8) | inferred |
| 482 | 0x3ab86c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000269, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000269, 8) | inferred |
| 483 | 0x3ab86c | return  |  | (const, 0x1, 4) | inferred |
| 484 | 0x3ab86c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c7, 4) | inferred |
| 485 | 0x3ab86c | (unique, 0x10000269, 8) = copy((const, 0x818818, 8)) | (unique, 0x10000269, 8) | (const, 0x818818, 8) | inferred |
| 486 | 0x3ab870 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 487 | 0x3ab870 | return  |  | (const, 0x1, 4) | inferred |
| 488 | 0x3ab870 | (stack, 0xfffffffffffffb20, 8) = indirect((stack, 0xfffffffffffffb20, 8), (const, 0x258, 4)) | (stack, 0xfffffffffffffb20, 8) | (stack, 0xfffffffffffffb20, 8), (const, 0x258, 4) | inferred |
| 489 | 0x3ab870 | (stack, 0xfffffffffffffb28, 8) = indirect((stack, 0xfffffffffffffb28, 8), (const, 0x258, 4)) | (stack, 0xfffffffffffffb28, 8) | (stack, 0xfffffffffffffb28, 8), (const, 0x258, 4) | inferred |
| 490 | 0x3ab870 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x258, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x258, 4) | inferred |
| 491 | 0x3ab870 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x258, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x258, 4) | inferred |
| 492 | 0x3ab870 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x258, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x258, 4) | inferred |
| 493 | 0x3ab870 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x258, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x258, 4) | inferred |
| 494 | 0x3ab870 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x258, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x258, 4) | inferred |
| 495 | 0x3ab870 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x258, 4) | inferred |
| 496 | 0x3ab870 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x258, 4) | inferred |
| 497 | 0x3ab874 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x3ab874 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 499 | 0x3ab874 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1264 | local_4f0 | undefined8 | local | 0 | 0 | 0 |
| -1256 | local_4e8 | undefined8 | local | 0 | 0 | 0 |
| -1248 | local_4e0 | undefined8 | local | 0 | 0 | 0 |
| -1232 | local_4d0 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab4e4\n0x3ab538"]
    BB1["Block 1\n0x3ab850\n0x3ab85c"]
    BB2["Block 2\n0x3ab53c\n0x3ab548"]
    BB3["Block 3\n0x3ab860\n0x3ab86c"]
    BB4["Block 4\n0x3ab54c\n0x3ab570"]
    BB5["Block 5\n0x3ab570\n0x3ab570"]
    BB6["Block 6\n0x3ab570\n0x3ab58c"]
    BB7["Block 7\n0x3ab58c\n0x3ab58c"]
    BB8["Block 8\n0x3ab58c\n0x3ab5b0"]
    BB9["Block 9\n0x3ab5b0\n0x3ab5b0"]
    BB10["Block 10\n0x3ab5b0\n0x3ab5b8"]
    BB11["Block 11\n0x3ab5b8\n0x3ab5b8"]
    BB12["Block 12\n0x3ab5b8\n0x3ab5d0"]
    BB13["Block 13\n0x3ab5d0\n0x3ab5d0"]
    BB14["Block 14\n0x3ab5d0\n0x3ab5e0"]
    BB15["Block 15\n0x3ab788\n0x3ab790"]
    BB16["Block 16\n0x3ab880\n0x3ab88c"]
    BB17["Block 17\n0x3ab794\n0x3ab798"]
    BB18["Block 18\n0x3ab5e4\n0x3ab5fc"]
    BB19["Block 19\n0x3ab874\n0x3ab87c"]
    BB20["Block 20\n0x3ab600\n0x3ab604"]
    BB21["Block 21\n0x3ab798\n0x3ab798"]
    BB22["Block 22\n0x3ab608\n0x3ab680"]
    BB23["Block 23\n0x3ab684\n0x3ab6a0"]
    BB24["Block 24\n0x3ab6a4\n0x3ab6a8"]
    BB25["Block 25\n0x3ab6ac\n0x3ab6ac"]
    BB26["Block 26\n0x3ab6b0\n0x3ab6cc"]
    BB27["Block 27\n0x3ab6d0\n0x3ab6d8"]
    BB28["Block 28\n0x3ab6dc\n0x3ab6dc"]
    BB29["Block 29\n0x3ab6e0\n0x3ab700"]
    BB30["Block 30\n0x3ab704\n0x3ab708"]
    BB31["Block 31\n0x3ab79c\n0x3ab7a8"]
    BB32["Block 32\n0x3ab7a8\n0x3ab7a8"]
    BB33["Block 33\n0x3ab7ac\n0x3ab7bc"]
    BB34["Block 34\n0x3ab7c0\n0x3ab7c0"]
    BB35["Block 35\n0x3ab7c4\n0x3ab7e0"]
    BB36["Block 36\n0x3ab70c\n0x3ab71c"]
    BB37["Block 37\n0x3ab728\n0x3ab72c"]
    BB38["Block 38\n0x3ab72c\n0x3ab72c"]
    BB39["Block 39\n0x3ab72c\n0x3ab744"]
    BB40["Block 40\n0x3ab748\n0x3ab764"]
    BB41["Block 41\n0x3ab768\n0x3ab76c"]
    BB42["Block 42\n0x3ab770\n0x3ab770"]
    BB43["Block 43\n0x3ab774\n0x3ab774"]
    BB44["Block 44\n0x3ab778\n0x3ab784"]
    BB45["Block 45\n0x3ab7e4\n0x3ab7e4"]
    BB46["Block 46\n0x3ab7e8\n0x3ab81c"]
    BB47["Block 47\n0x3ab820\n0x3ab82c"]
    BB48["Block 48\n0x3ab870\n0x3ab870"]
    BB49["Block 49\n0x3ab830\n0x3ab84c"]
    BB50["Block 50\n0x3ab720\n0x3ab724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB45
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB50 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ab4e4 | 0x3ab538 | 0 | 2 |
| 1 | 0x3ab850 | 0x3ab85c | 1 | 0 |
| 2 | 0x3ab53c | 0x3ab548 | 1 | 2 |
| 3 | 0x3ab860 | 0x3ab86c | 1 | 0 |
| 4 | 0x3ab54c | 0x3ab570 | 1 | 2 |
| 5 | 0x3ab570 | 0x3ab570 | 1 | 1 |
| 6 | 0x3ab570 | 0x3ab58c | 2 | 2 |
| 7 | 0x3ab58c | 0x3ab58c | 1 | 1 |
| 8 | 0x3ab58c | 0x3ab5b0 | 2 | 2 |
| 9 | 0x3ab5b0 | 0x3ab5b0 | 1 | 1 |
| 10 | 0x3ab5b0 | 0x3ab5b8 | 2 | 2 |
| 11 | 0x3ab5b8 | 0x3ab5b8 | 1 | 1 |
| 12 | 0x3ab5b8 | 0x3ab5d0 | 2 | 2 |
| 13 | 0x3ab5d0 | 0x3ab5d0 | 1 | 1 |
| 14 | 0x3ab5d0 | 0x3ab5e0 | 2 | 2 |
| 15 | 0x3ab788 | 0x3ab790 | 1 | 2 |
| 16 | 0x3ab880 | 0x3ab88c | 1 | 0 |
| 17 | 0x3ab794 | 0x3ab798 | 1 | 1 |
| 18 | 0x3ab5e4 | 0x3ab5fc | 1 | 2 |
| 19 | 0x3ab874 | 0x3ab87c | 1 | 0 |
| 20 | 0x3ab600 | 0x3ab604 | 1 | 1 |
| 21 | 0x3ab798 | 0x3ab798 | 2 | 2 |
| 22 | 0x3ab608 | 0x3ab680 | 1 | 2 |
| 23 | 0x3ab684 | 0x3ab6a0 | 1 | 1 |
| 24 | 0x3ab6a4 | 0x3ab6a8 | 2 | 2 |
| 25 | 0x3ab6ac | 0x3ab6ac | 1 | 2 |
| 26 | 0x3ab6b0 | 0x3ab6cc | 1 | 1 |
| 27 | 0x3ab6d0 | 0x3ab6d8 | 3 | 2 |
| 28 | 0x3ab6dc | 0x3ab6dc | 1 | 2 |
| 29 | 0x3ab6e0 | 0x3ab700 | 1 | 1 |
| 30 | 0x3ab704 | 0x3ab708 | 3 | 1 |
| 31 | 0x3ab79c | 0x3ab7a8 | 1 | 1 |
| 32 | 0x3ab7a8 | 0x3ab7a8 | 2 | 2 |
| 33 | 0x3ab7ac | 0x3ab7bc | 1 | 2 |
| 34 | 0x3ab7c0 | 0x3ab7c0 | 1 | 2 |
| 35 | 0x3ab7c4 | 0x3ab7e0 | 1 | 1 |
| 36 | 0x3ab70c | 0x3ab71c | 1 | 1 |
| 37 | 0x3ab728 | 0x3ab72c | 2 | 2 |
| 38 | 0x3ab72c | 0x3ab72c | 1 | 1 |
| 39 | 0x3ab72c | 0x3ab744 | 2 | 2 |
| 40 | 0x3ab748 | 0x3ab764 | 1 | 1 |
| 41 | 0x3ab768 | 0x3ab76c | 2 | 2 |
| 42 | 0x3ab770 | 0x3ab770 | 1 | 2 |
| 43 | 0x3ab774 | 0x3ab774 | 2 | 2 |
| 44 | 0x3ab778 | 0x3ab784 | 1 | 0 |
| 45 | 0x3ab7e4 | 0x3ab7e4 | 4 | 2 |
| 46 | 0x3ab7e8 | 0x3ab81c | 1 | 1 |
| 47 | 0x3ab820 | 0x3ab82c | 2 | 2 |
| 48 | 0x3ab870 | 0x3ab870 | 1 | 0 |
| 49 | 0x3ab830 | 0x3ab84c | 1 | 0 |
| 50 | 0x3ab720 | 0x3ab724 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab4e4\n0x3ab53b"]
    BB1["Block 1\n0x3ab53c\n0x3ab54b"]
    BB2["Block 2\n0x3ab54c\n0x3ab5e3"]
    BB3["Block 3\n0x3ab5e4\n0x3ab5ff"]
    BB4["Block 4\n0x3ab600\n0x3ab607"]
    BB5["Block 5\n0x3ab608\n0x3ab683"]
    BB6["Block 6\n0x3ab684\n0x3ab6a3"]
    BB7["Block 7\n0x3ab6a4\n0x3ab6ab"]
    BB8["Block 8\n0x3ab6ac\n0x3ab6af"]
    BB9["Block 9\n0x3ab6b0\n0x3ab6cf"]
    BB10["Block 10\n0x3ab6d0\n0x3ab6db"]
    BB11["Block 11\n0x3ab6dc\n0x3ab6df"]
    BB12["Block 12\n0x3ab6e0\n0x3ab703"]
    BB13["Block 13\n0x3ab704\n0x3ab70b"]
    BB14["Block 14\n0x3ab70c\n0x3ab71f"]
    BB15["Block 15\n0x3ab720\n0x3ab727"]
    BB16["Block 16\n0x3ab728\n0x3ab747"]
    BB17["Block 17\n0x3ab748\n0x3ab767"]
    BB18["Block 18\n0x3ab768\n0x3ab76f"]
    BB19["Block 19\n0x3ab770\n0x3ab773"]
    BB20["Block 20\n0x3ab774\n0x3ab777"]
    BB21["Block 21\n0x3ab778\n0x3ab787"]
    BB22["Block 22\n0x3ab788\n0x3ab793"]
    BB23["Block 23\n0x3ab794\n0x3ab79b"]
    BB24["Block 24\n0x3ab79c\n0x3ab7ab"]
    BB25["Block 25\n0x3ab7ac\n0x3ab7bf"]
    BB26["Block 26\n0x3ab7c0\n0x3ab7c3"]
    BB27["Block 27\n0x3ab7c4\n0x3ab7e3"]
    BB28["Block 28\n0x3ab7e4\n0x3ab7e7"]
    BB29["Block 29\n0x3ab7e8\n0x3ab81f"]
    BB30["Block 30\n0x3ab820\n0x3ab82f"]
    BB31["Block 31\n0x3ab830\n0x3ab84f"]
    BB32["Block 32\n0x3ab850\n0x3ab85f"]
    BB33["Block 33\n0x3ab860\n0x3ab86f"]
    BB34["Block 34\n0x3ab870\n0x3ab873"]
    BB35["Block 35\n0x3ab874\n0x3ab87f"]
    BB36["Block 36\n0x3ab880\n0x3ab88f"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB14
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ab4e4 | 0x3ab53b | 22 |
| 1 | 0x3ab53c | 0x3ab54b | 4 |
| 2 | 0x3ab54c | 0x3ab5e3 | 38 |
| 3 | 0x3ab5e4 | 0x3ab5ff | 7 |
| 4 | 0x3ab600 | 0x3ab607 | 2 |
| 5 | 0x3ab608 | 0x3ab683 | 31 |
| 6 | 0x3ab684 | 0x3ab6a3 | 8 |
| 7 | 0x3ab6a4 | 0x3ab6ab | 2 |
| 8 | 0x3ab6ac | 0x3ab6af | 1 |
| 9 | 0x3ab6b0 | 0x3ab6cf | 8 |
| 10 | 0x3ab6d0 | 0x3ab6db | 3 |
| 11 | 0x3ab6dc | 0x3ab6df | 1 |
| 12 | 0x3ab6e0 | 0x3ab703 | 9 |
| 13 | 0x3ab704 | 0x3ab70b | 2 |
| 14 | 0x3ab70c | 0x3ab71f | 5 |
| 15 | 0x3ab720 | 0x3ab727 | 2 |
| 16 | 0x3ab728 | 0x3ab747 | 8 |
| 17 | 0x3ab748 | 0x3ab767 | 8 |
| 18 | 0x3ab768 | 0x3ab76f | 2 |
| 19 | 0x3ab770 | 0x3ab773 | 1 |
| 20 | 0x3ab774 | 0x3ab777 | 1 |
| 21 | 0x3ab778 | 0x3ab787 | 4 |
| 22 | 0x3ab788 | 0x3ab793 | 3 |
| 23 | 0x3ab794 | 0x3ab79b | 2 |
| 24 | 0x3ab79c | 0x3ab7ab | 4 |
| 25 | 0x3ab7ac | 0x3ab7bf | 5 |
| 26 | 0x3ab7c0 | 0x3ab7c3 | 1 |
| 27 | 0x3ab7c4 | 0x3ab7e3 | 8 |
| 28 | 0x3ab7e4 | 0x3ab7e7 | 1 |
| 29 | 0x3ab7e8 | 0x3ab81f | 14 |
| 30 | 0x3ab820 | 0x3ab82f | 4 |
| 31 | 0x3ab830 | 0x3ab84f | 8 |
| 32 | 0x3ab850 | 0x3ab85f | 4 |
| 33 | 0x3ab860 | 0x3ab86f | 4 |
| 34 | 0x3ab870 | 0x3ab873 | 1 |
| 35 | 0x3ab874 | 0x3ab87f | 3 |
| 36 | 0x3ab880 | 0x3ab88f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 21 | 31 |
| 21 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 42 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | compression | int |
| parameter | key | typedef png_const_charp char * |
| parameter | lang | typedef png_const_charp char * |
| parameter | lang_key | typedef png_const_charp char * |
| parameter | text | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3aa030, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_write_iTXt["png_write_iTXt"]
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_write_iTXt
    None_callee[""]
    png_write_iTXt -->|"call"| None_callee
    png_check_keyword_callee["png_check_keyword"]
    png_write_iTXt -->|"call"| png_check_keyword_callee
    strlen_callee["strlen"]
    png_write_iTXt -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_write_iTXt -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_write_iTXt -->|"call"| strlen_callee
    png_text_compress_callee["png_text_compress"]
    png_write_iTXt -->|"call"| png_text_compress_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_iTXt -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iTXt -->|"call"| png_calculate_crc_callee
    png_error_callee["png_error"]
    png_write_iTXt -->|"call"| png_error_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_iTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_iTXt -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_iTXt -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iTXt -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_iTXt -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_write_iTXt -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_iTXt -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_iTXt` | `—` | `0x323ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3ab504` | No | No |  |
| `png_check_keyword` | `—` | `0x32c930` | `0x3ab530` | No | Yes | png_check_keyword |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3ab584` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3ab598` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3ab5d4` | No | Yes | strlen |
| `png_text_compress` | `—` | `0x3aa030` | `0x3ab5f8` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3ab650` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3ab664` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab674` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab690` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab6a0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab6bc` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab6cc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab6ec` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab6fc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab754` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab764` | No | Yes | png_calculate_crc |
| `png_error` | `—` | `0x32b3a0` | `0x3ab784` | No | Yes | png_error |
| `png_write_data` | `—` | `0x32d890` | `0x3ab7d0` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab7e0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab81c` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3ab85c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3ab86c` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ab870` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x3ab87c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3ab88c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e80` | — | — | DATA | No | Yes |
| `0x323bac` | png_write_iTXt | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8c0` | — | — | INDIRECTION | No | Yes |
| `0x896cc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_write_iTXt | — | WRITE | Yes | Yes |
