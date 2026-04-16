# Function: `png_write_zTXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ab274` |
| **Signature** | `void png_write_zTXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, int compression)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x3ab274` .. `0x3ab4e3` |

## Function Metadata

**Comment:**

pngwutil.c:1575
DWARF DIE: 18f4d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ab274
 * Signature: void png_write_zTXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, int compression)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_tEXt @ 0x3ab0b0 | (global)
 * CALLEE: png_check_keyword @ 0x32c930 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_text_compress @ 0x3aa030 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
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
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: long | long
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: png_byte * | png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_compression_bufferp png_compression_buffer * | typedef png_compression_bufferp png_compression_buffer
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwutil.c:1575
   DWARF DIE: 18f4d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_zTXt(png_structrp png_ptr,png_const_charp key,png_const_charp text,int compression)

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
  
                    /* Unresolved local var: png_byte[81] new_key@[DW_OP_fbreg: -164]
                       Unresolved local var: png_uint_32 key_len@[???]
                       Unresolved local var: compression_state comp@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (compression == 0) {
    pVar4 = png_check_keyword(png_ptr,key,apStack_b4);
    if (pVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"zTXt: invalid keyword");
    }
    apStack_b4[pVar4 + 1] = '\0';
    uVar7 = pVar4 + 2;
    if (text == (png_const_charp)0x0) {
      local_4d0.input_len = 0;
    }
    else {
      local_4d0.input_len = strlen(text);
    }
                    /* Begin: inline void png_text_compress_init(compression_state * comp,
                       png_const_bytep input, png_alloc_size_t input_len) */
    local_4d0.output_len = 0;
    local_4d0.input = (png_const_bytep)text;
    iVar5 = png_text_compress(png_ptr,0x7a545874,&local_4d0,uVar7);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,(png_ptr->zstream).msg);
    }
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_fbreg: -80] */
    if (png_ptr == (png_structrp)0x0) {
      bVar3 = 0;
    }
    else {
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      iVar5 = local_4d0.output_len + uVar7;
      png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_60 = (png_byte)((uint)iVar5 >> 0x18);
      local_5f = (undefined1)((uint)iVar5 >> 0x10);
      local_5e = (undefined1)((uint)iVar5 >> 8);
      local_5d = (undefined1)iVar5;
      builtin_memcpy(local_5c,"zTXt",4);
      png_write_data(png_ptr,&local_60,8);
      png_ptr->chunk_name = 0x7a545874;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_5c,4);
      png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (uVar7 != 0) {
        png_write_data(png_ptr,apStack_b4,(ulong)uVar7);
        png_calculate_crc(png_ptr,apStack_b4,(ulong)uVar7);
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
    if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"error writing ancillary chunked compressed data");
    }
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
  }
  else {
    if (compression != -1) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"zTXt: invalid compression type");
    }
    png_write_tEXt(png_ptr,key,text,0xffffffff);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ab28c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ab290` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x3ab294` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3ab294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3ab294` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 5 | `0x3ab2a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3ab2a4` | **CBRANCH** | `` | `(ram, 0x3ab2c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3ab2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3ab2ac` | **CBRANCH** | `` | `(ram, 0x3ab4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3ab2b8` | **CALL** | `` | `(ram, 0x3ab0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 10 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ab2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ab2bc` | **BRANCH** | `` | `(ram, 0x3ab478, 1)` | Unconditional jump to target address |
| 20 | `0x3ab2c0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ab2cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 22 | `0x3ab2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ab2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ab2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ab2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ab2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ab2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ab2d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3ab2d0` | **CBRANCH** | `` | `(ram, 0x3ab4b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ab2d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x3ab2d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3ab2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x3ab2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ab2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ab2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ab2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ab2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ab2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ab2d8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ab2d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000153, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3ab2e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 42 | `0x3ab2e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x3ab2e8` | **CBRANCH** | `` | `(ram, 0x3ab2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ab2f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 45 | `0x3ab2f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3ab2f0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3ab2f0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ab2f0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ab2f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ab2f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ab2f4` | **BRANCH** | `` | `(ram, 0x3ab2fc, 1)` | Unconditional jump to target address |
| 52 | `0x3ab2f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3ab2fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ab2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ab2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ab2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3ab2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ab2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ab2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ab314` | **COPY** | `(stack, 0xfffffffffffffb40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x3ab318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x7a545874, 4), (r...` | Direct function call |
| 62 | `0x3ab318` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(unique, 0x1000023f, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ab318` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(register, 0x4000, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ab318` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ab318` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ab318` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ab318` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ab318` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ab318` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ab318` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3ab318` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000024f, 8)` | Direct copy/assignment of a value |
| 72 | `0x3ab318` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 73 | `0x3ab31c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3ab31c` | **CBRANCH** | `` | `(ram, 0x3ab4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3ab320` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x3ab320` | **CBRANCH** | `` | `(ram, 0x3ab3c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3ab334` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xfffffffffffffb40, 4), (unique, 0x22f00, 4)` | Integer addition |
| 78 | `0x3ab33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 79 | `0x3ab33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ab340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3ab350` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ab35c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000020b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x3ab35c` | **INT_RIGHT** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000257, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x3ab35c` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 85 | `0x3ab360` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000020f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3ab360` | **INT_RIGHT** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000025b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x3ab360` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 88 | `0x3ab364` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000213, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x3ab364` | **INT_RIGHT** | `(unique, 0x10000213, 4)` | `(unique, 0x1000025f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x3ab364` | **CAST** | `(unique, 0x1000025f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 91 | `0x3ab368` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x3ab36c` | **CALLOTHER** | `(unique, 0x10000217, 8)` | `(const, 0x10000000, 4), (const, 0x7259dbbe003ab36c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x3ab36c` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000021f, 8), (unique, 0x10000217,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 94 | `0x3ab36c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ab36c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ab370` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 97 | `0x3ab370` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ab370` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ab370` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ab370` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74e00, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ab370` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74e00, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ab370` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74e00, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ab370` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74e00, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ab370` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ab370` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ab378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7a545874, 4)` | Store value to memory address |
| 107 | `0x3ab378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3ab37c` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x3ab37c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ab37c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ab37c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ab37c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ab37c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ab37c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ab37c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3ab37c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ab37c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ab38c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 119 | `0x3ab38c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ab38c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ab38c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ab38c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ab38c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ab38c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ab38c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ab38c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ab38c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3ab394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 129 | `0x3ab394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ab398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3ab398` | **CBRANCH** | `` | `(ram, 0x3ab3c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3ab39c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3ab3a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ab3ac` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 135 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ab3ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ab3b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3ab3bc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 146 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ab3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3ab3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3ab3c0` | **COPY** | `(unique, 0x1000011a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 165 | `0x3ab3c4` | **BRANCH** | `` | `(ram, 0x3ab3cc, 1)` | Unconditional jump to target address |
| 166 | `0x3ab3c8` | **COPY** | `(unique, 0x10000119, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3ab3cc` | **MULTIEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x1000011a, 1), (unique, 0x10000119, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3ab3d4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3ab3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001eb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3ab3d8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3ab3d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 181 | `0x3ab3dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 182 | `0x3ab3e0` | **BRANCH** | `` | `(ram, 0x3ab3ec, 1)` | Unconditional jump to target address |
| 183 | `0x3ab3e0` | **COPY** | `(unique, 0x1000023b, 4)` | `(stack, 0xfffffffffffffb40, 4)` | Direct copy/assignment of a value |
| 184 | `0x3ab3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x3ab3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3ab3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ab3ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3ab3ec` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3ab3ec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000023b, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3ab3ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3ab3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3ab3f0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 201 | `0x3ab3f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3ab3f0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3ab3f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3ab3f0` | **COPY** | `(unique, 0x10000233, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 205 | `0x3ab3f0` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 206 | `0x3ab3f4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 207 | `0x3ab3f4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3ab3f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x3ab400` | **INT_AND** | `(unique, 0x10000117, 1)` | `(unique, 0x10000118, 1), (register, 0x108, 1)` | Bitwise AND |
| 210 | `0x3ab408` | **CBRANCH** | `` | `(ram, 0x3ab42c, 1), (unique, 0x1000026b, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3ab408` | **CAST** | `(unique, 0x1000026b, 1)` | `(unique, 0x10000117, 1)` | Type cast without changing bit representation |
| 212 | `0x3ab418` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 213 | `0x3ab418` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3ab418` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3ab418` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3ab418` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ab418` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3ab418` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3ab418` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3ab418` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ab418` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ab428` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 223 | `0x3ab428` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ab428` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3ab428` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3ab428` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3ab428` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3ab428` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3ab428` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3ab428` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3ab428` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3ab42c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 233 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3ab42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3ab430` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x3ab430` | **CBRANCH** | `` | `(ram, 0x3ab438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3ab434` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x3ab434` | **CBRANCH** | `` | `(ram, 0x3ab3e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3ab438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x3ab438` | **CBRANCH** | `` | `(ram, 0x3ab4d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3ab43c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x3ab43c` | **CBRANCH** | `` | `(ram, 0x3ab478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3ab440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x3ab440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3ab448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 253 | `0x3ab448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3ab44c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3ab464` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000227, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x3ab464` | **INT_RIGHT** | `(unique, 0x10000227, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x3ab468` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000022b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x3ab468` | **INT_RIGHT** | `(unique, 0x1000022b, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x3ab46c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000022f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x3ab46c` | **INT_RIGHT** | `(unique, 0x1000022f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x3ab470` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x3ab474` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 263 | `0x3ab474` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3ab474` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3ab474` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3ab474` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74e00, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3ab474` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74e00, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3ab474` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74e00, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ab474` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74e00, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3ab474` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3ab474` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3ab478` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 273 | `0x3ab478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3ab478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 284 | `0x3ab480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 285 | `0x3ab484` | **CBRANCH** | `` | `(ram, 0x3ab4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3ab4a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x3ab4b0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 288 | `0x3ab4b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 289 | `0x3ab4b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3ab4b0` | **COPY** | `(unique, 0x1000011b, 8)` | `(const, 0x8187cd, 8)` | Direct copy/assignment of a value |
| 291 | `0x3ab4b4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 292 | `0x3ab4b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 293 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3ab4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3ab4c4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000123, 8)` | Direct function call |
| 303 | `0x3ab4c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 304 | `0x3ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3ab4c4` | **COPY** | `(unique, 0x10000123, 8)` | `(const, 0x8187ec, 8)` | Direct copy/assignment of a value |
| 306 | `0x3ab4c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x3ab4c8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3ab4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3ab4d0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 310 | `0x3ab4d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 311 | `0x3ab4d0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3ab4d0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3ab4d0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3ab4d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3ab4e0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000012b, 8)` | Direct function call |
| 316 | `0x3ab4e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 317 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ab4e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3ab4e0` | **COPY** | `(unique, 0x1000012b, 8)` | `(const, 0x818988, 8)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4008, 8) | ? | — | 63 | 141 | 78 |
| text | (register, 0x4010, 8) | ? | — | 63 | 1622 | 1559 |
| compression | (register, 0x4018, 4) | ? | — | 46 | 53 | 7 |
| local_60 | (unique, 0x74e00, 1) | ? | — | 544 | 1184 | 640 |
| local_60 | (unique, 0x74e00, 1) | ? | — | 540 | 1176 | 636 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1171 | 1186 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1186 | 1189 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1171 | 1188 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1173 | 1194 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1173 | 1194 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1174 | 1194 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1174 | 1193 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1176 | 1177 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1177 | 1178 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1178 | 1192 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1179 | 1180 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1180 | 1192 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1192 | 1193 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1191 | 1193 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1181 | 1191 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1181 | 1182 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1182 | 1190 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1183 | 1191 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1184 | 1189 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1187 | 1189 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1187 | 1187 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1183 | 1183 | 0 |
| local_5f | (unique, 0x74e00, 1) | ? | — | 545 | 1208 | 663 |
| local_5f | (unique, 0x74e00, 1) | ? | — | 541 | 1200 | 659 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1195 | 1210 | 15 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1210 | 1213 | 3 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1195 | 1212 | 17 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1197 | 1218 | 21 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1197 | 1218 | 21 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1198 | 1218 | 20 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1198 | 1217 | 19 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1200 | 1201 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1201 | 1202 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1202 | 1216 | 14 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1203 | 1204 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1204 | 1216 | 12 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1216 | 1217 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1215 | 1217 | 2 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1205 | 1215 | 10 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1205 | 1206 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1206 | 1214 | 8 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1207 | 1215 | 8 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1208 | 1213 | 5 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1211 | 1213 | 2 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1211 | 1211 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 1207 | 1207 | 0 |
| local_4d0 | (unique, 0x1000023f, 8) | ? | — | 1102 | 1620 | 518 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1114 | 1114 | 0 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1114 | 1117 | 3 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1102 | 1121 | 19 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1104 | 1105 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1105 | 1106 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1106 | 1120 | 14 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1107 | 1108 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1108 | 1120 | 12 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1120 | 1121 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1119 | 1121 | 2 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1109 | 1119 | 10 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1109 | 1110 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1110 | 1118 | 8 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1111 | 1119 | 8 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1112 | 1117 | 5 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1115 | 1117 | 2 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1115 | 1115 | 0 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1103 | 1103 | 0 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | ? | — | 1111 | 1111 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1267 | 1282 | 15 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1282 | 1285 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1267 | 1284 | 17 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1269 | 1290 | 21 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1269 | 1290 | 21 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1270 | 1290 | 20 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1270 | 1289 | 19 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1272 | 1613 | 341 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1272 | 1273 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1273 | 1274 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1274 | 1288 | 14 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1275 | 1276 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1276 | 1288 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1288 | 1289 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1287 | 1289 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1277 | 1287 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1277 | 1278 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1278 | 1286 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1279 | 1287 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1280 | 1285 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1283 | 1285 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1283 | 1283 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1279 | 1279 | 0 |
| pVar4 | (unique, 0x48f00, 4) | ? | — | 360 | 1616 | 1256 |
| pVar4 | (register, 0x4000, 4) | ? | — | 141 | 162 | 21 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 206 | 1625 | 1419 |
| iVar5 | (register, 0x4000, 4) | ? | — | 192 | 193 | 1 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1306 | 1266 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1306 | 1309 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1291 | 1308 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1293 | 1314 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1293 | 1314 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1294 | 1314 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1294 | 1313 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1296 | 1297 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1297 | 1298 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1298 | 1312 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1299 | 1300 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1300 | 1312 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1312 | 1313 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1311 | 1313 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1301 | 1311 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1301 | 1302 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1302 | 1310 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1303 | 1311 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1304 | 1309 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 73 | 1309 | 1236 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1305 | 1305 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1307 | 1307 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1292 | 1292 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1295 | 1295 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1303 | 1303 | 0 |
| local_5e | (unique, 0x74e00, 1) | ? | — | 546 | 1232 | 686 |
| local_5e | (unique, 0x74e00, 1) | ? | — | 542 | 1224 | 682 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1219 | 1234 | 15 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1234 | 1237 | 3 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1219 | 1236 | 17 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1221 | 1242 | 21 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1221 | 1242 | 21 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1222 | 1242 | 20 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1222 | 1241 | 19 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1224 | 1225 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1225 | 1226 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1226 | 1240 | 14 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1227 | 1228 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1228 | 1240 | 12 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1240 | 1241 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1239 | 1241 | 2 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1229 | 1239 | 10 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1229 | 1230 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1230 | 1238 | 8 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1231 | 1239 | 8 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1232 | 1237 | 5 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1235 | 1237 | 2 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1235 | 1235 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 1231 | 1231 | 0 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 402 | 1086 | 684 |
| uVar6 | (register, 0x4040, 4) | ? | — | 306 | 1618 | 1312 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1086 | 1087 | 1 |
| data | (unique, 0x23700, 8) | ? | — | 1022 | 1599 | 577 |
| data | (unique, 0x23700, 8) | ? | — | 1022 | 1589 | 567 |
| data | (register, 0x40a0, 8) | ? | — | 343 | 1022 | 679 |
| local_5d | (unique, 0x74e00, 1) | ? | — | 547 | 1256 | 709 |
| local_5d | (unique, 0x74e00, 1) | ? | — | 543 | 1248 | 705 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1243 | 1258 | 15 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1258 | 1261 | 3 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1243 | 1260 | 17 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1245 | 1266 | 21 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1245 | 1266 | 21 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1246 | 1266 | 20 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1246 | 1265 | 19 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1248 | 1249 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1249 | 1250 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1250 | 1264 | 14 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1251 | 1252 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1252 | 1264 | 12 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1264 | 1265 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1263 | 1265 | 2 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1253 | 1263 | 10 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1253 | 1254 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1254 | 1262 | 8 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1255 | 1263 | 8 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1256 | 1261 | 5 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1259 | 1261 | 2 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1259 | 1259 | 0 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 1255 | 1255 | 0 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 162 | 263 | 101 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 349 | 1083 | 734 |
| uVar7 | (unique, 0x1000023b, 4) | ? | — | 1083 | 1619 | 536 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 306 | 1617 | 1311 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 1048 | 1626 | 578 |
| ppVar8 | (register, 0x40c8, 8) | ? | — | 1048 | 1590 | 542 |
| ppVar8 | (register, 0x40c8, 8) | ? | — | 312 | 1589 | 1277 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 310 | 523 | 213 |
| uVar1 | (unique, 0x10000233, 4) | ? | — | 523 | 1617 | 1094 |
| uVar1 | (unique, 0x10000237, 4) | ? | — | 523 | 1618 | 1095 |
| lVar2 | (unique, 0x10000099, 8) | ? | — | 39 | 471 | 432 |
| bVar3 | (unique, 0x10000118, 1) | ? | — | 1566 | 1567 | 1 |
| bVar3 | (unique, 0x10000119, 1) | ? | — | 1567 | 1568 | 1 |
| bVar3 | (unique, 0x1000011a, 1) | ? | — | 1567 | 1569 | 2 |
| png_ptr | (register, 0x4000, 8) | ? | — | 63 | 1594 | 1531 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef png_const_charp char * | 1 |
| text | typedef png_const_charp char * | 1 |
| compression | int | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3ab2fc | INDIRECT@0x3ab318 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, MULTIEQUAL@0x3ab478 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3ab478 | INDIRECT@0x3ab4b4 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3ab2fc | INDIRECT@0x3ab318 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, MULTIEQUAL@0x3ab478 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3ab478 | INDIRECT@0x3ab4b4 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, INDIRECT@0x3ab474, MULTIEQUAL@0x3ab478 |
| local_4d0 | (stack, 0xfffffffffffffb30, 8) | 0x3ab478 | INDIRECT@0x3ab4b4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3ab2fc | INDIRECT@0x3ab318 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, INDIRECT@0x3ab474, MULTIEQUAL@0x3ab478 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3ab478 | INDIRECT@0x3ab4b4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ab2fc | INDIRECT@0x3ab318 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, INDIRECT@0x3ab474, MULTIEQUAL@0x3ab478 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ab478 | INT_EQUAL@0x3ab480, INDIRECT@0x3ab4b4 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3ab2fc | INDIRECT@0x3ab318 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, MULTIEQUAL@0x3ab478 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3ab478 | INDIRECT@0x3ab4b4 |
| uVar6 | (register, 0x4040, 4) | 0x3ab3ec | INT_LESSEQUAL@0x3ab3f0, COPY@0x3ab3f0 |
| data | (register, 0x40a0, 8) | 0x3ab3ec | CALL@0x3ab418, CALL@0x3ab428 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3ab2fc | INDIRECT@0x3ab318 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3ab3c0 | MULTIEQUAL@0x3ab3cc |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3ab3cc | MULTIEQUAL@0x3ab3ec |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3ab3ec | INDIRECT@0x3ab418, MULTIEQUAL@0x3ab42c |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3ab42c | MULTIEQUAL@0x3ab3ec, INDIRECT@0x3ab4e0, MULTIEQUAL@0x3ab478 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3ab478 | INDIRECT@0x3ab4b4 |
| uVar7 | (register, 0x40c0, 4) | 0x3ab3ec | INT_LESSEQUAL@0x3ab3f0, COPY@0x3ab3f0, INT_SUB@0x3ab42c |
| ppVar8 | (register, 0x40c8, 8) | 0x3ab3ec | PTRSUB@0x3ab3f4 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ab3f0 | INT_ZEXT@0x3ab3f0, INT_NOTEQUAL@0x3ab3f8, INT_SUB@0x3ab42c |
| bVar3 | (unique, 0x10000118, 1) | 0x3ab3cc | INT_AND@0x3ab400 |

### SSA Def-Use Graph

Nodes: 192 | Edges: 457

## Decompiler AST

Nodes: 686 | Edges: 685

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ab274 | — |
| block_1 | BlockNode | B1 | 0x3ab2c0 | — |
| block_2 | BlockNode | B2 | 0x3ab4b8 | — |
| block_3 | BlockNode | B3 | 0x3ab2d4 | — |
| block_4 | BlockNode | B4 | 0x3ab2f8 | — |
| block_5 | BlockNode | B5 | 0x3ab2ec | — |
| block_6 | BlockNode | B6 | 0x3ab2fc | — |
| block_7 | BlockNode | B7 | 0x3ab4c8 | — |
| block_8 | BlockNode | B8 | 0x3ab320 | — |
| block_9 | BlockNode | B9 | 0x3ab3c8 | — |
| block_10 | BlockNode | B10 | 0x3ab324 | — |
| block_11 | BlockNode | B11 | 0x3ab39c | — |
| block_12 | BlockNode | B12 | 0x3ab3c0 | — |
| block_13 | BlockNode | B13 | 0x3ab3cc | — |
| block_14 | BlockNode | B14 | 0x3ab3ec | — |
| block_15 | BlockNode | B15 | 0x3ab3f0 | — |
| block_16 | BlockNode | B16 | 0x3ab3f0 | — |
| block_17 | BlockNode | B17 | 0x3ab40c | — |
| block_18 | BlockNode | B18 | 0x3ab42c | — |
| block_19 | BlockNode | B19 | 0x3ab434 | — |
| block_20 | BlockNode | B20 | 0x3ab3e4 | — |
| block_21 | BlockNode | B21 | 0x3ab438 | — |
| block_22 | BlockNode | B22 | 0x3ab4d4 | — |
| block_23 | BlockNode | B23 | 0x3ab43c | — |
| block_24 | BlockNode | B24 | 0x3ab440 | — |
| block_25 | BlockNode | B25 | 0x3ab2a8 | — |
| block_26 | BlockNode | B26 | 0x3ab4a4 | — |
| block_27 | BlockNode | B27 | 0x3ab2b0 | — |
| block_28 | BlockNode | B28 | 0x3ab478 | — |
| block_29 | BlockNode | B29 | 0x3ab4b4 | — |
| block_30 | BlockNode | B30 | 0x3ab488 | — |
| stmt_0 | StmtNode | assignment | 0x3ab28c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3ab290 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ab294 | 2 |
| expr_5 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3ab294 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ab294 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ab2a4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3ab2a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3ab2c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ab2a8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3ab2ac | 8 |
| expr_17 | ExprNode | None (ram, 0x3ab4a4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3ab2b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ab0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_20 | StmtNode | assignment | 0x3ab2b8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ab2b8 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ab2b8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ab2b8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ab2b8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ab2b8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ab2b8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ab2b8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ab2b8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3ab2bc | 19 |
| expr_39 | ExprNode | None (ram, 0x3ab478, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ab2c0 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3ab2cc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3ab2cc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ab2cc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ab2cc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ab2cc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ab2cc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ab2cc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x8d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ab2d0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3ab2d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ab4b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ab2d4 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ab2d8 | 31 |
| expr_63 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3ab2d8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ab2d8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x9d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ab2d8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x9d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ab2d8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x9d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ab2d8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x9d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ab2d8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ab2d8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ab2d8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000153, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ab2d8 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000153, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x3ab2e0 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ab2e8 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3ab2e8 | 43 |
| expr_87 | ExprNode | None (ram, 0x3ab2f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x3ab2f0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ab2f0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xad, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ab2f0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xad, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ab2f0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xad, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ab2f0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xad, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ab2f0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xad, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ab2f0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3ab2f4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3ab2fc, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ab2f8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ab2fc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ab2fc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3ab2fc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3ab2fc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3ab2fc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3ab2fc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x3ab2fc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3ab314 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffb40, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x3ab318 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x7a... | — | — |
| stmt_124 | StmtNode | assignment | 0x3ab318 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffb30, 8) (unique, 0x1000023f, 8), (const, 0xc0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ab318 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffb38, 8) (register, 0x4000, 8), (const, 0xc0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ab318 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xc0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ab318 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ab318 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ab318 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ab318 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ab318 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ab318 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ab318 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ab318 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ab31c | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3ab31c | 74 |
| expr_149 | ExprNode | None (ram, 0x3ab4c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ab320 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3ab320 | 76 |
| expr_153 | ExprNode | None (ram, 0x3ab3c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ab334 | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (stack, 0xfffffffffffffb40, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | store | 0x3ab33c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ab33c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ab340 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ab350 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ab35c | 82 |
| expr_165 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000020b, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ab35c | 83 |
| expr_167 | ExprNode | (unique, 0x1000020b, 4) (unique, 0x10000257, 4), (const, 0x18, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ab35c | 84 |
| expr_169 | ExprNode | (unique, 0x10000257, 4) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ab360 | 85 |
| expr_171 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000020f, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ab360 | 86 |
| expr_173 | ExprNode | (unique, 0x1000020f, 4) (unique, 0x1000025b, 4), (const, 0x10, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ab360 | 87 |
| expr_175 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ab364 | 88 |
| expr_177 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000213, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ab364 | 89 |
| expr_179 | ExprNode | (unique, 0x10000213, 4) (unique, 0x1000025f, 4), (const, 0x8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ab364 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ab368 | 91 |
| expr_183 | ExprNode | (unique, 0x74e00, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x3ab36c | 92 |
| expr_185 | ExprNode | (unique, 0x10000217, 8) (const, 0x10000000, 4), (const, 0x7259dbbe003ab36c, 8) | — | — |
| stmt_186 | StmtNode | call | 0x3ab36c | 93 |
| expr_187 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000021f, 8), (unique, 0x10000217, 8)... | — | — |
| stmt_188 | StmtNode | assignment | 0x3ab36c | 94 |
| expr_189 | ExprNode | (unique, 0x1000021f, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ab36c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4), (const, 0x64b, 4) | — | — |
| stmt_192 | StmtNode | call | 0x3ab370 | 96 |
| expr_193 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_194 | StmtNode | assignment | 0x3ab370 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0xf7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ab370 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xf7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ab370 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xf7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ab370 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x74e00, 1), (const, 0xf7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ab370 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa1, 1) (unique, 0x74e00, 1), (const, 0xf7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ab370 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa2, 1) (unique, 0x74e00, 1), (const, 0xf7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ab370 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa3, 1) (unique, 0x74e00, 1), (const, 0xf7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ab370 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ab370 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf7, 4) | — | — |
| stmt_212 | StmtNode | store | 0x3ab378 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7a545874, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ab378 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3ab37c | 108 |
| expr_217 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ab37c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0xfc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ab37c | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xfc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ab37c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xfc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ab37c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xfc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ab37c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xfc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ab37c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xfc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ab37c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xfc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ab37c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ab37c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | — | — |
| stmt_236 | StmtNode | call | 0x3ab38c | 118 |
| expr_237 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x3ab38c | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x101, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ab38c | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x101, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ab38c | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x101, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ab38c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x101, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ab38c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x101, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ab38c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x101, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ab38c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x101, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ab38c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x101, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ab38c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x101, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3ab394 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ab394 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ab398 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3ab398 | 131 |
| expr_263 | ExprNode | None (ram, 0x3ab3c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ab39c | 132 |
| expr_265 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ab3a0 | 133 |
| expr_267 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_268 | StmtNode | call | 0x3ab3ac | 134 |
| expr_269 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_270 | StmtNode | assignment | 0x3ab3ac | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x10c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ab3ac | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x10c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ab3ac | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x10c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ab3ac | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x10c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ab3ac | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x10c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ab3ac | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x10c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ab3ac | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x10c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ab3ac | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ab3ac | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ab3b0 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_290 | StmtNode | call | 0x3ab3bc | 145 |
| expr_291 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_292 | StmtNode | assignment | 0x3ab3bc | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x111, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ab3bc | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x111, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ab3bc | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x111, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ab3bc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x111, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ab3bc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x111, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ab3bc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x111, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ab3bc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x111, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ab3bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x111, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ab3bc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x111, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ab3c0 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3ab3c0 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3ab3c0 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x3ab3c0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x3ab3c0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x3ab3c0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x3ab3c0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x3ab3c0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x3ab3c0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3ab3c0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000011a, 1) (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x3ab3c4 | 165 |
| expr_331 | ExprNode | None (ram, 0x3ab3cc, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ab3c8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000119, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ab3cc | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x3ab3cc | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x3ab3cc | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x3ab3cc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x3ab3cc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x3ab3cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x3ab3cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x3ab3cc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x3ab3cc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x3ab3cc | 176 |
| expr_353 | ExprNode | (unique, 0x10000118, 1) (unique, 0x1000011a, 1), (unique, 0x10000119, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ab3d4 | 177 |
| expr_355 | ExprNode | (unique, 0x100001eb, 8) (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ab3d4 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001eb, 8), (const, 0x14, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ab3d8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ab3d8 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000263, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ab3dc | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (const, 0x400, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3ab3e0 | 182 |
| expr_365 | ExprNode | None (ram, 0x3ab3ec, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ab3e0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000023b, 4) (stack, 0xfffffffffffffb40, 4) | — | — |
| stmt_368 | StmtNode | load | 0x3ab3e4 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ab3e4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ab3e8 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ab3ec | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ab3ec | 188 |
| expr_377 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ab3ec | 189 |
| expr_379 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000023b, 4), (unique, 0x79a00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ab3ec | 190 |
| expr_381 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ab3ec | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3ab3ec | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x3ab3ec | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3ab3ec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x3ab3ec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x3ab3ec | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x3ab3ec | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x3ab3ec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x3ab3ec | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x3ab3f0 | 200 |
| expr_401 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (register, 0x40c0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x3ab3f0 | 201 |
| expr_403 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ab3f0 | 202 |
| expr_405 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ab3f0 | 203 |
| expr_407 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000233, 4), (unique, 0x10000237, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ab3f0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000233, 4) (register, 0x40c0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ab3f0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000237, 4) (register, 0x4040, 4) | — | — |
| stmt_412 | StmtNode | load | 0x3ab3f4 | 206 |
| expr_413 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ab3f4 | 207 |
| expr_415 | ExprNode | (unique, 0x100001bb, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ab3f8 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ab400 | 209 |
| expr_419 | ExprNode | (unique, 0x10000117, 1) (unique, 0x10000118, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x3ab408 | 210 |
| expr_421 | ExprNode | None (ram, 0x3ab42c, 1), (unique, 0x1000026b, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ab408 | 211 |
| expr_423 | ExprNode | (unique, 0x1000026b, 1) (unique, 0x10000117, 1) | — | — |
| stmt_424 | StmtNode | call | 0x3ab418 | 212 |
| expr_425 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_426 | StmtNode | assignment | 0x3ab418 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x157, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ab418 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x157, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ab418 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x157, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ab418 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x157, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ab418 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x157, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ab418 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x157, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ab418 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x157, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ab418 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x157, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ab418 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x157, 4) | — | — |
| stmt_444 | StmtNode | call | 0x3ab428 | 222 |
| expr_445 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_446 | StmtNode | assignment | 0x3ab428 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (const, 0x15c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ab428 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x15c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ab428 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x15c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ab428 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x15c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3ab428 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x15c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ab428 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x15c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ab428 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x15c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ab428 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3ab428 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x15c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3ab42c | 232 |
| expr_465 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3ab42c | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffb30, 8) (stack, 0xfffffffffffffb30, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ab28c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | inferred |
| 1 | 0x3ab290 | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x3ab294 | (unique, 0x10000247, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000247, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 3 | 0x3ab294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3ab294 | (unique, 0xc200, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8) | inferred |
| 5 | 0x3ab2a4 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3ab2a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab2c0, 1) |  | (ram, 0x3ab2c0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3ab2a8 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x3ab2ac | if ((register, 0x108, 1)) goto (ram, 0x3ab4a4, 1) |  | (ram, 0x3ab4a4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3ab2b8 | (ram, 0x3ab0b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0xffffffff, 8)) |  | (ram, 0x3ab0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x3ab2b8 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x3f, 4) | inferred |
| 11 | 0x3ab2b8 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x3f, 4) | inferred |
| 12 | 0x3ab2b8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x3f, 4) | inferred |
| 13 | 0x3ab2b8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x3f, 4) | inferred |
| 14 | 0x3ab2b8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x3f, 4) | inferred |
| 15 | 0x3ab2b8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x3ab2b8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x3f, 4) | inferred |
| 17 | 0x3ab2b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x3ab2b8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x3ab2bc | branch((ram, 0x3ab478, 1)) |  | (ram, 0x3ab478, 1) | inferred |
| 20 | 0x3ab2c0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 21 | 0x3ab2cc | (register, 0x4000, 4) = (ram, 0x32c930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x3ab2cc | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4) | inferred |
| 23 | 0x3ab2cc | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4) | inferred |
| 24 | 0x3ab2cc | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4) | inferred |
| 25 | 0x3ab2cc | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4) | inferred |
| 26 | 0x3ab2cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8d, 4) | inferred |
| 27 | 0x3ab2cc | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x8d, 4) | inferred |
| 28 | 0x3ab2d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3ab2d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab4b8, 1) |  | (ram, 0x3ab4b8, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3ab2d4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 31 | 0x3ab2d8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x3ab2d8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 33 | 0x3ab2d8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x9d, 4) | inferred |
| 34 | 0x3ab2d8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x9d, 4) | inferred |
| 35 | 0x3ab2d8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x9d, 4) | inferred |
| 36 | 0x3ab2d8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x9d, 4) | inferred |
| 37 | 0x3ab2d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4) | inferred |
| 38 | 0x3ab2d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | inferred |
| 39 | 0x3ab2d8 | (unique, 0x10000153, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x10000153, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 40 | 0x3ab2d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000153, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000153, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3ab2e0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 42 | 0x3ab2e8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3ab2e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab2f8, 1) |  | (ram, 0x3ab2f8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x3ab2f0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 45 | 0x3ab2f0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xad, 4) | inferred |
| 46 | 0x3ab2f0 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xad, 4) | inferred |
| 47 | 0x3ab2f0 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xad, 4) | inferred |
| 48 | 0x3ab2f0 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xad, 4) | inferred |
| 49 | 0x3ab2f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xad, 4) | inferred |
| 50 | 0x3ab2f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | inferred |
| 51 | 0x3ab2f4 | branch((ram, 0x3ab2fc, 1)) |  | (ram, 0x3ab2fc, 1) | inferred |
| 52 | 0x3ab2f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3ab2fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3ab2fc | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 55 | 0x3ab2fc | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 56 | 0x3ab2fc | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 57 | 0x3ab2fc | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 58 | 0x3ab2fc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 59 | 0x3ab2fc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 60 | 0x3ab314 | (stack, 0xfffffffffffffb40, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffb40, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x3ab318 | (register, 0x4000, 4) = (ram, 0x3aa030, 8)((register, 0x4000, 8), (const, 0x7a545874, 4), (register, 0x8, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x3aa030, 8), (register, 0x4000, 8), (const, 0x7a545874, 4), ... | inferred |
| 62 | 0x3ab318 | (stack, 0xfffffffffffffb30, 8) = indirect((unique, 0x1000023f, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffb30, 8) | (unique, 0x1000023f, 8), (const, 0xc0, 4) | inferred |
| 63 | 0x3ab318 | (stack, 0xfffffffffffffb38, 8) = indirect((register, 0x4000, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffb38, 8) | (register, 0x4000, 8), (const, 0xc0, 4) | inferred |
| 64 | 0x3ab318 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xc0, 4) | inferred |
| 65 | 0x3ab318 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xc0, 4) | inferred |
| 66 | 0x3ab318 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xc0, 4) | inferred |
| 67 | 0x3ab318 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xc0, 4) | inferred |
| 68 | 0x3ab318 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xc0, 4) | inferred |
| 69 | 0x3ab318 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc0, 4) | inferred |
| 70 | 0x3ab318 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | inferred |
| 71 | 0x3ab318 | (unique, 0x1000023f, 8) = copy((unique, 0x1000024f, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000024f, 8) | inferred |
| 72 | 0x3ab318 | (unique, 0x1000024f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000024f, 8) | (register, 0x4010, 8) | inferred |
| 73 | 0x3ab31c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3ab31c | if ((unique, 0x31300, 1)) goto (ram, 0x3ab4c8, 1) |  | (ram, 0x3ab4c8, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x3ab320 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3ab320 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab3c8, 1) |  | (ram, 0x3ab3c8, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x3ab334 | (unique, 0x23d00, 4) = (stack, 0xfffffffffffffb40, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (stack, 0xfffffffffffffb40, 4), (unique, 0x22f00, 4) | exact |
| 78 | 0x3ab33c | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 79 | 0x3ab33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 80 | 0x3ab340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 81 | 0x3ab350 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 82 | 0x3ab35c | (unique, 0x74e00, 1) = subpiece((unique, 0x1000020b, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000020b, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3ab35c | (unique, 0x1000020b, 4) = int_right((unique, 0x10000257, 4), (const, 0x18, 4)) | (unique, 0x1000020b, 4) | (unique, 0x10000257, 4), (const, 0x18, 4) | inferred |
| 84 | 0x3ab35c | (unique, 0x10000257, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000257, 4) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x3ab360 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000020f, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000020f, 4), (const, 0x0, 4) | inferred |
| 86 | 0x3ab360 | (unique, 0x1000020f, 4) = int_right((unique, 0x1000025b, 4), (const, 0x10, 4)) | (unique, 0x1000020f, 4) | (unique, 0x1000025b, 4), (const, 0x10, 4) | inferred |
| 87 | 0x3ab360 | (unique, 0x1000025b, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000025b, 4) | (unique, 0x23d00, 4) | inferred |
| 88 | 0x3ab364 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000213, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000213, 4), (const, 0x0, 4) | inferred |
| 89 | 0x3ab364 | (unique, 0x10000213, 4) = int_right((unique, 0x1000025f, 4), (const, 0x8, 4)) | (unique, 0x10000213, 4) | (unique, 0x1000025f, 4), (const, 0x8, 4) | inferred |
| 90 | 0x3ab364 | (unique, 0x1000025f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000025f, 4) | (unique, 0x23d00, 4) | inferred |
| 91 | 0x3ab368 | (unique, 0x74e00, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3ab36c | (unique, 0x10000217, 8) = (const, 0x10000000, 4)((const, 0x7259dbbe003ab36c, 8)) | (unique, 0x10000217, 8) | (const, 0x10000000, 4), (const, 0x7259dbbe003ab36c, 8) | inferred |
| 93 | 0x3ab36c | (const, 0x10000003, 4)((unique, 0x1000021f, 8), (unique, 0x10000217, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000021f, 8), (unique, 0x1000021... | inferred |
| 94 | 0x3ab36c | (unique, 0x1000021f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x1000021f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 95 | 0x3ab36c | (stack, 0xffffffffffffffa4, 4) = indirect((const, 0x0, 4), (const, 0x64b, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4), (const, 0x64b, 4) | inferred |
| 96 | 0x3ab370 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 97 | 0x3ab370 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0xf7, 4) | inferred |
| 98 | 0x3ab370 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xf7, 4) | inferred |
| 99 | 0x3ab370 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xf7, 4) | inferred |
| 100 | 0x3ab370 | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74e00, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74e00, 1), (const, 0xf7, 4) | inferred |
| 101 | 0x3ab370 | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x74e00, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74e00, 1), (const, 0xf7, 4) | inferred |
| 102 | 0x3ab370 | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x74e00, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74e00, 1), (const, 0xf7, 4) | inferred |
| 103 | 0x3ab370 | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74e00, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74e00, 1), (const, 0xf7, 4) | inferred |
| 104 | 0x3ab370 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4) | inferred |
| 105 | 0x3ab370 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf7, 4) | inferred |
| 106 | 0x3ab378 | *((unique, 0xc000, 8)) = (const, 0x7a545874, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7a545874, 4) | exact |
| 107 | 0x3ab378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 108 | 0x3ab37c | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3ab37c | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0xfc, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0xfc, 4) | inferred |
| 110 | 0x3ab37c | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xfc, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xfc, 4) | inferred |
| 111 | 0x3ab37c | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xfc, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xfc, 4) | inferred |
| 112 | 0x3ab37c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xfc, 4) | inferred |
| 113 | 0x3ab37c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xfc, 4) | inferred |
| 114 | 0x3ab37c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xfc, 4) | inferred |
| 115 | 0x3ab37c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xfc, 4) | inferred |
| 116 | 0x3ab37c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4) | inferred |
| 117 | 0x3ab37c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | inferred |
| 118 | 0x3ab38c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 119 | 0x3ab38c | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x101, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x101, 4) | inferred |
| 120 | 0x3ab38c | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x101, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x101, 4) | inferred |
| 121 | 0x3ab38c | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x101, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x101, 4) | inferred |
| 122 | 0x3ab38c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x101, 4) | inferred |
| 123 | 0x3ab38c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x101, 4) | inferred |
| 124 | 0x3ab38c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x101, 4) | inferred |
| 125 | 0x3ab38c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x101, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x101, 4) | inferred |
| 126 | 0x3ab38c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x101, 4) | inferred |
| 127 | 0x3ab38c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x101, 4) | inferred |
| 128 | 0x3ab394 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 129 | 0x3ab394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 130 | 0x3ab398 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 131 | 0x3ab398 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab3c0, 1) |  | (ram, 0x3ab3c0, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x3ab39c | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 133 | 0x3ab3a0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 134 | 0x3ab3ac | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 135 | 0x3ab3ac | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x10c, 4) | inferred |
| 136 | 0x3ab3ac | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x10c, 4) | inferred |
| 137 | 0x3ab3ac | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x10c, 4) | inferred |
| 138 | 0x3ab3ac | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x10c, 4) | inferred |
| 139 | 0x3ab3ac | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x10c, 4) | inferred |
| 140 | 0x3ab3ac | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x10c, 4) | inferred |
| 141 | 0x3ab3ac | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x10c, 4) | inferred |
| 142 | 0x3ab3ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4) | inferred |
| 143 | 0x3ab3ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4) | inferred |
| 144 | 0x3ab3b0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 145 | 0x3ab3bc | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 146 | 0x3ab3bc | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x111, 4) | inferred |
| 147 | 0x3ab3bc | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x111, 4) | inferred |
| 148 | 0x3ab3bc | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x111, 4) | inferred |
| 149 | 0x3ab3bc | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x111, 4) | inferred |
| 150 | 0x3ab3bc | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x111, 4) | inferred |
| 151 | 0x3ab3bc | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x111, 4) | inferred |
| 152 | 0x3ab3bc | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x111, 4) | inferred |
| 153 | 0x3ab3bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x111, 4) | inferred |
| 154 | 0x3ab3bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x111, 4) | inferred |
| 155 | 0x3ab3c0 | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 156 | 0x3ab3c0 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 157 | 0x3ab3c0 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 158 | 0x3ab3c0 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 159 | 0x3ab3c0 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 160 | 0x3ab3c0 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 161 | 0x3ab3c0 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 162 | 0x3ab3c0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 163 | 0x3ab3c0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 164 | 0x3ab3c0 | (unique, 0x1000011a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000011a, 1) | (const, 0x1, 1) | inferred |
| 165 | 0x3ab3c4 | branch((ram, 0x3ab3cc, 1)) |  | (ram, 0x3ab3cc, 1) | inferred |
| 166 | 0x3ab3c8 | (unique, 0x10000119, 1) = copy((const, 0x0, 1)) | (unique, 0x10000119, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x3ab3cc | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 168 | 0x3ab3cc | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 169 | 0x3ab3cc | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 170 | 0x3ab3cc | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 171 | 0x3ab3cc | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 172 | 0x3ab3cc | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 173 | 0x3ab3cc | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 174 | 0x3ab3cc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 175 | 0x3ab3cc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 176 | 0x3ab3cc | (unique, 0x10000118, 1) = phi((unique, 0x1000011a, 1), (unique, 0x10000119, 1)) | (unique, 0x10000118, 1) | (unique, 0x1000011a, 1), (unique, 0x10000119, 1) | inferred |
| 177 | 0x3ab3d4 | (unique, 0x100001eb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb30, 8)) | (unique, 0x100001eb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | inferred |
| 178 | 0x3ab3d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100001eb, 8), (const, 0x14, 8) | inferred |
| 179 | 0x3ab3d8 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 180 | 0x3ab3d8 | (unique, 0x23700, 8) = cast((unique, 0x10000263, 8)) | (unique, 0x23700, 8) | (unique, 0x10000263, 8) | inferred |
| 181 | 0x3ab3dc | (register, 0x4040, 4) = copy((const, 0x400, 4)) | (register, 0x4040, 4) | (const, 0x400, 4) | inferred |
| 182 | 0x3ab3e0 | branch((ram, 0x3ab3ec, 1)) |  | (ram, 0x3ab3ec, 1) | inferred |
| 183 | 0x3ab3e0 | (unique, 0x1000023b, 4) = copy((stack, 0xfffffffffffffb40, 4)) | (unique, 0x1000023b, 4) | (stack, 0xfffffffffffffb40, 4) | inferred |
| 184 | 0x3ab3e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x3ab3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 186 | 0x3ab3e8 | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3ab3ec | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x3ab3ec | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 189 | 0x3ab3ec | (register, 0x40c0, 4) = phi((unique, 0x1000023b, 4), (unique, 0x79a00, 4)) | (register, 0x40c0, 4) | (unique, 0x1000023b, 4), (unique, 0x79a00, 4) | inferred |
| 190 | 0x3ab3ec | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 191 | 0x3ab3ec | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 192 | 0x3ab3ec | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 193 | 0x3ab3ec | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 194 | 0x3ab3ec | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 195 | 0x3ab3ec | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 196 | 0x3ab3ec | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 197 | 0x3ab3ec | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 198 | 0x3ab3ec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 199 | 0x3ab3ec | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 200 | 0x3ab3f0 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 4), (register, 0x40c0, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (register, 0x40c0, 4) | inferred |
| 201 | 0x3ab3f0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 202 | 0x3ab3f0 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 203 | 0x3ab3f0 | (unique, 0x3b200, 4) = phi((unique, 0x10000233, 4), (unique, 0x10000237, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000233, 4), (unique, 0x10000237, 4) | inferred |
| 204 | 0x3ab3f0 | (unique, 0x10000233, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000233, 4) | (register, 0x40c0, 4) | inferred |
| 205 | 0x3ab3f0 | (unique, 0x10000237, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000237, 4) | (register, 0x4040, 4) | inferred |
| 206 | 0x3ab3f4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 207 | 0x3ab3f4 | (unique, 0x100001bb, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 208 | 0x3ab3f8 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 209 | 0x3ab400 | (unique, 0x10000117, 1) = int_and((unique, 0x10000118, 1), (register, 0x108, 1)) | (unique, 0x10000117, 1) | (unique, 0x10000118, 1), (register, 0x108, 1) | inferred |
| 210 | 0x3ab408 | if ((unique, 0x1000026b, 1)) goto (ram, 0x3ab42c, 1) |  | (ram, 0x3ab42c, 1), (unique, 0x1000026b, 1) | inferred |
| 211 | 0x3ab408 | (unique, 0x1000026b, 1) = cast((unique, 0x10000117, 1)) | (unique, 0x1000026b, 1) | (unique, 0x10000117, 1) | inferred |
| 212 | 0x3ab418 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 213 | 0x3ab418 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x157, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x157, 4) | inferred |
| 214 | 0x3ab418 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x157, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x157, 4) | inferred |
| 215 | 0x3ab418 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x157, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x157, 4) | inferred |
| 216 | 0x3ab418 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x157, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x157, 4) | inferred |
| 217 | 0x3ab418 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x157, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x157, 4) | inferred |
| 218 | 0x3ab418 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x157, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x157, 4) | inferred |
| 219 | 0x3ab418 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x157, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x157, 4) | inferred |
| 220 | 0x3ab418 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x157, 4) | inferred |
| 221 | 0x3ab418 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x157, 4) | inferred |
| 222 | 0x3ab428 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 223 | 0x3ab428 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x15c, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x15c, 4) | inferred |
| 224 | 0x3ab428 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x15c, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x15c, 4) | inferred |
| 225 | 0x3ab428 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x15c, 4) | inferred |
| 226 | 0x3ab428 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x15c, 4) | inferred |
| 227 | 0x3ab428 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x15c, 4) | inferred |
| 228 | 0x3ab428 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x15c, 4) | inferred |
| 229 | 0x3ab428 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x15c, 4) | inferred |
| 230 | 0x3ab428 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15c, 4) | inferred |
| 231 | 0x3ab428 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15c, 4) | inferred |
| 232 | 0x3ab42c | (unique, 0x79a00, 4) = (register, 0x40c0, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | exact |
| 233 | 0x3ab42c | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8) | inferred |
| 234 | 0x3ab42c | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 235 | 0x3ab42c | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 236 | 0x3ab42c | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 237 | 0x3ab42c | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 238 | 0x3ab42c | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 239 | 0x3ab42c | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 240 | 0x3ab42c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 241 | 0x3ab42c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 242 | 0x3ab430 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3ab430 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab438, 1) |  | (ram, 0x3ab438, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x3ab434 | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 245 | 0x3ab434 | if ((unique, 0x31300, 1)) goto (ram, 0x3ab3e4, 1) |  | (ram, 0x3ab3e4, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x3ab438 | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x3ab438 | if ((unique, 0x31300, 1)) goto (ram, 0x3ab4d4, 1) |  | (ram, 0x3ab4d4, 1), (unique, 0x31300, 1) | inferred |
| 248 | 0x3ab43c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3ab43c | if ((unique, 0x31600, 1)) goto (ram, 0x3ab478, 1) |  | (ram, 0x3ab478, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x3ab440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x3ab440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 252 | 0x3ab448 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 253 | 0x3ab448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 254 | 0x3ab44c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 255 | 0x3ab464 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000227, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000227, 4), (const, 0x0, 4) | inferred |
| 256 | 0x3ab464 | (unique, 0x10000227, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000227, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 257 | 0x3ab468 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000022b, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000022b, 4), (const, 0x0, 4) | inferred |
| 258 | 0x3ab468 | (unique, 0x1000022b, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000022b, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 259 | 0x3ab46c | (unique, 0x74e00, 1) = subpiece((unique, 0x1000022f, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000022f, 4), (const, 0x0, 4) | inferred |
| 260 | 0x3ab46c | (unique, 0x1000022f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000022f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 261 | 0x3ab470 | (unique, 0x74e00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 262 | 0x3ab474 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 263 | 0x3ab474 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x183, 4) | inferred |
| 264 | 0x3ab474 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x183, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x183, 4) | inferred |
| 265 | 0x3ab474 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x183, 4) | inferred |
| 266 | 0x3ab474 | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74e00, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74e00, 1), (const, 0x183, 4) | inferred |
| 267 | 0x3ab474 | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x74e00, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74e00, 1), (const, 0x183, 4) | inferred |
| 268 | 0x3ab474 | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x74e00, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74e00, 1), (const, 0x183, 4) | inferred |
| 269 | 0x3ab474 | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74e00, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74e00, 1), (const, 0x183, 4) | inferred |
| 270 | 0x3ab474 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x183, 4) | inferred |
| 271 | 0x3ab474 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x183, 4) | inferred |
| 272 | 0x3ab478 | (unique, 0x1000026c, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 273 | 0x3ab478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x3ab478 | (stack, 0xfffffffffffffb30, 8) = phi((stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8), (st... | inferred |
| 275 | 0x3ab478 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8), (st... | inferred |
| 276 | 0x3ab478 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4), (st... | inferred |
| 277 | 0x3ab478 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (st... | inferred |
| 278 | 0x3ab478 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (st... | inferred |
| 279 | 0x3ab478 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1), (st... | inferred |
| 280 | 0x3ab478 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1), (st... | inferred |
| 281 | 0x3ab478 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 282 | 0x3ab478 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 283 | 0x3ab478 | (unique, 0xc200, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8) | inferred |
| 284 | 0x3ab480 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 285 | 0x3ab484 | if ((register, 0x108, 1)) goto (ram, 0x3ab4b4, 1) |  | (ram, 0x3ab4b4, 1), (register, 0x108, 1) | inferred |
| 286 | 0x3ab4a0 | return  |  | (const, 0x0, 8) | inferred |
| 287 | 0x3ab4b0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000011b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000011b, 8) | inferred |
| 288 | 0x3ab4b0 | return  |  | (const, 0x1, 4) | inferred |
| 289 | 0x3ab4b0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x86, 4) | inferred |
| 290 | 0x3ab4b0 | (unique, 0x1000011b, 8) = copy((const, 0x8187cd, 8)) | (unique, 0x1000011b, 8) | (const, 0x8187cd, 8) | inferred |
| 291 | 0x3ab4b4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 292 | 0x3ab4b4 | return  |  | (const, 0x1, 4) | inferred |
| 293 | 0x3ab4b4 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x79, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x79, 4) | inferred |
| 294 | 0x3ab4b4 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x79, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x79, 4) | inferred |
| 295 | 0x3ab4b4 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x79, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x79, 4) | inferred |
| 296 | 0x3ab4b4 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x79, 4) | inferred |
| 297 | 0x3ab4b4 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x79, 4) | inferred |
| 298 | 0x3ab4b4 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x79, 4) | inferred |
| 299 | 0x3ab4b4 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x79, 4) | inferred |
| 300 | 0x3ab4b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x79, 4) | inferred |
| 301 | 0x3ab4b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | inferred |
| 302 | 0x3ab4c4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000123, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000123, 8) | inferred |
| 303 | 0x3ab4c4 | return  |  | (const, 0x1, 4) | inferred |
| 304 | 0x3ab4c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4) | inferred |
| 305 | 0x3ab4c4 | (unique, 0x10000123, 8) = copy((const, 0x8187ec, 8)) | (unique, 0x10000123, 8) | (const, 0x8187ec, 8) | inferred |
| 306 | 0x3ab4c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x3ab4c8 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 308 | 0x3ab4c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x30, 8) | inferred |
| 309 | 0x3ab4d0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 310 | 0x3ab4d0 | return  |  | (const, 0x1, 4) | inferred |
| 311 | 0x3ab4d0 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x1a1, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x1a1, 4) | inferred |
| 312 | 0x3ab4d0 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x1a1, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x1a1, 4) | inferred |
| 313 | 0x3ab4d0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x1a1, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x1a1, 4) | inferred |
| 314 | 0x3ab4d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a1, 4) | inferred |
| 315 | 0x3ab4e0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000012b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000012b, 8) | inferred |
| 316 | 0x3ab4e0 | return  |  | (const, 0x1, 4) | inferred |
| 317 | 0x3ab4e0 | (stack, 0xfffffffffffffb30, 8) = indirect((stack, 0xfffffffffffffb30, 8), (const, 0x18e, 4)) | (stack, 0xfffffffffffffb30, 8) | (stack, 0xfffffffffffffb30, 8), (const, 0x18e, 4) | inferred |
| 318 | 0x3ab4e0 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x18e, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x18e, 4) | inferred |
| 319 | 0x3ab4e0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x18e, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x18e, 4) | inferred |
| 320 | 0x3ab4e0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x18e, 4) | inferred |
| 321 | 0x3ab4e0 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x18e, 4) | inferred |
| 322 | 0x3ab4e0 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x18e, 4) | inferred |
| 323 | 0x3ab4e0 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x18e, 4) | inferred |
| 324 | 0x3ab4e0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4) | inferred |
| 325 | 0x3ab4e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18e, 4) | inferred |
| 326 | 0x3ab4e0 | (unique, 0x1000012b, 8) = copy((const, 0x818988, 8)) | (unique, 0x1000012b, 8) | (const, 0x818988, 8) | inferred |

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

**Basic Blocks:** 31 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab274\n0x3ab2a4"]
    BB1["Block 1\n0x3ab2c0\n0x3ab2d0"]
    BB2["Block 2\n0x3ab4b8\n0x3ab4c4"]
    BB3["Block 3\n0x3ab2d4\n0x3ab2e8"]
    BB4["Block 4\n0x3ab2f8\n0x3ab2f8"]
    BB5["Block 5\n0x3ab2ec\n0x3ab2f4"]
    BB6["Block 6\n0x3ab2fc\n0x3ab31c"]
    BB7["Block 7\n0x3ab4c8\n0x3ab4d0"]
    BB8["Block 8\n0x3ab320\n0x3ab320"]
    BB9["Block 9\n0x3ab3c8\n0x3ab3c8"]
    BB10["Block 10\n0x3ab324\n0x3ab398"]
    BB11["Block 11\n0x3ab39c\n0x3ab3bc"]
    BB12["Block 12\n0x3ab3c0\n0x3ab3c4"]
    BB13["Block 13\n0x3ab3cc\n0x3ab3e0"]
    BB14["Block 14\n0x3ab3ec\n0x3ab3f0"]
    BB15["Block 15\n0x3ab3f0\n0x3ab3f0"]
    BB16["Block 16\n0x3ab3f0\n0x3ab408"]
    BB17["Block 17\n0x3ab40c\n0x3ab428"]
    BB18["Block 18\n0x3ab42c\n0x3ab430"]
    BB19["Block 19\n0x3ab434\n0x3ab434"]
    BB20["Block 20\n0x3ab3e4\n0x3ab3e8"]
    BB21["Block 21\n0x3ab438\n0x3ab438"]
    BB22["Block 22\n0x3ab4d4\n0x3ab4e0"]
    BB23["Block 23\n0x3ab43c\n0x3ab43c"]
    BB24["Block 24\n0x3ab440\n0x3ab474"]
    BB25["Block 25\n0x3ab2a8\n0x3ab2ac"]
    BB26["Block 26\n0x3ab4a4\n0x3ab4b0"]
    BB27["Block 27\n0x3ab2b0\n0x3ab2bc"]
    BB28["Block 28\n0x3ab478\n0x3ab484"]
    BB29["Block 29\n0x3ab4b4\n0x3ab4b4"]
    BB30["Block 30\n0x3ab488\n0x3ab4a0"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB14
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ab274 | 0x3ab2a4 | 0 | 2 |
| 1 | 0x3ab2c0 | 0x3ab2d0 | 1 | 2 |
| 2 | 0x3ab4b8 | 0x3ab4c4 | 1 | 0 |
| 3 | 0x3ab2d4 | 0x3ab2e8 | 1 | 2 |
| 4 | 0x3ab2f8 | 0x3ab2f8 | 1 | 1 |
| 5 | 0x3ab2ec | 0x3ab2f4 | 1 | 1 |
| 6 | 0x3ab2fc | 0x3ab31c | 2 | 2 |
| 7 | 0x3ab4c8 | 0x3ab4d0 | 1 | 0 |
| 8 | 0x3ab320 | 0x3ab320 | 1 | 2 |
| 9 | 0x3ab3c8 | 0x3ab3c8 | 1 | 1 |
| 10 | 0x3ab324 | 0x3ab398 | 1 | 2 |
| 11 | 0x3ab39c | 0x3ab3bc | 1 | 1 |
| 12 | 0x3ab3c0 | 0x3ab3c4 | 2 | 1 |
| 13 | 0x3ab3cc | 0x3ab3e0 | 2 | 1 |
| 14 | 0x3ab3ec | 0x3ab3f0 | 2 | 2 |
| 15 | 0x3ab3f0 | 0x3ab3f0 | 1 | 1 |
| 16 | 0x3ab3f0 | 0x3ab408 | 2 | 2 |
| 17 | 0x3ab40c | 0x3ab428 | 1 | 1 |
| 18 | 0x3ab42c | 0x3ab430 | 2 | 2 |
| 19 | 0x3ab434 | 0x3ab434 | 1 | 2 |
| 20 | 0x3ab3e4 | 0x3ab3e8 | 1 | 1 |
| 21 | 0x3ab438 | 0x3ab438 | 2 | 2 |
| 22 | 0x3ab4d4 | 0x3ab4e0 | 1 | 0 |
| 23 | 0x3ab43c | 0x3ab43c | 1 | 2 |
| 24 | 0x3ab440 | 0x3ab474 | 1 | 1 |
| 25 | 0x3ab2a8 | 0x3ab2ac | 1 | 2 |
| 26 | 0x3ab4a4 | 0x3ab4b0 | 1 | 0 |
| 27 | 0x3ab2b0 | 0x3ab2bc | 1 | 1 |
| 28 | 0x3ab478 | 0x3ab484 | 3 | 2 |
| 29 | 0x3ab4b4 | 0x3ab4b4 | 1 | 0 |
| 30 | 0x3ab488 | 0x3ab4a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab274\n0x3ab2a7"]
    BB1["Block 1\n0x3ab2a8\n0x3ab2af"]
    BB2["Block 2\n0x3ab2b0\n0x3ab2bf"]
    BB3["Block 3\n0x3ab2c0\n0x3ab2d3"]
    BB4["Block 4\n0x3ab2d4\n0x3ab2eb"]
    BB5["Block 5\n0x3ab2ec\n0x3ab2f7"]
    BB6["Block 6\n0x3ab2f8\n0x3ab2fb"]
    BB7["Block 7\n0x3ab2fc\n0x3ab31f"]
    BB8["Block 8\n0x3ab320\n0x3ab323"]
    BB9["Block 9\n0x3ab324\n0x3ab39b"]
    BB10["Block 10\n0x3ab39c\n0x3ab3bf"]
    BB11["Block 11\n0x3ab3c0\n0x3ab3c7"]
    BB12["Block 12\n0x3ab3c8\n0x3ab3cb"]
    BB13["Block 13\n0x3ab3cc\n0x3ab3e3"]
    BB14["Block 14\n0x3ab3e4\n0x3ab3eb"]
    BB15["Block 15\n0x3ab3ec\n0x3ab40b"]
    BB16["Block 16\n0x3ab40c\n0x3ab42b"]
    BB17["Block 17\n0x3ab42c\n0x3ab433"]
    BB18["Block 18\n0x3ab434\n0x3ab437"]
    BB19["Block 19\n0x3ab438\n0x3ab43b"]
    BB20["Block 20\n0x3ab43c\n0x3ab43f"]
    BB21["Block 21\n0x3ab440\n0x3ab477"]
    BB22["Block 22\n0x3ab478\n0x3ab487"]
    BB23["Block 23\n0x3ab488\n0x3ab4a3"]
    BB24["Block 24\n0x3ab4a4\n0x3ab4b3"]
    BB25["Block 25\n0x3ab4b4\n0x3ab4b7"]
    BB26["Block 26\n0x3ab4b8\n0x3ab4c7"]
    BB27["Block 27\n0x3ab4c8\n0x3ab4d3"]
    BB28["Block 28\n0x3ab4d4\n0x3ab4e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB22
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ab274 | 0x3ab2a7 | 13 |
| 1 | 0x3ab2a8 | 0x3ab2af | 2 |
| 2 | 0x3ab2b0 | 0x3ab2bf | 4 |
| 3 | 0x3ab2c0 | 0x3ab2d3 | 5 |
| 4 | 0x3ab2d4 | 0x3ab2eb | 6 |
| 5 | 0x3ab2ec | 0x3ab2f7 | 3 |
| 6 | 0x3ab2f8 | 0x3ab2fb | 1 |
| 7 | 0x3ab2fc | 0x3ab31f | 9 |
| 8 | 0x3ab320 | 0x3ab323 | 1 |
| 9 | 0x3ab324 | 0x3ab39b | 30 |
| 10 | 0x3ab39c | 0x3ab3bf | 9 |
| 11 | 0x3ab3c0 | 0x3ab3c7 | 2 |
| 12 | 0x3ab3c8 | 0x3ab3cb | 1 |
| 13 | 0x3ab3cc | 0x3ab3e3 | 6 |
| 14 | 0x3ab3e4 | 0x3ab3eb | 2 |
| 15 | 0x3ab3ec | 0x3ab40b | 8 |
| 16 | 0x3ab40c | 0x3ab42b | 8 |
| 17 | 0x3ab42c | 0x3ab433 | 2 |
| 18 | 0x3ab434 | 0x3ab437 | 1 |
| 19 | 0x3ab438 | 0x3ab43b | 1 |
| 20 | 0x3ab43c | 0x3ab43f | 1 |
| 21 | 0x3ab440 | 0x3ab477 | 14 |
| 22 | 0x3ab478 | 0x3ab487 | 4 |
| 23 | 0x3ab488 | 0x3ab4a3 | 7 |
| 24 | 0x3ab4a4 | 0x3ab4b3 | 4 |
| 25 | 0x3ab4b4 | 0x3ab4b7 | 1 |
| 26 | 0x3ab4b8 | 0x3ab4c7 | 4 |
| 27 | 0x3ab4c8 | 0x3ab4d3 | 3 |
| 28 | 0x3ab4d4 | 0x3ab4e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 27 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef png_const_charp char * |
| parameter | text | typedef png_const_charp char * |
| parameter | compression | int |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3ab0b0, 8) |
| call_arg | callee: (ram, 0x32c930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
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
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_write_zTXt["png_write_zTXt"]
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_write_zTXt
    None_callee[""]
    png_write_zTXt -->|"call"| None_callee
    png_write_tEXt_callee["png_write_tEXt"]
    png_write_zTXt -->|"call"| png_write_tEXt_callee
    png_check_keyword_callee["png_check_keyword"]
    png_write_zTXt -->|"call"| png_check_keyword_callee
    strlen_callee["strlen"]
    png_write_zTXt -->|"call"| strlen_callee
    png_text_compress_callee["png_text_compress"]
    png_write_zTXt -->|"call"| png_text_compress_callee
    None_callee[""]
    png_write_zTXt -->|"call"| None_callee
    None_callee[""]
    png_write_zTXt -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_zTXt -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_zTXt -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_zTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_zTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_zTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_zTXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_zTXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_zTXt -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_zTXt -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_zTXt -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_write_zTXt -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_zTXt -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_zTXt -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_zTXt` | `—` | `0x32eab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3ab290` | No | No |  |
| `png_write_tEXt` | `—` | `0x3ab0b0` | `0x3ab2b8` | No | No |  |
| `png_check_keyword` | `—` | `0x32c930` | `0x3ab2cc` | No | Yes | png_check_keyword |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3ab2f0` | No | Yes | strlen |
| `png_text_compress` | `—` | `0x3aa030` | `0x3ab318` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3ab36c` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3ab36c` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3ab370` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3ab37c` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab38c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab3ac` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab3bc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab418` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab428` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab474` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3ab4b0` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ab4b4` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x3ab4c4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3ab4d0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3ab4e0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948608` | — | — | DATA | No | Yes |
| `0x32eabc` | png_write_zTXt | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8b8` | — | — | INDIRECTION | No | Yes |
| `0x896c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_write_zTXt | — | WRITE | Yes | Yes |
