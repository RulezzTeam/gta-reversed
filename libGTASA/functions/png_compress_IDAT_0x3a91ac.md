# Function: `png_compress_IDAT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a91ac` |
| **Signature** | `void png_compress_IDAT(png_structrp png_ptr, png_const_bytep input, png_alloc_size_t input_len, int flush)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 332 |
| **Body Range** | `0x3a91ac` .. `0x3a96db` |

## Function Metadata

**Comment:**

pngwutil.c:932
DWARF DIE: 18dad7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a91ac
 * Signature: void png_compress_IDAT(png_structrp png_ptr, png_const_bytep input, png_alloc_size_t input_len, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_image_size @ 0x3a9954 | (global)
 * CALLEE: png_deflate_claim @ 0x3a96dc | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: deflate @ 0x31e000 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * TYPE: png_byte * | png_byte
 * TYPE: uint | uint
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: int | int
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: png_compression_buffer * | png_compression_buffer
 * TYPE: typedef png_compression_bufferp png_compression_buffer * | typedef png_compression_bufferp png_compression_buffer
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: ulong | ulong
 */

/* pngwutil.c:932
   DWARF DIE: 18dad7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_compress_IDAT(png_structrp png_ptr,png_const_bytep input,png_alloc_size_t input_len,
                      int flush)

{
  png_byte *ppVar1;
  uint uVar2;
  uInt uVar3;
  png_uint_32 pVar4;
  byte bVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  png_alloc_size_t pVar9;
  png_compression_buffer *ptr;
  png_compression_bufferp ppVar10;
  ulong uVar11;
  uint uVar12;
  png_byte pVar13;
  int iVar14;
  png_compression_buffer *ppVar15;
  uint uVar16;
  png_byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  png_byte local_6c [4];
  long local_68;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ret@[???]
                       Unresolved local var: uInt avail@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_bytep data@[???]
                       Unresolved local var: uInt size@[???]
                       Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16] */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (png_ptr->zowner != 0x49444154) {
    ppVar10 = png_ptr->zbuffer_list;
    if (ppVar10 == (png_compression_bufferp)0x0) {
      ppVar10 = png_malloc(png_ptr,(ulong)png_ptr->zbuffer_size + 8);
      png_ptr->zbuffer_list = ppVar10;
      ppVar10->next = (png_compression_buffer *)0x0;
    }
    else {
                    /* Begin: inline void png_free_buffer_list(png_structrp png_ptr,
                       png_compression_bufferp * listp)
                       Unresolved local var: png_compression_bufferp list@[???] */
      ptr = ppVar10->next;
      if (ptr != (png_compression_buffer *)0x0) {
        ppVar10->next = (png_compression_buffer *)0x0;
        do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: png_compression_bufferp next@[???] */
          ppVar15 = ptr->next;
          png_free(png_ptr,ptr);
          ptr = ppVar15;
        } while (ppVar15 != (png_compression_buffer *)0x0);
      }
    }
    pVar9 = png_image_size(png_ptr);
    iVar8 = png_deflate_claim(png_ptr,0x49444154,pVar9);
    if (iVar8 != 0) {
LAB_003a96c0:
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,(png_ptr->zstream).msg);
    }
    uVar3 = png_ptr->zbuffer_size;
    (png_ptr->zstream).next_out = png_ptr->zbuffer_list->output;
    (png_ptr->zstream).avail_out = uVar3;
  }
  (png_ptr->zstream).next_in = input;
  (png_ptr->zstream).avail_in = 0;
LAB_003a9454:
  do {
    uVar11 = input_len;
    if (0xfffffffe < input_len) {
      uVar11 = 0xffffffff;
    }
    iVar8 = 0;
    if (input_len - uVar11 == 0) {
      iVar8 = flush;
    }
    (png_ptr->zstream).avail_in = (uInt)uVar11;
    iVar8 = deflate((z_streamp)&png_ptr->zstream,iVar8);
    uVar12 = (png_ptr->zstream).avail_in;
    uVar16 = (png_ptr->zstream).avail_out;
    (png_ptr->zstream).avail_in = 0;
    input_len = (input_len - uVar11) + (ulong)uVar12;
    if (uVar16 == 0) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: uInt size@[???]
                       Unresolved local var: png_bytep data@[???] */
      ppVar10 = png_ptr->zbuffer_list;
      uVar16 = png_ptr->zbuffer_size;
      ppVar1 = ppVar10->output;
                    /* Begin: inline void optimize_cmf(png_bytep data, png_alloc_size_t data_size)
                        */
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: uint z_cmf@[???] */
      if ((((((byte)png_ptr->mode >> 2 & 1) == 0) && (png_ptr->compression_type == '\0')) &&
          (pVar9 = png_image_size(png_ptr), pVar9 < 0x4001)) &&
         ((bVar5 = *ppVar1, (bVar5 & 0xf) == 8 && ((bVar5 & 0xf0) < 0x71)))) {
        bVar7 = bVar5 >> 4;
                    /* Begin: lexical_block_0_1_0_0_0
                       Unresolved local var: uint z_cinfo@[???]
                       Unresolved local var: uint half_z_window_size@[???] */
        uVar11 = (ulong)(uint)(0x80 << (ulong)bVar7);
        if (pVar9 <= uVar11) {
                    /* Begin: lexical_block_0_1_0_0_0_0
                       Unresolved local var: uint tmp@[???] */
          pVar13 = (bVar5 & 0xf0) + 8;
          uVar12 = (uint)bVar7 << 0xc | 0x800;
          iVar14 = -(uint)bVar7;
          do {
            iVar14 = iVar14 + 1;
            uVar12 = uVar12 - 0x1000;
            pVar13 = pVar13 + 0xf0;
            if (iVar14 == 0) break;
            uVar11 = uVar11 >> 1;
          } while (pVar9 <= uVar11);
          ppVar10->output[0] = pVar13;
          uVar2 = (byte)ppVar10->field_0x9 & 0xe0;
          bVar5 = (byte)uVar2;
          ppVar10->field_0x9 = (bVar5 + (char)((uVar12 | uVar2) / 0x1f) * -0x1f | bVar5) ^ 0x1f;
        }
      }
      if (uVar16 != 0) {
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
        if ((int)uVar16 < 0) goto LAB_003a96a0;
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16] */
        png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
        local_70 = (png_byte)(uVar16 >> 0x18);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
        local_6f = (undefined1)(uVar16 >> 0x10);
        local_6e = (undefined1)(uVar16 >> 8);
        local_6d = (undefined1)uVar16;
        builtin_memcpy(local_6c,"IDAT",4);
        png_write_data(png_ptr,&local_70,8);
        png_ptr->chunk_name = 0x49444154;
        png_reset_crc(png_ptr);
        png_calculate_crc(png_ptr,local_6c,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
        png_ptr->io_state = 0x42;
        png_write_data(png_ptr,ppVar1,(ulong)uVar16);
        png_calculate_crc(png_ptr,ppVar1,(ulong)uVar16);
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
        pVar4 = png_ptr->crc;
        png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
        local_70 = (png_byte)(pVar4 >> 0x18);
        local_6f = (undefined1)(pVar4 >> 0x10);
        local_6e = (undefined1)(pVar4 >> 8);
        local_6d = (undefined1)pVar4;
        png_write_data(png_ptr,&local_70,4);
      }
      uVar12 = png_ptr->mode;
      (png_ptr->zstream).next_out = ppVar1;
      (png_ptr->zstream).avail_out = uVar16;
      png_ptr->mode = uVar12 | 4;
      if ((flush != 0) && (iVar8 == 0)) goto LAB_003a9454;
    }
    if (iVar8 != 0) {
      if ((flush != 4) || (iVar8 != 1)) {
        png_zstream_error(png_ptr,iVar8);
        goto LAB_003a96c0;
      }
      ppVar10 = png_ptr->zbuffer_list;
      ppVar1 = ppVar10->output;
      uVar16 = png_ptr->zbuffer_size - uVar16;
                    /* Begin: inline void optimize_cmf(png_bytep data, png_alloc_size_t data_size)
                        */
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: uint z_cmf@[???] */
      if ((((((byte)png_ptr->mode >> 2 & 1) != 0) || (png_ptr->compression_type != '\0')) ||
          (pVar9 = png_image_size(png_ptr), 0x4000 < pVar9)) ||
         ((bVar5 = *ppVar1, (bVar5 & 0xf) != 8 || (0x70 < (bVar5 & 0xf0))))) goto LAB_003a9570;
      bVar7 = bVar5 >> 4;
                    /* Begin: lexical_block_0_0_1_0_0
                       Unresolved local var: uint z_cinfo@[???]
                       Unresolved local var: uint half_z_window_size@[???] */
      uVar11 = (ulong)(uint)(0x80 << (ulong)bVar7);
      if (uVar11 < pVar9) goto LAB_003a9570;
                    /* Begin: lexical_block_0_0_1_0_0_0
                       Unresolved local var: uint tmp@[???] */
      pVar13 = (bVar5 & 0xf0) + 8;
      uVar12 = (uint)bVar7 << 0xc | 0x800;
      iVar8 = -(uint)bVar7;
      goto LAB_003a9510;
    }
  } while (input_len != 0);
  if (flush == 4) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Z_OK on Z_FINISH with output space");
  }
  goto LAB_003a966c;
  while (uVar11 = uVar11 >> 1, pVar9 <= uVar11) {
LAB_003a9510:
    iVar8 = iVar8 + 1;
    uVar12 = uVar12 - 0x1000;
    pVar13 = pVar13 + 0xf0;
    if (iVar8 == 0) break;
  }
  ppVar10->output[0] = pVar13;
  uVar2 = (byte)ppVar10->field_0x9 & 0xe0;
  bVar5 = (byte)uVar2;
  ppVar10->field_0x9 = (bVar5 + (char)((uVar12 | uVar2) / 0x1f) * -0x1f | bVar5) ^ 0x1f;
LAB_003a9570:
  if (uVar16 != 0) {
    if ((int)uVar16 < 0) {
LAB_003a96a0:
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"length exceeds PNG maximum");
    }
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_70 = (png_byte)(uVar16 >> 0x18);
    local_6f = (undefined1)(uVar16 >> 0x10);
    local_6e = (undefined1)(uVar16 >> 8);
    local_6d = (undefined1)uVar16;
    builtin_memcpy(local_6c,"IDAT",4);
    png_write_data(png_ptr,&local_70,8);
    png_ptr->chunk_name = 0x49444154;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_6c,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,ppVar1,(ulong)uVar16);
    png_calculate_crc(png_ptr,ppVar1,(ulong)uVar16);
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
    pVar4 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_70 = (png_byte)(pVar4 >> 0x18);
    local_6f = (undefined1)(pVar4 >> 0x10);
    local_6e = (undefined1)(pVar4 >> 8);
    local_6d = (undefined1)pVar4;
    png_write_data(png_ptr,&local_70,4);
  }
  uVar12 = png_ptr->mode;
  (png_ptr->zstream).avail_out = 0;
  (png_ptr->zstream).next_out = (Bytef *)0x0;
  png_ptr->zowner = 0;
  png_ptr->mode = uVar12 | 0xc;
LAB_003a966c:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a91cc` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a91d4` | **INT_ADD** | `(unique, 0x1000055b, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a91d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a91d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 4 | `0x3a91e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a91e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a91f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3a91fc` | **CBRANCH** | `` | `(ram, 0x3a9278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a9200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3a9200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a9204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3a9204` | **CBRANCH** | `` | `(ram, 0x3a922c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a9208` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 13 | `0x3a9208` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a920c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3a920c` | **CBRANCH** | `` | `(ram, 0x3a9244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a9210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3a9210` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a9210` | **COPY** | `(unique, 0x1000054b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a9214` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 20 | `0x3a9214` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000054b, 8), (unique, 0x10000553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3a9214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3a9214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3a9214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3a9214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3a9214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3a9214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3a9214` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a921c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x3a921c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a921c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a921c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a921c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a921c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a921c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3a9224` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3a9224` | **CBRANCH** | `` | `(ram, 0x3a9214, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a9224` | **COPY** | `(unique, 0x10000553, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 38 | `0x3a922c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x3a922c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3a922c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a9234` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x3a9238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x3a9238` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a9238` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a9238` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a9238` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a9238` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a9238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x3a923c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a9240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3a9240` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a9244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3a9244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3a9244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3a9244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3a9244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3a9244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a9248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3a9954, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x3a9248` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a9248` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3a9248` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3a9248` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a9248` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a9248` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a925c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a96dc, 8), (register, 0x4000, 8), (const, 0x49444154, 4), (r...` | Direct function call |
| 67 | `0x3a925c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a925c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a925c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3a925c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3a925c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3a925c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3a9260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3a9260` | **CBRANCH** | `` | `(ram, 0x3a96c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3a9264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3a9264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3a9268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x3a9268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3a926c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3a9270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 81 | `0x3a9270` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a9270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3a9274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x3a9274` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3a9274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3a9278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3a9278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3a9278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3a9278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a9278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a9278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a927c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3a9280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (register, 0x4008, 8)` | Store value to memory address |
| 94 | `0x3a9280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3a9280` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a9288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a928c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x3a928c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3a928c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3a9290` | **BRANCH** | `` | `(ram, 0x3a9454, 1)` | Unconditional jump to target address |
| 101 | `0x3a9294` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x3a9294` | **CBRANCH** | `` | `(ram, 0x3a9454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3a929c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3a929c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3a92a0` | **LOAD** | `(unique, 0x100004e3, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x3a92a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3a92a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3a92a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x3a92a4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3a92a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3a92a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3a92ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x3a92ac` | **CBRANCH** | `` | `(ram, 0x3a936c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3a92ac` | **INT_RIGHT** | `(unique, 0x100001a4, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x3a92ac` | **INT_AND** | `(unique, 0x100001a5, 1)` | `(unique, 0x100001a4, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x3a92b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x3a92b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x450, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3a92b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x3a92b4` | **CBRANCH** | `` | `(ram, 0x3a936c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3a92bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3a9954, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x3a92bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a92bc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3a92bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3a92bc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3a92bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3a92bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3a92c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x4001, 8)` | Unsigned integer less-than (<) |
| 128 | `0x3a92c4` | **CBRANCH** | `` | `(ram, 0x3a936c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3a92c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 130 | `0x3a92cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 131 | `0x3a92d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 132 | `0x3a92d4` | **CBRANCH** | `` | `(ram, 0x3a936c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3a92d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 134 | `0x3a92e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 1), (const, 0x71, 1)` | Unsigned integer less-than (<) |
| 135 | `0x3a92e0` | **CBRANCH** | `` | `(ram, 0x3a936c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3a92e4` | **INT_ZEXT** | `(unique, 0x100000fc, 8)` | `(unique, 0x100001a6, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3a92e4` | **INT_RIGHT** | `(unique, 0x100001a6, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x3a92ec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x80, 4), (unique, 0x100000fc, 8)` | Left bit shift |
| 139 | `0x3a92ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000056b, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x3a92ec` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100001a6, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x3a92ec` | **CAST** | `(unique, 0x1000056b, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 142 | `0x3a92f4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 143 | `0x3a92f4` | **CBRANCH** | `` | `(ram, 0x3a936c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3a9300` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer addition |
| 145 | `0x3a9304` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0xc, 4)` | Left bit shift |
| 146 | `0x3a9304` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x800, 4)` | Bitwise OR |
| 147 | `0x3a9308` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x100001ba, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x3a9308` | **INT_2COMP** | `(unique, 0x10000110, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 149 | `0x3a930c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0x1000, 4)` | Integer subtraction |
| 150 | `0x3a930c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x1000011c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a930c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x28400, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3a930c` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(unique, 0x10000110, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3a930c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x22f00, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3a9310` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(register, 0x4050, 1), (const, 0xf0, 1)` | Integer addition |
| 155 | `0x3a9314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x3a9314` | **CBRANCH** | `` | `(ram, 0x3a9328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3a9318` | **INT_RIGHT** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x3a9324` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x1000011c, 8)` | Unsigned integer less-than-or-equal (<=) |
| 159 | `0x3a9324` | **CBRANCH** | `` | `(ram, 0x3a930c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3a9328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x3a9328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3a932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 163 | `0x3a932c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3a9338` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Bitwise AND |
| 165 | `0x3a9338` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000056f, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3a9338` | **CAST** | `(unique, 0x1000056f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 167 | `0x3a933c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x79000, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 168 | `0x3a9350` | **INT_DIV** | `(unique, 0x50c00, 4)` | `(unique, 0x5a100, 4), (const, 0x1f, 4)` | Unsigned integer division |
| 169 | `0x3a935c` | **INT_ADD** | `(unique, 0x100001c4, 1)` | `(unique, 0x100001c6, 1), (unique, 0x100001c7, 1)` | Integer addition |
| 170 | `0x3a935c` | **INT_MULT** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001c8, 1), (const, 0xe1, 1)` | Integer multiplication |
| 171 | `0x3a9360` | **INT_OR** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001c6, 1)` | Bitwise OR |
| 172 | `0x3a9364` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x100001c2, 1), (const, 0x1f, 1)` | Bitwise exclusive OR |
| 173 | `0x3a9368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 174 | `0x3a9368` | **SUBPIECE** | `(unique, 0x100001c6, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x3a9368` | **SUBPIECE** | `(unique, 0x100001c8, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3a9368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3a936c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x3a936c` | **CBRANCH** | `` | `(ram, 0x3a9438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3a936c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3a936c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3a936c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3a936c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3a936c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3a936c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3a9370` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000570, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 186 | `0x3a9370` | **CBRANCH** | `` | `(ram, 0x3a96a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3a9370` | **CAST** | `(unique, 0x10000570, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 188 | `0x3a9378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 189 | `0x3a9378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3a9380` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100004e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3a9380` | **INT_RIGHT** | `(unique, 0x100004e7, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x3a9394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3a93a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100004eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3a93a0` | **INT_RIGHT** | `(unique, 0x100004eb, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x3a93a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100004ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x3a93a4` | **INT_RIGHT** | `(unique, 0x100004ef, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x3a93a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x3a93ac` | **CALLOTHER** | `(unique, 0x100004f3, 8)` | `(const, 0x10000000, 4), (const, 0x2c8fa651003a93ac, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 199 | `0x3a93ac` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100004fb, 8), (unique, 0x100004f3,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x3a93ac` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3a93ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3a93b0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 203 | `0x3a93b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74700, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3a93b0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74700, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3a93b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3a93b0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3a93b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3a93b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3a93c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49444154, 4)` | Store value to memory address |
| 210 | `0x3a93c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3a93c4` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 212 | `0x3a93c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3a93c4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3a93c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3a93c4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3a93c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3a93c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3a93d4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 219 | `0x3a93d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3a93d4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3a93d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3a93d4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3a93d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3a93d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3a93e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 226 | `0x3a93e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3a93ec` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 228 | `0x3a93ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3a93ec` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3a93ec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3a93ec` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3a93ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3a93ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3a93fc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 235 | `0x3a93fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3a93fc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3a93fc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3a93fc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3a93fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3a93fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3a9400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x3a9400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3a9408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 244 | `0x3a9408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3a940c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3a9424` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000503, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x3a9424` | **INT_RIGHT** | `(unique, 0x10000503, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x3a9428` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000507, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x3a9428` | **INT_RIGHT** | `(unique, 0x10000507, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x3a942c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000050b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x3a942c` | **INT_RIGHT** | `(unique, 0x1000050b, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x3a9430` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x3a9434` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 254 | `0x3a9434` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74700, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3a9434` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74700, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3a9434` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3a9434` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3a9434` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3a9434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3a9438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x3a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3a9438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3a9438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3a943c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 269 | `0x3a943c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3a943c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3a9440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 272 | `0x3a9440` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3a9440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3a9444` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 275 | `0x3a9448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 276 | `0x3a9448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3a944c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x3a944c` | **CBRANCH** | `` | `(ram, 0x3a9488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3a9450` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x3a9450` | **CBRANCH** | `` | `(ram, 0x3a9488, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3a9454` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffe, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 282 | `0x3a9454` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3a9454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3a9454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3a9454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3a9454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3a9454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3a9454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3a9458` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3a9458` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 291 | `0x3a9458` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000543, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3a9458` | **COPY** | `(unique, 0x10000543, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 293 | `0x3a945c` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 294 | `0x3a945c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 295 | `0x3a9460` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x3a9460` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3a9460` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000053f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3a9460` | **COPY** | `(unique, 0x1000053b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 299 | `0x3a9460` | **COPY** | `(unique, 0x1000053f, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 300 | `0x3a9468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 301 | `0x3a9468` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x3a9468` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3a9468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3a946c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e000, 8), (unique, 0x10000563, 8), (unique, 0x3b200, 4)` | Direct function call |
| 305 | `0x3a946c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3a946c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3a946c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3a946c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3a946c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3a946c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3a946c` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 312 | `0x3a9470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x3a9470` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x3a9470` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3a9470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3a9474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x3a9474` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3a9474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3a947c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x3a947c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3a947c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3a9480` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x7ba00, 8), (register, 0x4040, 8)` | Integer addition |
| 323 | `0x3a9484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x3a9484` | **CBRANCH** | `` | `(ram, 0x3a929c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3a9488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x3a9488` | **CBRANCH** | `` | `(ram, 0x3a9294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3a9488` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3a9488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3a9488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3a9488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3a9488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3a9488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3a9488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3a948c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 335 | `0x3a9490` | **CBRANCH** | `` | `(ram, 0x3a96b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x3a9494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 337 | `0x3a9498` | **CBRANCH** | `` | `(ram, 0x3a96b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3a949c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x3a949c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3a94a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x3a94a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3a94a4` | **LOAD** | `(unique, 0x1000050f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x3a94a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3a94a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000050f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x3a94a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3a94ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 347 | `0x3a94b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x3a94b0` | **CBRANCH** | `` | `(ram, 0x3a9570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3a94b0` | **INT_RIGHT** | `(unique, 0x100001ab, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x3a94b0` | **INT_AND** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 351 | `0x3a94b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 352 | `0x3a94b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x450, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3a94b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 354 | `0x3a94b8` | **CBRANCH** | `` | `(ram, 0x3a9570, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 355 | `0x3a94c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3a9954, 8), (register, 0x4000, 8)` | Direct function call |
| 356 | `0x3a94c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3a94c0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3a94c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3a94c0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3a94c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3a94c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3a94c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4000, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 363 | `0x3a94c8` | **CBRANCH** | `` | `(ram, 0x3a9570, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3a94cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 365 | `0x3a94d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 366 | `0x3a94d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 367 | `0x3a94d8` | **CBRANCH** | `` | `(ram, 0x3a9570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x3a94dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 369 | `0x3a94e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x70, 1), (unique, 0x24300, 1)` | Unsigned integer less-than (<) |
| 370 | `0x3a94e4` | **CBRANCH** | `` | `(ram, 0x3a9570, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3a94e8` | **INT_ZEXT** | `(unique, 0x1000015c, 8)` | `(unique, 0x100001ad, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x3a94e8` | **INT_RIGHT** | `(unique, 0x100001ad, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x3a94f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x80, 4), (unique, 0x1000015c, 8)` | Left bit shift |
| 374 | `0x3a94f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000574, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x3a94f0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100001ad, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x3a94f0` | **CAST** | `(unique, 0x10000574, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 377 | `0x3a94f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 378 | `0x3a94f8` | **CBRANCH** | `` | `(ram, 0x3a9570, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 379 | `0x3a9504` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Integer addition |
| 380 | `0x3a9508` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0xc, 4)` | Left bit shift |
| 381 | `0x3a9508` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x800, 4)` | Bitwise OR |
| 382 | `0x3a950c` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x100001d2, 4), (const, 0x1, 4)` | Integer addition |
| 383 | `0x3a950c` | **INT_2COMP** | `(unique, 0x10000170, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 384 | `0x3a9510` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0x1000, 4)` | Integer subtraction |
| 385 | `0x3a9510` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x1000017c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3a9510` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x28400, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3a9510` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000170, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3a9510` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x22f00, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3a9514` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(register, 0x4050, 1), (const, 0xf0, 1)` | Integer addition |
| 390 | `0x3a9518` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 391 | `0x3a9518` | **CBRANCH** | `` | `(ram, 0x3a952c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3a951c` | **INT_RIGHT** | `(unique, 0x1000017c, 8)` | `(register, 0x4040, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x3a9528` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x1000017c, 8)` | Unsigned integer less-than-or-equal (<=) |
| 394 | `0x3a9528` | **CBRANCH** | `` | `(ram, 0x3a9510, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 395 | `0x3a952c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 396 | `0x3a952c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3a9530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 398 | `0x3a9530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3a953c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Bitwise AND |
| 400 | `0x3a953c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000578, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x3a953c` | **CAST** | `(unique, 0x10000578, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 402 | `0x3a9540` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x79000, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 403 | `0x3a9554` | **INT_DIV** | `(unique, 0x50c00, 4)` | `(unique, 0x5a100, 4), (const, 0x1f, 4)` | Unsigned integer division |
| 404 | `0x3a9560` | **INT_ADD** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001de, 1), (unique, 0x100001df, 1)` | Integer addition |
| 405 | `0x3a9560` | **INT_MULT** | `(unique, 0x100001df, 1)` | `(unique, 0x100001e0, 1), (const, 0xe1, 1)` | Integer multiplication |
| 406 | `0x3a9564` | **INT_OR** | `(unique, 0x100001da, 1)` | `(unique, 0x100001dc, 1), (unique, 0x100001de, 1)` | Bitwise OR |
| 407 | `0x3a9568` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x100001da, 1), (const, 0x1f, 1)` | Bitwise exclusive OR |
| 408 | `0x3a956c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 409 | `0x3a956c` | **SUBPIECE** | `(unique, 0x100001de, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x3a956c` | **SUBPIECE** | `(unique, 0x100001e0, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x3a956c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3a9570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 413 | `0x3a9570` | **CBRANCH** | `` | `(ram, 0x3a9648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x3a9570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3a9570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3a9570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3a9570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3a9570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3a9570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x3a9574` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000579, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 421 | `0x3a9574` | **CBRANCH** | `` | `(ram, 0x3a96a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3a9574` | **CAST** | `(unique, 0x10000579, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 423 | `0x3a9594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3a95a0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 425 | `0x3a95a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 426 | `0x3a95a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3a95a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000513, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x3a95a8` | **INT_RIGHT** | `(unique, 0x10000513, 4)` | `(unique, 0x79a00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x3a95ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000517, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x3a95ac` | **INT_RIGHT** | `(unique, 0x10000517, 4)` | `(unique, 0x79a00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x3a95b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000051b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x3a95b0` | **INT_RIGHT** | `(unique, 0x1000051b, 4)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 433 | `0x3a95b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x3a95b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3a95bc` | **CALLOTHER** | `(unique, 0x1000051f, 8)` | `(const, 0x10000000, 4), (const, 0x2c8fa651003a95bc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 436 | `0x3a95bc` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000527, 8), (unique, 0x1000051f,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 437 | `0x3a95bc` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3a95bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3a95c0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 440 | `0x3a95c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74700, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3a95c0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74700, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3a95c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3a95c0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3a95c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3a95c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3a95d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49444154, 4)` | Store value to memory address |
| 447 | `0x3a95d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3a95d4` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 449 | `0x3a95d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3a95d4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3a95d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3a95d4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3a95d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3a95d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3a95e4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 456 | `0x3a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3a95f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 463 | `0x3a95f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3a95fc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 465 | `0x3a95fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3a95fc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3a95fc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3a95fc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3a95fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3a95fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3a960c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 472 | `0x3a960c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3a960c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3a960c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3a960c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3a960c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3a960c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3a9610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x3a9610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3a9618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 481 | `0x3a9618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x3a961c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3a9634` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000052f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x3a9634` | **INT_RIGHT** | `(unique, 0x1000052f, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x3a9638` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000533, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x3a9638` | **INT_RIGHT** | `(unique, 0x10000533, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 487 | `0x3a963c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000537, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x3a963c` | **INT_RIGHT** | `(unique, 0x10000537, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 489 | `0x3a9640` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x3a9644` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 491 | `0x3a9644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74700, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3a9644` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74700, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3a9644` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3a9644` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3a9644` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3a9644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3a9648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 498 | `0x3a9648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3a9648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3a9648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3a9648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3a9648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3a9648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3a9648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x3a964c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 506 | `0x3a964c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3a964c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3a9650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 509 | `0x3a9650` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3a9650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3a9654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 512 | `0x3a9654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3a9658` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Bitwise OR |
| 514 | `0x3a965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 515 | `0x3a965c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3a9660` | **BRANCH** | `` | `(ram, 0x3a966c, 1)` | Unconditional jump to target address |
| 517 | `0x3a9664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 518 | `0x3a9668` | **CBRANCH** | `` | `(ram, 0x3a96cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3a966c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3a966c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3a966c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3a966c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3a966c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3a966c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3a9670` | **INT_ADD** | `(unique, 0x1000057d, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 526 | `0x3a9670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x3a9670` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 528 | `0x3a9678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 529 | `0x3a967c` | **CBRANCH** | `` | `(ram, 0x3a96b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x3a969c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 531 | `0x3a96a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3a96a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3a96a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3a96a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3a96a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x3a96a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3a96ac` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000222, 8)` | Direct function call |
| 538 | `0x3a96ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 539 | `0x3a96ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3a96ac` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3a96ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3a96ac` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3a96ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3a96ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3a96ac` | **COPY** | `(unique, 0x10000222, 8)` | `(const, 0x818929, 8)` | Direct copy/assignment of a value |
| 546 | `0x3a96b0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 547 | `0x3a96b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 548 | `0x3a96b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3a96b0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3a96b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3a96b0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3a96b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3a96b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3a96bc` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 555 | `0x3a96bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3a96bc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3a96bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3a96bc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3a96bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3a96bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3a96c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x3a96c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3a96c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3a96c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3a96c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3a96c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3a96c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3a96c0` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3a96c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3a96c8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 571 | `0x3a96c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 572 | `0x3a96c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3a96c8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3a96c8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3a96c8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3a96c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3a96c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3a96d8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000021a, 8)` | Direct function call |
| 579 | `0x3a96d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 580 | `0x3a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3a96d8` | **COPY** | `(unique, 0x1000021a, 8)` | `(const, 0x818509, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar1 | (unique, 0x23700, 8) | ? | — | 723 | 3475 | 2752 |
| ppVar1 | (unique, 0x23700, 8) | ? | — | 275 | 3504 | 3229 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 839 | 2716 | 1877 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 391 | 2728 | 2337 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 108 | 120 | 12 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 184 | 1445 | 1261 |
| iVar8 | (unique, 0x10000170, 4) | ? | — | 2665 | 2722 | 57 |
| iVar8 | (unique, 0x100001d2, 4) | ? | — | 351 | 2722 | 2371 |
| iVar8 | (unique, 0x1000053b, 4) | ? | — | 1445 | 3576 | 2131 |
| iVar8 | (unique, 0x1000053f, 4) | ? | — | 1445 | 3577 | 2132 |
| iVar8 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 184 | 992 | 808 |
| iVar8 | (register, 0x4058, 4) | ? | — | 351 | 2722 | 2371 |
| pVar9 | (register, 0x4000, 8) | ? | — | 94 | 102 | 8 |
| pVar9 | (register, 0x4000, 8) | ? | — | 707 | 827 | 120 |
| pVar9 | (register, 0x4000, 8) | ? | — | 259 | 379 | 120 |
| ptr | (unique, 0x1000054b, 8) | ? | — | 2057 | 3579 | 1522 |
| ptr | (unique, 0x10000553, 8) | ? | — | 2057 | 3580 | 1523 |
| ptr | (register, 0x4008, 8) | ? | — | 87 | 3527 | 3440 |
| ptr | (register, 0x4008, 8) | ? | — | 77 | 3579 | 3502 |
| ppVar10 | (register, 0x4000, 8) | ? | — | 1006 | 3458 | 2452 |
| ppVar10 | (register, 0x4040, 8) | ? | — | 73 | 3455 | 3382 |
| ppVar10 | (register, 0x40a8, 8) | ? | — | 231 | 3508 | 3277 |
| ppVar10 | (register, 0x40e0, 8) | ? | — | 681 | 3479 | 2798 |
| pVar4 | (unique, 0x48f00, 4) | ? | — | 945 | 3557 | 2612 |
| pVar4 | (unique, 0x48f00, 4) | ? | — | 512 | 3575 | 3063 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 723 | 3429 | 2706 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 275 | 3444 | 3169 |
| bVar5 | (unique, 0x100001c6, 1) | ? | — | 863 | 2716 | 1853 |
| bVar5 | (unique, 0x100001de, 1) | ? | — | 415 | 2728 | 2313 |
| lVar6 | (unique, 0x100000d8, 8) | ? | — | 47 | 1063 | 1016 |
| bVar7 | (unique, 0x100001a6, 1) | ? | — | 754 | 2702 | 1948 |
| bVar7 | (unique, 0x100001ad, 1) | ? | — | 306 | 2706 | 2400 |
| local_6f | (unique, 0x74700, 1) | ? | — | 1544 | 2832 | 1288 |
| local_6f | (unique, 0x74700, 1) | ? | — | 1540 | 2827 | 1287 |
| local_6f | (unique, 0x74700, 1) | ? | — | 1554 | 2821 | 1267 |
| local_6f | (unique, 0x74700, 1) | ? | — | 1550 | 2816 | 1266 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2810 | 2845 | 35 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2811 | 2843 | 32 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2811 | 2844 | 33 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2810 | 2844 | 34 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2812 | 2844 | 32 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2812 | 2813 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2813 | 2845 | 32 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2840 | 2845 | 5 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2815 | 2842 | 27 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2837 | 2842 | 5 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2816 | 2817 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2817 | 2818 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2818 | 2819 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2819 | 2820 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2820 | 2820 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2821 | 2838 | 17 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2838 | 2840 | 2 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2814 | 2840 | 26 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2814 | 2842 | 28 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2822 | 2840 | 18 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2825 | 2836 | 11 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2834 | 2837 | 3 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2827 | 2828 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2828 | 2829 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2829 | 2830 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2830 | 2831 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2831 | 2831 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2832 | 2834 | 2 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2834 | 2835 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2833 | 2835 | 2 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2826 | 2837 | 11 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2826 | 2826 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2833 | 2833 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2823 | 2841 | 18 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2824 | 2841 | 17 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2824 | 2824 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 2822 | 2822 | 0 |
| local_6e | (unique, 0x74700, 1) | ? | — | 1545 | 2868 | 1323 |
| local_6e | (unique, 0x74700, 1) | ? | — | 1541 | 2863 | 1322 |
| local_6e | (unique, 0x74700, 1) | ? | — | 1555 | 2857 | 1302 |
| local_6e | (unique, 0x74700, 1) | ? | — | 1551 | 2852 | 1301 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2846 | 2881 | 35 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2847 | 2879 | 32 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2847 | 2880 | 33 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2846 | 2880 | 34 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2848 | 2880 | 32 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2848 | 2849 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2849 | 2881 | 32 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2876 | 2881 | 5 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2851 | 2878 | 27 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2873 | 2878 | 5 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2852 | 2853 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2853 | 2854 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2854 | 2855 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2855 | 2856 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2856 | 2856 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2857 | 2874 | 17 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2874 | 2876 | 2 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2850 | 2876 | 26 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2850 | 2878 | 28 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2858 | 2876 | 18 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2861 | 2872 | 11 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2870 | 2873 | 3 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2863 | 2864 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2864 | 2865 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2865 | 2866 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2866 | 2867 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2867 | 2867 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2868 | 2870 | 2 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2870 | 2871 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2869 | 2871 | 2 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2862 | 2873 | 11 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2862 | 2862 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2869 | 2869 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2859 | 2877 | 18 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2860 | 2877 | 17 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2860 | 2860 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 2858 | 2858 | 0 |
| local_70 | (unique, 0x74700, 1) | ? | — | 1543 | 2796 | 1253 |
| local_70 | (unique, 0x74700, 1) | ? | — | 1539 | 2791 | 1252 |
| local_70 | (unique, 0x74700, 1) | ? | — | 1553 | 2785 | 1232 |
| local_70 | (unique, 0x74700, 1) | ? | — | 1549 | 2780 | 1231 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2774 | 2809 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2775 | 2807 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2775 | 2808 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2774 | 2808 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2776 | 2808 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2776 | 2777 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2777 | 2809 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2804 | 2809 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2779 | 2806 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2801 | 2806 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2780 | 2781 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2781 | 2782 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2782 | 2783 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2783 | 2784 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2784 | 2784 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2785 | 2802 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2802 | 2804 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2778 | 2804 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2778 | 2806 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2786 | 2804 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2789 | 2800 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2798 | 2801 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2791 | 2792 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2792 | 2793 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2793 | 2794 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2794 | 2795 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2795 | 2795 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2796 | 2798 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2798 | 2799 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2797 | 2799 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2790 | 2801 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2790 | 2790 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2797 | 2797 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2787 | 2805 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2788 | 2805 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2788 | 2788 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 2786 | 2786 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 2989 | 2941 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2955 | 2987 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2955 | 2988 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2954 | 2988 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2956 | 2988 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2956 | 2957 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2957 | 2989 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2984 | 2989 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2959 | 2986 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2960 | 2986 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2960 | 2961 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2961 | 2962 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2962 | 2963 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2963 | 2964 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2964 | 2965 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2965 | 2982 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2982 | 2984 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2958 | 2984 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2958 | 2986 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2966 | 2984 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2969 | 2980 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2971 | 2981 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2971 | 2972 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2972 | 2973 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2973 | 2974 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2974 | 2975 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2975 | 2976 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2976 | 2978 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2978 | 2979 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 573 | 2979 | 2406 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2970 | 2981 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2970 | 2970 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2977 | 2977 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2967 | 2985 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2968 | 2985 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2968 | 2968 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2966 | 2966 | 0 |
| local_6d | (unique, 0x74700, 1) | ? | — | 1546 | 2904 | 1358 |
| local_6d | (unique, 0x74700, 1) | ? | — | 1542 | 2899 | 1357 |
| local_6d | (unique, 0x74700, 1) | ? | — | 1556 | 2893 | 1337 |
| local_6d | (unique, 0x74700, 1) | ? | — | 1552 | 2888 | 1336 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2882 | 2917 | 35 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2883 | 2915 | 32 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2883 | 2916 | 33 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2882 | 2916 | 34 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2884 | 2916 | 32 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2884 | 2885 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2885 | 2917 | 32 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2912 | 2917 | 5 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2887 | 2914 | 27 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2909 | 2914 | 5 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2888 | 2889 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2889 | 2890 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2890 | 2891 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2891 | 2892 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2892 | 2892 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2893 | 2910 | 17 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2910 | 2912 | 2 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2886 | 2912 | 26 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2886 | 2914 | 28 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2894 | 2912 | 18 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2897 | 2908 | 11 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2906 | 2909 | 3 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2899 | 2900 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2900 | 2901 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2901 | 2902 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2902 | 2903 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2903 | 2903 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2904 | 2906 | 2 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2906 | 2907 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2905 | 2907 | 2 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2898 | 2909 | 11 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2898 | 2898 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2905 | 2905 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2895 | 2913 | 18 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2896 | 2913 | 17 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2896 | 2896 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 2894 | 2894 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2918 | 2953 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2919 | 2951 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2919 | 2952 | 33 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2918 | 2952 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2920 | 2952 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2920 | 2921 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2921 | 2953 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2948 | 2953 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2923 | 2950 | 27 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2945 | 2950 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2924 | 3554 | 630 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2924 | 2925 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2925 | 2926 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2926 | 2927 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2927 | 2928 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2928 | 2929 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2929 | 2946 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2946 | 2948 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2922 | 2948 | 26 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2922 | 2950 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2930 | 2948 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2933 | 2944 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2942 | 2945 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2935 | 3572 | 637 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2935 | 2936 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2936 | 2937 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2937 | 2938 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2938 | 2939 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2939 | 2940 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2940 | 2942 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2942 | 2943 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2941 | 2943 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2934 | 2945 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2934 | 2934 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2941 | 2941 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2931 | 2949 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2932 | 2949 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2932 | 2932 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2930 | 2930 | 0 |
| ppVar15 | (register, 0x40b0, 8) | ? | — | 84 | 3580 | 3496 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 189 | 2651 | 2462 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 686 | 3585 | 2899 |
| uVar16 | (unique, 0x79a00, 4) | ? | — | 245 | 3588 | 3343 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 245 | 2651 | 2406 |
| png_ptr | (register, 0x4000, 8) | ? | — | 87 | 3524 | 3437 |
| input | (register, 0x4008, 8) | ? | — | 136 | 136 | 0 |
| input_len | (unique, 0x24100, 8) | ? | — | 198 | 2523 | 2325 |
| input_len | (register, 0x4010, 8) | ? | — | 2523 | 2523 | 0 |
| input_len | (register, 0x40a8, 8) | ? | — | 149 | 3578 | 3429 |
| uVar11 | (unique, 0x3b500, 8) | ? | — | 166 | 2137 | 1971 |
| uVar11 | (unique, 0x3b500, 8) | ? | — | 161 | 1448 | 1287 |
| uVar11 | (unique, 0x1000011c, 8) | ? | — | 808 | 2213 | 1405 |
| uVar11 | (unique, 0x1000017c, 8) | ? | — | 360 | 2210 | 1850 |
| uVar11 | (unique, 0x10000543, 8) | ? | — | 1448 | 3578 | 2130 |
| uVar11 | (register, 0x4040, 8) | ? | — | 808 | 2213 | 1405 |
| uVar11 | (register, 0x4040, 8) | ? | — | 760 | 2213 | 1453 |
| uVar11 | (register, 0x4040, 8) | ? | — | 360 | 2210 | 1850 |
| uVar11 | (register, 0x4040, 8) | ? | — | 312 | 2210 | 1898 |
| flush | (register, 0x4018, 4) | ? | — | 211 | 3577 | 3366 |
| uVar12 | (unique, 0x28400, 4) | ? | — | 793 | 2602 | 1809 |
| uVar12 | (unique, 0x28400, 4) | ? | — | 345 | 2663 | 2318 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 186 | 187 | 1 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 980 | 986 | 6 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 547 | 558 | 11 |
| uVar12 | (unique, 0x79000, 4) | ? | — | 802 | 2602 | 1800 |
| uVar12 | (unique, 0x79000, 4) | ? | — | 354 | 2663 | 2309 |
| uVar12 | (register, 0x4048, 4) | ? | — | 802 | 2602 | 1800 |
| uVar12 | (register, 0x4048, 4) | ? | — | 354 | 2663 | 2309 |
| pVar13 | (unique, 0x22f00, 1) | ? | — | 3430 | 3431 | 1 |
| pVar13 | (unique, 0x22f00, 1) | ? | — | 3445 | 3446 | 1 |
| pVar13 | (unique, 0x78c00, 1) | ? | — | 834 | 3432 | 2598 |
| pVar13 | (unique, 0x78c00, 1) | ? | — | 386 | 3447 | 3061 |
| pVar13 | (register, 0x4050, 1) | ? | — | 3431 | 3432 | 1 |
| pVar13 | (register, 0x4050, 1) | ? | — | 3446 | 3447 | 1 |
| iVar14 | (unique, 0x10000110, 4) | ? | — | 2604 | 2710 | 106 |
| iVar14 | (unique, 0x100001ba, 4) | ? | — | 799 | 2710 | 1911 |
| iVar14 | (register, 0x4058, 4) | ? | — | 799 | 2710 | 1911 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| input | typedef png_const_bytep png_byte * | 1 |
| input_len | typedef png_alloc_size_t png_size_t | 3 |
| flush | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x3b200, 4) | 0x3a9460 | CALL@0x3a946c |
| iVar8 | (unique, 0x100001d2, 4) | 0x3a9510 | INT_ADD@0x3a950c |
| ptr | (register, 0x4008, 8) | 0x3a9214 | PTRSUB@0x3a9214, CALL@0x3a921c |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9214 | INDIRECT@0x3a921c |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9244 | INDIRECT@0x3a9248 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9278 | MULTIEQUAL@0x3a9454 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a936c | MULTIEQUAL@0x3a9438, MULTIEQUAL@0x3a96a0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9438 | MULTIEQUAL@0x3a9454, MULTIEQUAL@0x3a9488, MULTIEQUAL@0x3a9488 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9454 | INDIRECT@0x3a946c |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9488 | MULTIEQUAL@0x3a9454, INDIRECT@0x3a96bc, INDIRECT@0x3a94c0, MULTIEQUAL@0x3a9570, MULTIEQ... |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9570 | MULTIEQUAL@0x3a96a0, MULTIEQUAL@0x3a9648 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a9648 | MULTIEQUAL@0x3a966c |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a966c | INDIRECT@0x3a96b0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a96a0 | INDIRECT@0x3a96ac |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x3a96c0 | INDIRECT@0x3a96c8 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9214 | INDIRECT@0x3a921c |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9244 | INDIRECT@0x3a9248 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9278 | MULTIEQUAL@0x3a9454 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a936c | MULTIEQUAL@0x3a9438, MULTIEQUAL@0x3a96a0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9438 | MULTIEQUAL@0x3a9454, MULTIEQUAL@0x3a9488, MULTIEQUAL@0x3a9488 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9454 | INDIRECT@0x3a946c |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9488 | MULTIEQUAL@0x3a9454, INDIRECT@0x3a96bc, INDIRECT@0x3a94c0, MULTIEQUAL@0x3a9570, MULTIEQ... |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9570 | MULTIEQUAL@0x3a96a0, MULTIEQUAL@0x3a9648 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a9648 | MULTIEQUAL@0x3a966c |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a966c | INDIRECT@0x3a96b0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a96a0 | INDIRECT@0x3a96ac |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x3a96c0 | INDIRECT@0x3a96c8 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9214 | INDIRECT@0x3a921c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9244 | INDIRECT@0x3a9248 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9278 | MULTIEQUAL@0x3a9454 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a936c | MULTIEQUAL@0x3a9438, MULTIEQUAL@0x3a96a0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9438 | MULTIEQUAL@0x3a9454, MULTIEQUAL@0x3a9488, MULTIEQUAL@0x3a9488 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9454 | INDIRECT@0x3a946c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9488 | MULTIEQUAL@0x3a9454, INDIRECT@0x3a96bc, INDIRECT@0x3a94c0, MULTIEQUAL@0x3a9570, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9570 | MULTIEQUAL@0x3a96a0, MULTIEQUAL@0x3a9648 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a9648 | MULTIEQUAL@0x3a966c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a966c | INDIRECT@0x3a96b0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a96a0 | INDIRECT@0x3a96ac |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3a96c0 | INDIRECT@0x3a96c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9214 | INDIRECT@0x3a921c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9244 | INDIRECT@0x3a9248 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9278 | MULTIEQUAL@0x3a9454 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a936c | INDIRECT@0x3a93b0, MULTIEQUAL@0x3a9438, MULTIEQUAL@0x3a96a0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9438 | MULTIEQUAL@0x3a9454, MULTIEQUAL@0x3a9488, MULTIEQUAL@0x3a9488 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9454 | INDIRECT@0x3a946c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9488 | MULTIEQUAL@0x3a9454, INDIRECT@0x3a96bc, INDIRECT@0x3a94c0, MULTIEQUAL@0x3a9570, MULTIEQ... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9570 | MULTIEQUAL@0x3a96a0, INDIRECT@0x3a95c0, MULTIEQUAL@0x3a9648 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9648 | MULTIEQUAL@0x3a966c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a966c | INT_NOTEQUAL@0x3a9678, INDIRECT@0x3a96b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a96a0 | INDIRECT@0x3a96ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a96c0 | INDIRECT@0x3a96c8 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9214 | INDIRECT@0x3a921c |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9244 | INDIRECT@0x3a9248 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9278 | MULTIEQUAL@0x3a9454 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a936c | MULTIEQUAL@0x3a9438, MULTIEQUAL@0x3a96a0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9438 | MULTIEQUAL@0x3a9454, MULTIEQUAL@0x3a9488, MULTIEQUAL@0x3a9488 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9454 | INDIRECT@0x3a946c |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9488 | MULTIEQUAL@0x3a9454, INDIRECT@0x3a96bc, INDIRECT@0x3a94c0, MULTIEQUAL@0x3a9570, MULTIEQ... |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9570 | MULTIEQUAL@0x3a96a0, MULTIEQUAL@0x3a9648 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a9648 | MULTIEQUAL@0x3a966c |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a966c | INDIRECT@0x3a96b0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a96a0 | INDIRECT@0x3a96ac |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x3a96c0 | INDIRECT@0x3a96c8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9214 | INDIRECT@0x3a921c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9244 | INDIRECT@0x3a9248 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9278 | MULTIEQUAL@0x3a9454 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a936c | MULTIEQUAL@0x3a9438, MULTIEQUAL@0x3a96a0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9438 | MULTIEQUAL@0x3a9454, MULTIEQUAL@0x3a9488, MULTIEQUAL@0x3a9488 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9454 | INDIRECT@0x3a946c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9488 | MULTIEQUAL@0x3a9454, INDIRECT@0x3a96bc, INDIRECT@0x3a94c0, MULTIEQUAL@0x3a9570, MULTIEQ... |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9570 | MULTIEQUAL@0x3a96a0, MULTIEQUAL@0x3a9648 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a9648 | MULTIEQUAL@0x3a966c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a966c | INDIRECT@0x3a96b0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a96a0 | INDIRECT@0x3a96ac |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3a96c0 | INDIRECT@0x3a96c8 |
| uVar16 | (register, 0x40c8, 4) | 0x3a9488 | INT_SUB@0x3a94ac |
| input_len | (register, 0x40a8, 8) | 0x3a9454 | INT_LESS@0x3a9454, COPY@0x3a9458, INT_SUB@0x3a945c |
| uVar11 | (unique, 0x3b500, 8) | 0x3a9458 | INT_SUB@0x3a945c, SUBPIECE@0x3a9468 |
| uVar11 | (register, 0x4040, 8) | 0x3a930c | INT_RIGHT@0x3a9318 |
| uVar11 | (register, 0x4040, 8) | 0x3a9510 | INT_RIGHT@0x3a951c |
| uVar12 | (register, 0x4048, 4) | 0x3a930c | INT_SUB@0x3a930c |
| uVar12 | (register, 0x4048, 4) | 0x3a9510 | INT_SUB@0x3a9510 |
| pVar13 | (register, 0x4050, 1) | 0x3a930c | INT_ADD@0x3a9310 |
| pVar13 | (register, 0x4050, 1) | 0x3a9510 | INT_ADD@0x3a9514 |
| iVar14 | (unique, 0x100001ba, 4) | 0x3a930c | INT_ADD@0x3a9308 |

### SSA Def-Use Graph

Nodes: 311 | Edges: 879

## Decompiler AST

Nodes: 1230 | Edges: 1229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a91ac | — |
| block_1 | BlockNode | B1 | 0x3a9200 | — |
| block_2 | BlockNode | B2 | 0x3a922c | — |
| block_3 | BlockNode | B3 | 0x3a9208 | — |
| block_4 | BlockNode | B4 | 0x3a9210 | — |
| block_5 | BlockNode | B5 | 0x3a9214 | — |
| block_6 | BlockNode | B6 | 0x3a9244 | — |
| block_7 | BlockNode | B7 | 0x3a9264 | — |
| block_8 | BlockNode | B8 | 0x3a9278 | — |
| block_9 | BlockNode | B9 | 0x3a9454 | — |
| block_10 | BlockNode | B10 | 0x3a9458 | — |
| block_11 | BlockNode | B11 | 0x3a9458 | — |
| block_12 | BlockNode | B12 | 0x3a9460 | — |
| block_13 | BlockNode | B13 | 0x3a9460 | — |
| block_14 | BlockNode | B14 | 0x3a929c | — |
| block_15 | BlockNode | B15 | 0x3a92b0 | — |
| block_16 | BlockNode | B16 | 0x3a92b8 | — |
| block_17 | BlockNode | B17 | 0x3a92c8 | — |
| block_18 | BlockNode | B18 | 0x3a92d8 | — |
| block_19 | BlockNode | B19 | 0x3a92e4 | — |
| block_20 | BlockNode | B20 | 0x3a92f8 | — |
| block_21 | BlockNode | B21 | 0x3a930c | — |
| block_22 | BlockNode | B22 | 0x3a9318 | — |
| block_23 | BlockNode | B23 | 0x3a9328 | — |
| block_24 | BlockNode | B24 | 0x3a936c | — |
| block_25 | BlockNode | B25 | 0x3a9370 | — |
| block_26 | BlockNode | B26 | 0x3a9374 | — |
| block_27 | BlockNode | B27 | 0x3a9438 | — |
| block_28 | BlockNode | B28 | 0x3a9450 | — |
| block_29 | BlockNode | B29 | 0x3a9488 | — |
| block_30 | BlockNode | B30 | 0x3a948c | — |
| block_31 | BlockNode | B31 | 0x3a9494 | — |
| block_32 | BlockNode | B32 | 0x3a96b4 | — |
| block_33 | BlockNode | B33 | 0x3a96c0 | — |
| block_34 | BlockNode | B34 | 0x3a949c | — |
| block_35 | BlockNode | B35 | 0x3a94b4 | — |
| block_36 | BlockNode | B36 | 0x3a94bc | — |
| block_37 | BlockNode | B37 | 0x3a94cc | — |
| block_38 | BlockNode | B38 | 0x3a94dc | — |
| block_39 | BlockNode | B39 | 0x3a94e8 | — |
| block_40 | BlockNode | B40 | 0x3a94fc | — |
| block_41 | BlockNode | B41 | 0x3a9510 | — |
| block_42 | BlockNode | B42 | 0x3a951c | — |
| block_43 | BlockNode | B43 | 0x3a952c | — |
| block_44 | BlockNode | B44 | 0x3a9570 | — |
| block_45 | BlockNode | B45 | 0x3a9574 | — |
| block_46 | BlockNode | B46 | 0x3a96a0 | — |
| block_47 | BlockNode | B47 | 0x3a9578 | — |
| block_48 | BlockNode | B48 | 0x3a9648 | — |
| block_49 | BlockNode | B49 | 0x3a9294 | — |
| block_50 | BlockNode | B50 | 0x3a9298 | — |
| block_51 | BlockNode | B51 | 0x3a96cc | — |
| block_52 | BlockNode | B52 | 0x3a966c | — |
| block_53 | BlockNode | B53 | 0x3a9680 | — |
| block_54 | BlockNode | B54 | 0x3a96b0 | — |
| stmt_0 | StmtNode | call | 0x3a91cc | 0 |
| expr_1 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a91d4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a91d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a91d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055b, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a91e8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a91e8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a91f8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a91fc | 7 |
| expr_15 | ExprNode | None (ram, 0x3a9278, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a9200 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a9200 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9204 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a9204 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a922c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3a9208 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9208 | 13 |
| expr_27 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a920c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3a920c | 15 |
| expr_31 | ExprNode | None (ram, 0x3a9244, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3a9210 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a9210 | 17 |
| expr_35 | ExprNode | (unique, 0x10000242, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a9210 | 18 |
| expr_37 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a9214 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9214 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (unique, 0x1000054b, 8), (unique, 0x10000553, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9214 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9214 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x3a9214 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a9214 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a9214 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9214 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x3a9214 | 27 |
| expr_55 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3a921c | 28 |
| expr_57 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a921c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a921c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a921c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a921c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a921c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a921c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a9224 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3a9224 | 36 |
| expr_73 | ExprNode | None (ram, 0x3a9214, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a9224 | 37 |
| expr_75 | ExprNode | (unique, 0x10000553, 8) (register, 0x40b0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3a922c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a922c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a922c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a9234 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3a9238 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_86 | StmtNode | assignment | 0x3a9238 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3ee, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9238 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3ee, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a9238 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3ee, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a9238 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x3ee, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a9238 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3ee, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a9238 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3ee, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3a923c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a923c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3a9240 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a9240 | 52 |
| expr_105 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a9244 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x3a9244 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3a9244 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a9244 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a9244 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a9244 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_118 | StmtNode | call | 0x3a9248 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x3a9954, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a9248 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x5e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a9248 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x5e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a9248 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x5e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a9248 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a9248 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a9248 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3a925c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x3a96dc, 8), (register, 0x4000, 8), (const, 0x49... | — | — |
| stmt_134 | StmtNode | assignment | 0x3a925c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a925c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a925c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x66, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a925c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x66, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a925c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a925c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a9260 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3a9260 | 74 |
| expr_149 | ExprNode | None (ram, 0x3a96c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3a9264 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a9264 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3a9268 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a9268 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a926c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3a9270 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a9270 | 81 |
| expr_163 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a9270 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3a9274 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a9274 | 84 |
| expr_169 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a9274 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a9278 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x3a9278 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x3a9278 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x3a9278 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x3a9278 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a9278 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a927c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3a9280 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a9280 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a9280 | 95 |
| expr_191 | ExprNode | (unique, 0x100002aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a9288 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3a928c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a928c | 98 |
| expr_197 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a928c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3a9290 | 100 |
| expr_201 | ExprNode | None (ram, 0x3a9454, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a9294 | 101 |
| expr_203 | ExprNode | (unique, 0x31400, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3a9294 | 102 |
| expr_205 | ExprNode | None (ram, 0x3a9454, 1), (unique, 0x31400, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3a929c | 103 |
| expr_207 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a929c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3a92a0 | 105 |
| expr_211 | ExprNode | (unique, 0x100004e3, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a92a0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a92a0 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004e3, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | load | 0x3a92a4 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a92a4 | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a92a4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a92a8 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a92ac | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001a5, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x3a92ac | 113 |
| expr_227 | ExprNode | None (ram, 0x3a936c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a92ac | 114 |
| expr_229 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a92ac | 115 |
| expr_231 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x100001a4, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | load | 0x3a92b0 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a92b0 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x450, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a92b4 | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x3a92b4 | 119 |
| expr_239 | ExprNode | None (ram, 0x3a936c, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | call | 0x3a92bc | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x3a9954, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a92bc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x2c3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a92bc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x2c3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a92bc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x2c3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a92bc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x2c3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a92bc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2c3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a92bc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2c3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a92c4 | 127 |
| expr_255 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x4001, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3a92c4 | 128 |
| expr_257 | ExprNode | None (ram, 0x3a936c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_258 | StmtNode | load | 0x3a92c8 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a92cc | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a92d0 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x3a92d4 | 132 |
| expr_265 | ExprNode | None (ram, 0x3a936c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a92d8 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a92e0 | 134 |
| expr_269 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 1), (const, 0x71, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x3a92e0 | 135 |
| expr_271 | ExprNode | None (ram, 0x3a936c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a92e4 | 136 |
| expr_273 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100001a6, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a92e4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a92ec | 138 |
| expr_277 | ExprNode | (unique, 0x4f200, 4) (const, 0x80, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a92ec | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x1000056b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a92ec | 140 |
| expr_281 | ExprNode | (register, 0x4058, 4) (unique, 0x100001a6, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a92ec | 141 |
| expr_283 | ExprNode | (unique, 0x1000056b, 4) (unique, 0x4f200, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a92f4 | 142 |
| expr_285 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3a92f4 | 143 |
| expr_287 | ExprNode | None (ram, 0x3a936c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a9300 | 144 |
| expr_289 | ExprNode | (unique, 0x22f00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a9304 | 145 |
| expr_291 | ExprNode | (unique, 0x28200, 4) (register, 0x4058, 4), (const, 0xc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a9304 | 146 |
| expr_293 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0x800, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a9308 | 147 |
| expr_295 | ExprNode | (register, 0x4058, 4) (unique, 0x100001ba, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a9308 | 148 |
| expr_297 | ExprNode | (unique, 0x10000110, 4) (register, 0x4058, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a930c | 149 |
| expr_299 | ExprNode | (unique, 0x79000, 4) (register, 0x4048, 4), (const, 0x1000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a930c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a930c | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (unique, 0x28400, 4), (unique, 0x79000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a930c | 152 |
| expr_305 | ExprNode | (unique, 0x100001ba, 4) (unique, 0x10000110, 4), (register, 0x4058, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a930c | 153 |
| expr_307 | ExprNode | (register, 0x4050, 1) (unique, 0x22f00, 1), (unique, 0x78c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a9310 | 154 |
| expr_309 | ExprNode | (unique, 0x78c00, 1) (register, 0x4050, 1), (const, 0xf0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a9314 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x3a9314 | 156 |
| expr_313 | ExprNode | None (ram, 0x3a9328, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a9318 | 157 |
| expr_315 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a9324 | 158 |
| expr_317 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x3a9324 | 159 |
| expr_319 | ExprNode | None (ram, 0x3a930c, 1), (unique, 0x2000, 1) | — | — |
| stmt_320 | StmtNode | load | 0x3a9328 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a9328 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x9, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3a932c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a932c | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a9338 | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xe0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a9338 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 4) (unique, 0x1000056f, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a9338 | 166 |
| expr_333 | ExprNode | (unique, 0x1000056f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a933c | 167 |
| expr_335 | ExprNode | (unique, 0x5a100, 4) (unique, 0x79000, 4), (unique, 0x24300, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a9350 | 168 |
| expr_337 | ExprNode | (unique, 0x50c00, 4) (unique, 0x5a100, 4), (const, 0x1f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a935c | 169 |
| expr_339 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x100001c6, 1), (unique, 0x100001c7, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a935c | 170 |
| expr_341 | ExprNode | (unique, 0x100001c7, 1) (unique, 0x100001c8, 1), (const, 0xe1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a9360 | 171 |
| expr_343 | ExprNode | (unique, 0x100001c2, 1) (unique, 0x100001c4, 1), (unique, 0x100001c6, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a9364 | 172 |
| expr_345 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001c2, 1), (const, 0x1f, 1) | — | — |
| stmt_346 | StmtNode | store | 0x3a9368 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a9368 | 174 |
| expr_349 | ExprNode | (unique, 0x100001c6, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a9368 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c8, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a9368 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x9, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a936c | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x3a936c | 178 |
| expr_357 | ExprNode | None (ram, 0x3a9438, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a936c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3a936c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3a936c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3a936c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x3a936c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x3a936c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x3a9370 | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000570, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3a9370 | 186 |
| expr_373 | ExprNode | None (ram, 0x3a96a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a9370 | 187 |
| expr_375 | ExprNode | (unique, 0x10000570, 4) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3a9378 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a9378 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a9380 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (unique, 0x100004e7, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a9380 | 191 |
| expr_383 | ExprNode | (unique, 0x100004e7, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a9394 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a93a0 | 193 |
| expr_387 | ExprNode | (unique, 0x74700, 1) (unique, 0x100004eb, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a93a0 | 194 |
| expr_389 | ExprNode | (unique, 0x100004eb, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a93a4 | 195 |
| expr_391 | ExprNode | (unique, 0x74700, 1) (unique, 0x100004ef, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a93a4 | 196 |
| expr_393 | ExprNode | (unique, 0x100004ef, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a93a8 | 197 |
| expr_395 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | call | 0x3a93ac | 198 |
| expr_397 | ExprNode | (unique, 0x100004f3, 8) (const, 0x10000000, 4), (const, 0x2c8fa651003a93ac, 8) | — | — |
| stmt_398 | StmtNode | call | 0x3a93ac | 199 |
| expr_399 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100004fb, 8), (unique, 0x100004f3, 8)... | — | — |
| stmt_400 | StmtNode | assignment | 0x3a93ac | 200 |
| expr_401 | ExprNode | (unique, 0x100004fb, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a93ac | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4), (const, 0xde0, 4) | — | — |
| stmt_404 | StmtNode | call | 0x3a93b0 | 202 |
| expr_405 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_406 | StmtNode | assignment | 0x3a93b0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x74700, 1), (const, 0x394, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a93b0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff91, 1) (unique, 0x74700, 1), (const, 0x394, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a93b0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff92, 1) (unique, 0x74700, 1), (const, 0x394, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a93b0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff93, 1) (unique, 0x74700, 1), (const, 0x394, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a93b0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x394, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a93b0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x394, 4) | — | — |
| stmt_418 | StmtNode | store | 0x3a93c0 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49444154, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a93c0 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_422 | StmtNode | call | 0x3a93c4 | 211 |
| expr_423 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a93c4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x39d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a93c4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x39d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a93c4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x39d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a93c4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x39d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a93c4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x39d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a93c4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x39d, 4) | — | — |
| stmt_436 | StmtNode | call | 0x3a93d4 | 218 |
| expr_437 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_438 | StmtNode | assignment | 0x3a93d4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3a2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a93d4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3a2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a93d4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3a2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a91cc | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a91d4 | (unique, 0x1000055b, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x1000055b, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a91d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a91d4 | (unique, 0xc200, 8) = cast((unique, 0x1000055b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055b, 8) | inferred |
| 4 | 0x3a91e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a91e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 6 | 0x3a91f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 7 | 0x3a91fc | if ((register, 0x108, 1)) goto (ram, 0x3a9278, 1) |  | (ram, 0x3a9278, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3a9200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3a9200 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 10 | 0x3a9204 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a9204 | if ((unique, 0x31600, 1)) goto (ram, 0x3a922c, 1) |  | (ram, 0x3a922c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3a9208 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 13 | 0x3a9208 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a920c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3a920c | if ((unique, 0x31600, 1)) goto (ram, 0x3a9244, 1) |  | (ram, 0x3a9244, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3a9210 | *((unique, 0x10000242, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8) | exact |
| 17 | 0x3a9210 | (unique, 0x10000242, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3a9210 | (unique, 0x1000054b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000054b, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x3a9214 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 20 | 0x3a9214 | (register, 0x4008, 8) = phi((unique, 0x1000054b, 8), (unique, 0x10000553, 8)) | (register, 0x4008, 8) | (unique, 0x1000054b, 8), (unique, 0x10000553, 8) | inferred |
| 21 | 0x3a9214 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 22 | 0x3a9214 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 23 | 0x3a9214 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 24 | 0x3a9214 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 25 | 0x3a9214 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 26 | 0x3a9214 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 27 | 0x3a9214 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3a921c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x3a921c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x57, 4) | inferred |
| 30 | 0x3a921c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x57, 4) | inferred |
| 31 | 0x3a921c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x57, 4) | inferred |
| 32 | 0x3a921c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x57, 4) | inferred |
| 33 | 0x3a921c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x57, 4) | inferred |
| 34 | 0x3a921c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x57, 4) | inferred |
| 35 | 0x3a9224 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3a9224 | if ((unique, 0x31400, 1)) goto (ram, 0x3a9214, 1) |  | (ram, 0x3a9214, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x3a9224 | (unique, 0x10000553, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000553, 8) | (register, 0x40b0, 8) | inferred |
| 38 | 0x3a922c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x3a922c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x3a922c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 41 | 0x3a9234 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 42 | 0x3a9238 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x3a9238 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3ee, 4) | inferred |
| 44 | 0x3a9238 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3ee, 4) | inferred |
| 45 | 0x3a9238 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3ee, 4) | inferred |
| 46 | 0x3a9238 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3ee, 4) | inferred |
| 47 | 0x3a9238 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3ee, 4) | inferred |
| 48 | 0x3a9238 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3ee, 4) | inferred |
| 49 | 0x3a923c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x3a923c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 51 | 0x3a9240 | *((unique, 0x1000025a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 8) | exact |
| 52 | 0x3a9240 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3a9244 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 54 | 0x3a9244 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 55 | 0x3a9244 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 56 | 0x3a9244 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 57 | 0x3a9244 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 58 | 0x3a9244 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 59 | 0x3a9248 | (register, 0x4000, 8) = (ram, 0x3a9954, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3a9954, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3a9248 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x5e, 4) | inferred |
| 61 | 0x3a9248 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x5e, 4) | inferred |
| 62 | 0x3a9248 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x5e, 4) | inferred |
| 63 | 0x3a9248 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x5e, 4) | inferred |
| 64 | 0x3a9248 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5e, 4) | inferred |
| 65 | 0x3a9248 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | inferred |
| 66 | 0x3a925c | (register, 0x4000, 4) = (ram, 0x3a96dc, 8)((register, 0x4000, 8), (const, 0x49444154, 4), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3a96dc, 8), (register, 0x4000, 8), (const, 0x49444154, 4), ... | inferred |
| 67 | 0x3a925c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x66, 4) | inferred |
| 68 | 0x3a925c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x66, 4) | inferred |
| 69 | 0x3a925c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x66, 4) | inferred |
| 70 | 0x3a925c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x66, 4) | inferred |
| 71 | 0x3a925c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | inferred |
| 72 | 0x3a925c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 73 | 0x3a9260 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3a9260 | if ((unique, 0x31300, 1)) goto (ram, 0x3a96c0, 1) |  | (ram, 0x3a96c0, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x3a9264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3a9264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 77 | 0x3a9268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x3a9268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 79 | 0x3a926c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3a9270 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 81 | 0x3a9270 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 82 | 0x3a9270 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x18, 8) | inferred |
| 83 | 0x3a9274 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x3a9274 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 85 | 0x3a9274 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x20, 8) | inferred |
| 86 | 0x3a9278 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 87 | 0x3a9278 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 88 | 0x3a9278 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 89 | 0x3a9278 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 90 | 0x3a9278 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 91 | 0x3a9278 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 92 | 0x3a927c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 93 | 0x3a9280 | *((unique, 0x100002aa, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (register, 0x4008, 8) | exact |
| 94 | 0x3a9280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 95 | 0x3a9280 | (unique, 0x100002aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3a9288 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 97 | 0x3a928c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 98 | 0x3a928c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 99 | 0x3a928c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3a9290 | branch((ram, 0x3a9454, 1)) |  | (ram, 0x3a9454, 1) | inferred |
| 101 | 0x3a9294 | (unique, 0x31400, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3a9294 | if ((unique, 0x31400, 1)) goto (ram, 0x3a9454, 1) |  | (ram, 0x3a9454, 1), (unique, 0x31400, 1) | inferred |
| 103 | 0x3a929c | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3a929c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 105 | 0x3a92a0 | (unique, 0x100004e3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e3, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x3a92a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 107 | 0x3a92a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004e3, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004e3, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3a92a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x3a92a4 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x3a92a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 111 | 0x3a92a8 | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3a92ac | (unique, 0x30c00, 1) = int_equal((unique, 0x100001a5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001a5, 1), (const, 0x0, 1) | inferred |
| 113 | 0x3a92ac | if ((unique, 0x30c00, 1)) goto (ram, 0x3a936c, 1) |  | (ram, 0x3a936c, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x3a92ac | (unique, 0x100001a4, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100001a4, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 115 | 0x3a92ac | (unique, 0x100001a5, 1) = int_and((unique, 0x100001a4, 1), (const, 0x1, 1)) | (unique, 0x100001a5, 1) | (unique, 0x100001a4, 1), (const, 0x1, 1) | inferred |
| 116 | 0x3a92b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x3a92b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x450, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x450, 8) | inferred |
| 118 | 0x3a92b4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 119 | 0x3a92b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a936c, 1) |  | (ram, 0x3a936c, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x3a92bc | (register, 0x4000, 8) = (ram, 0x3a9954, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3a9954, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x3a92bc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x2c3, 4) | inferred |
| 122 | 0x3a92bc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x2c3, 4) | inferred |
| 123 | 0x3a92bc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x2c3, 4) | inferred |
| 124 | 0x3a92bc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x2c3, 4) | inferred |
| 125 | 0x3a92bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c3, 4) | inferred |
| 126 | 0x3a92bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c3, 4) | inferred |
| 127 | 0x3a92c4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x4001, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x4001, 8) | inferred |
| 128 | 0x3a92c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a936c, 1) |  | (ram, 0x3a936c, 1), (unique, 0x1d00, 1) | inferred |
| 129 | 0x3a92c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 130 | 0x3a92cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 131 | 0x3a92d0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 132 | 0x3a92d4 | if ((register, 0x108, 1)) goto (ram, 0x3a936c, 1) |  | (ram, 0x3a936c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x3a92d8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 134 | 0x3a92e0 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 1), (const, 0x71, 1)) | (unique, 0x1d00, 1) | (unique, 0x24300, 1), (const, 0x71, 1) | inferred |
| 135 | 0x3a92e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a936c, 1) |  | (ram, 0x3a936c, 1), (unique, 0x1d00, 1) | inferred |
| 136 | 0x3a92e4 | (unique, 0x100000fc, 8) = int_zext((unique, 0x100001a6, 1)) | (unique, 0x100000fc, 8) | (unique, 0x100001a6, 1) | inferred |
| 137 | 0x3a92e4 | (unique, 0x100001a6, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001a6, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 138 | 0x3a92ec | (unique, 0x4f200, 4) = int_left((const, 0x80, 4), (unique, 0x100000fc, 8)) | (unique, 0x4f200, 4) | (const, 0x80, 4), (unique, 0x100000fc, 8) | inferred |
| 139 | 0x3a92ec | (register, 0x4040, 8) = int_zext((unique, 0x1000056b, 4)) | (register, 0x4040, 8) | (unique, 0x1000056b, 4) | inferred |
| 140 | 0x3a92ec | (register, 0x4058, 4) = int_zext((unique, 0x100001a6, 1)) | (register, 0x4058, 4) | (unique, 0x100001a6, 1) | inferred |
| 141 | 0x3a92ec | (unique, 0x1000056b, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x1000056b, 4) | (unique, 0x4f200, 4) | inferred |
| 142 | 0x3a92f4 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4000, 8), (register, 0x4040, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 143 | 0x3a92f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a936c, 1) |  | (ram, 0x3a936c, 1), (unique, 0x1d00, 1) | inferred |
| 144 | 0x3a9300 | (unique, 0x22f00, 1) = (unique, 0x24300, 1) + (const, 0x8, 1) | (unique, 0x22f00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | exact |
| 145 | 0x3a9304 | (unique, 0x28200, 4) = int_left((register, 0x4058, 4), (const, 0xc, 4)) | (unique, 0x28200, 4) | (register, 0x4058, 4), (const, 0xc, 4) | inferred |
| 146 | 0x3a9304 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x800, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x800, 4) | inferred |
| 147 | 0x3a9308 | (register, 0x4058, 4) = (unique, 0x100001ba, 4) + (const, 0x1, 4) | (register, 0x4058, 4) | (unique, 0x100001ba, 4), (const, 0x1, 4) | exact |
| 148 | 0x3a9308 | (unique, 0x10000110, 4) = int_2comp((register, 0x4058, 4)) | (unique, 0x10000110, 4) | (register, 0x4058, 4) | inferred |
| 149 | 0x3a930c | (unique, 0x79000, 4) = (register, 0x4048, 4) - (const, 0x1000, 4) | (unique, 0x79000, 4) | (register, 0x4048, 4), (const, 0x1000, 4) | exact |
| 150 | 0x3a930c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x1000011c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x1000011c, 8) | inferred |
| 151 | 0x3a930c | (register, 0x4048, 4) = phi((unique, 0x28400, 4), (unique, 0x79000, 4)) | (register, 0x4048, 4) | (unique, 0x28400, 4), (unique, 0x79000, 4) | inferred |
| 152 | 0x3a930c | (unique, 0x100001ba, 4) = phi((unique, 0x10000110, 4), (register, 0x4058, 4)) | (unique, 0x100001ba, 4) | (unique, 0x10000110, 4), (register, 0x4058, 4) | inferred |
| 153 | 0x3a930c | (register, 0x4050, 1) = phi((unique, 0x22f00, 1), (unique, 0x78c00, 1)) | (register, 0x4050, 1) | (unique, 0x22f00, 1), (unique, 0x78c00, 1) | inferred |
| 154 | 0x3a9310 | (unique, 0x78c00, 1) = (register, 0x4050, 1) + (const, 0xf0, 1) | (unique, 0x78c00, 1) | (register, 0x4050, 1), (const, 0xf0, 1) | exact |
| 155 | 0x3a9314 | (unique, 0x31500, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 156 | 0x3a9314 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9328, 1) |  | (ram, 0x3a9328, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x3a9318 | (unique, 0x1000011c, 8) = int_right((register, 0x4040, 8), (const, 0x1, 4)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x1, 4) | inferred |
| 158 | 0x3a9324 | (unique, 0x2000, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x1000011c, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x1000011c, 8) | inferred |
| 159 | 0x3a9324 | if ((unique, 0x2000, 1)) goto (ram, 0x3a930c, 1) |  | (ram, 0x3a930c, 1), (unique, 0x2000, 1) | inferred |
| 160 | 0x3a9328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x3a9328 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x9, 8) | inferred |
| 162 | 0x3a932c | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 163 | 0x3a932c | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3a9338 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | inferred |
| 165 | 0x3a9338 | (register, 0x4040, 4) = int_zext((unique, 0x1000056f, 1)) | (register, 0x4040, 4) | (unique, 0x1000056f, 1) | inferred |
| 166 | 0x3a9338 | (unique, 0x1000056f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056f, 1) | (unique, 0x4a100, 1) | inferred |
| 167 | 0x3a933c | (unique, 0x5a100, 4) = int_or((unique, 0x79000, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x79000, 4), (unique, 0x24300, 4) | inferred |
| 168 | 0x3a9350 | (unique, 0x50c00, 4) = int_div((unique, 0x5a100, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x5a100, 4), (const, 0x1f, 4) | inferred |
| 169 | 0x3a935c | (unique, 0x100001c4, 1) = (unique, 0x100001c6, 1) + (unique, 0x100001c7, 1) | (unique, 0x100001c4, 1) | (unique, 0x100001c6, 1), (unique, 0x100001c7, 1) | exact |
| 170 | 0x3a935c | (unique, 0x100001c7, 1) = int_mult((unique, 0x100001c8, 1), (const, 0xe1, 1)) | (unique, 0x100001c7, 1) | (unique, 0x100001c8, 1), (const, 0xe1, 1) | inferred |
| 171 | 0x3a9360 | (unique, 0x100001c2, 1) = int_or((unique, 0x100001c4, 1), (unique, 0x100001c6, 1)) | (unique, 0x100001c2, 1) | (unique, 0x100001c4, 1), (unique, 0x100001c6, 1) | inferred |
| 172 | 0x3a9364 | (unique, 0x74700, 1) = int_xor((unique, 0x100001c2, 1), (const, 0x1f, 1)) | (unique, 0x74700, 1) | (unique, 0x100001c2, 1), (const, 0x1f, 1) | inferred |
| 173 | 0x3a9368 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 174 | 0x3a9368 | (unique, 0x100001c6, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x100001c6, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 175 | 0x3a9368 | (unique, 0x100001c8, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100001c8, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3a9368 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x9, 8) | inferred |
| 177 | 0x3a936c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 178 | 0x3a936c | if ((unique, 0x31500, 1)) goto (ram, 0x3a9438, 1) |  | (ram, 0x3a9438, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x3a936c | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 180 | 0x3a936c | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 181 | 0x3a936c | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 182 | 0x3a936c | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 183 | 0x3a936c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 184 | 0x3a936c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 185 | 0x3a9370 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000570, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000570, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3a9370 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a96a0, 1) |  | (ram, 0x3a96a0, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x3a9370 | (unique, 0x10000570, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000570, 4) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x3a9378 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 189 | 0x3a9378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 190 | 0x3a9380 | (unique, 0x74700, 1) = subpiece((unique, 0x100004e7, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100004e7, 4), (const, 0x0, 4) | inferred |
| 191 | 0x3a9380 | (unique, 0x100004e7, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x100004e7, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 192 | 0x3a9394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 193 | 0x3a93a0 | (unique, 0x74700, 1) = subpiece((unique, 0x100004eb, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100004eb, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3a93a0 | (unique, 0x100004eb, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x100004eb, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 195 | 0x3a93a4 | (unique, 0x74700, 1) = subpiece((unique, 0x100004ef, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100004ef, 4), (const, 0x0, 4) | inferred |
| 196 | 0x3a93a4 | (unique, 0x100004ef, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x100004ef, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 197 | 0x3a93a8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 198 | 0x3a93ac | (unique, 0x100004f3, 8) = (const, 0x10000000, 4)((const, 0x2c8fa651003a93ac, 8)) | (unique, 0x100004f3, 8) | (const, 0x10000000, 4), (const, 0x2c8fa651003a93ac, 8) | inferred |
| 199 | 0x3a93ac | (const, 0x10000003, 4)((unique, 0x100004fb, 8), (unique, 0x100004f3, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x100004fb, 8), (unique, 0x100004f... | inferred |
| 200 | 0x3a93ac | (unique, 0x100004fb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x100004fb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 201 | 0x3a93ac | (stack, 0xffffffffffffff94, 4) = indirect((const, 0x0, 4), (const, 0xde0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4), (const, 0xde0, 4) | inferred |
| 202 | 0x3a93b0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 203 | 0x3a93b0 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74700, 1), (const, 0x394, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74700, 1), (const, 0x394, 4) | inferred |
| 204 | 0x3a93b0 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74700, 1), (const, 0x394, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74700, 1), (const, 0x394, 4) | inferred |
| 205 | 0x3a93b0 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74700, 1), (const, 0x394, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1), (const, 0x394, 4) | inferred |
| 206 | 0x3a93b0 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74700, 1), (const, 0x394, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1), (const, 0x394, 4) | inferred |
| 207 | 0x3a93b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x394, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x394, 4) | inferred |
| 208 | 0x3a93b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x394, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x394, 4) | inferred |
| 209 | 0x3a93c0 | *((unique, 0xc000, 8)) = (const, 0x49444154, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49444154, 4) | exact |
| 210 | 0x3a93c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 211 | 0x3a93c4 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x3a93c4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x39d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x39d, 4) | inferred |
| 213 | 0x3a93c4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x39d, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x39d, 4) | inferred |
| 214 | 0x3a93c4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x39d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x39d, 4) | inferred |
| 215 | 0x3a93c4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x39d, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x39d, 4) | inferred |
| 216 | 0x3a93c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x39d, 4) | inferred |
| 217 | 0x3a93c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x39d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x39d, 4) | inferred |
| 218 | 0x3a93d4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 219 | 0x3a93d4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3a2, 4) | inferred |
| 220 | 0x3a93d4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3a2, 4) | inferred |
| 221 | 0x3a93d4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3a2, 4) | inferred |
| 222 | 0x3a93d4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3a2, 4) | inferred |
| 223 | 0x3a93d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3a2, 4) | inferred |
| 224 | 0x3a93d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3a2, 4) | inferred |
| 225 | 0x3a93e8 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 226 | 0x3a93e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 227 | 0x3a93ec | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 228 | 0x3a93ec | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3aa, 4) | inferred |
| 229 | 0x3a93ec | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3aa, 4) | inferred |
| 230 | 0x3a93ec | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3aa, 4) | inferred |
| 231 | 0x3a93ec | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3aa, 4) | inferred |
| 232 | 0x3a93ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3aa, 4) | inferred |
| 233 | 0x3a93ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3aa, 4) | inferred |
| 234 | 0x3a93fc | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 235 | 0x3a93fc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3af, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3af, 4) | inferred |
| 236 | 0x3a93fc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3af, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3af, 4) | inferred |
| 237 | 0x3a93fc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3af, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3af, 4) | inferred |
| 238 | 0x3a93fc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3af, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3af, 4) | inferred |
| 239 | 0x3a93fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3af, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3af, 4) | inferred |
| 240 | 0x3a93fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3af, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3af, 4) | inferred |
| 241 | 0x3a9400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x3a9400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 243 | 0x3a9408 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 244 | 0x3a9408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 245 | 0x3a940c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 246 | 0x3a9424 | (unique, 0x74700, 1) = subpiece((unique, 0x10000503, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000503, 4), (const, 0x0, 4) | inferred |
| 247 | 0x3a9424 | (unique, 0x10000503, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000503, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 248 | 0x3a9428 | (unique, 0x74700, 1) = subpiece((unique, 0x10000507, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000507, 4), (const, 0x0, 4) | inferred |
| 249 | 0x3a9428 | (unique, 0x10000507, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000507, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 250 | 0x3a942c | (unique, 0x74700, 1) = subpiece((unique, 0x1000050b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000050b, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3a942c | (unique, 0x1000050b, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000050b, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 252 | 0x3a9430 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x3a9434 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 254 | 0x3a9434 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74700, 1), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74700, 1), (const, 0x3d2, 4) | inferred |
| 255 | 0x3a9434 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74700, 1), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74700, 1), (const, 0x3d2, 4) | inferred |
| 256 | 0x3a9434 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74700, 1), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1), (const, 0x3d2, 4) | inferred |
| 257 | 0x3a9434 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74700, 1), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1), (const, 0x3d2, 4) | inferred |
| 258 | 0x3a9434 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3d2, 4) | inferred |
| 259 | 0x3a9434 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3d2, 4) | inferred |
| 260 | 0x3a9438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x3a9438 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 262 | 0x3a9438 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 263 | 0x3a9438 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 264 | 0x3a9438 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 265 | 0x3a9438 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 266 | 0x3a9438 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 267 | 0x3a9438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 268 | 0x3a943c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 269 | 0x3a943c | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 270 | 0x3a943c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 271 | 0x3a9440 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 272 | 0x3a9440 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 273 | 0x3a9440 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x20, 8) | inferred |
| 274 | 0x3a9444 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 275 | 0x3a9448 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 276 | 0x3a9448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 277 | 0x3a944c | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 278 | 0x3a944c | if ((unique, 0x31500, 1)) goto (ram, 0x3a9488, 1) |  | (ram, 0x3a9488, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x3a9450 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 280 | 0x3a9450 | if ((unique, 0x31300, 1)) goto (ram, 0x3a9488, 1) |  | (ram, 0x3a9488, 1), (unique, 0x31300, 1) | inferred |
| 281 | 0x3a9454 | (register, 0x105, 1) = int_less((const, 0xfffffffe, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (const, 0xfffffffe, 8), (register, 0x40a8, 8) | inferred |
| 282 | 0x3a9454 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 283 | 0x3a9454 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 284 | 0x3a9454 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 285 | 0x3a9454 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 286 | 0x3a9454 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 287 | 0x3a9454 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 288 | 0x3a9454 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 289 | 0x3a9458 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 290 | 0x3a9458 | (unique, 0x3b500, 8) = copy((const, 0xffffffff, 8)) | (unique, 0x3b500, 8) | (const, 0xffffffff, 8) | inferred |
| 291 | 0x3a9458 | (unique, 0x3b500, 8) = phi((unique, 0x10000543, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000543, 8), (unique, 0x3b500, 8) | inferred |
| 292 | 0x3a9458 | (unique, 0x10000543, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000543, 8) | (register, 0x40a8, 8) | inferred |
| 293 | 0x3a945c | (unique, 0x7ba00, 8) = (register, 0x40a8, 8) - (unique, 0x3b500, 8) | (unique, 0x7ba00, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | exact |
| 294 | 0x3a945c | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 295 | 0x3a9460 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 296 | 0x3a9460 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 297 | 0x3a9460 | (unique, 0x3b200, 4) = phi((unique, 0x1000053b, 4), (unique, 0x1000053f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | inferred |
| 298 | 0x3a9460 | (unique, 0x1000053b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000053b, 4) | (unique, 0x3b200, 4) | inferred |
| 299 | 0x3a9460 | (unique, 0x1000053f, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000053f, 4) | (register, 0x4018, 4) | inferred |
| 300 | 0x3a9468 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 301 | 0x3a9468 | (register, 0x4040, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 302 | 0x3a9468 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 303 | 0x3a9468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0x8, 8) | inferred |
| 304 | 0x3a946c | (register, 0x4000, 4) = (ram, 0x31e000, 8)((unique, 0x10000563, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x31e000, 8), (unique, 0x10000563, 8), (unique, 0x3b200, 4) | inferred |
| 305 | 0x3a946c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xb8, 4) | inferred |
| 306 | 0x3a946c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0xb8, 4) | inferred |
| 307 | 0x3a946c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xb8, 4) | inferred |
| 308 | 0x3a946c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0xb8, 4) | inferred |
| 309 | 0x3a946c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb8, 4) | inferred |
| 310 | 0x3a946c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | inferred |
| 311 | 0x3a946c | (unique, 0x10000563, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000563, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x3a9470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x3a9470 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 314 | 0x3a9470 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 315 | 0x3a9470 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3a9474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x3a9474 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 318 | 0x3a9474 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8), (const, 0x20, 8) | inferred |
| 319 | 0x3a947c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 320 | 0x3a947c | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 321 | 0x3a947c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a2, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3a9480 | (unique, 0x24100, 8) = (unique, 0x7ba00, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x7ba00, 8), (register, 0x4040, 8) | exact |
| 323 | 0x3a9484 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 324 | 0x3a9484 | if ((unique, 0x31500, 1)) goto (ram, 0x3a929c, 1) |  | (ram, 0x3a929c, 1), (unique, 0x31500, 1) | inferred |
| 325 | 0x3a9488 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 326 | 0x3a9488 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9294, 1) |  | (ram, 0x3a9294, 1), (unique, 0x31500, 1) | inferred |
| 327 | 0x3a9488 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 328 | 0x3a9488 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 329 | 0x3a9488 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 330 | 0x3a9488 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 331 | 0x3a9488 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 332 | 0x3a9488 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 333 | 0x3a9488 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 334 | 0x3a948c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 335 | 0x3a9490 | if ((register, 0x108, 1)) goto (ram, 0x3a96b4, 1) |  | (ram, 0x3a96b4, 1), (register, 0x108, 1) | inferred |
| 336 | 0x3a9494 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 337 | 0x3a9498 | if ((register, 0x108, 1)) goto (ram, 0x3a96b4, 1) |  | (ram, 0x3a96b4, 1), (register, 0x108, 1) | inferred |
| 338 | 0x3a949c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x3a949c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 340 | 0x3a94a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x3a94a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 342 | 0x3a94a4 | (unique, 0x1000050f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000050f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x3a94a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 344 | 0x3a94a4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000050f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000050f, 4), (const, 0x0, 4) | inferred |
| 345 | 0x3a94a8 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3a94ac | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40c8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40c8, 4) | exact |
| 347 | 0x3a94b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ac, 1), (const, 0x0, 1) | inferred |
| 348 | 0x3a94b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a9570, 1) |  | (ram, 0x3a9570, 1), (unique, 0x30c00, 1) | inferred |
| 349 | 0x3a94b0 | (unique, 0x100001ab, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100001ab, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 350 | 0x3a94b0 | (unique, 0x100001ac, 1) = int_and((unique, 0x100001ab, 1), (const, 0x1, 1)) | (unique, 0x100001ac, 1) | (unique, 0x100001ab, 1), (const, 0x1, 1) | inferred |
| 351 | 0x3a94b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 352 | 0x3a94b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x450, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x450, 8) | inferred |
| 353 | 0x3a94b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 354 | 0x3a94b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3a9570, 1) |  | (ram, 0x3a9570, 1), (unique, 0x31300, 1) | inferred |
| 355 | 0x3a94c0 | (register, 0x4000, 8) = (ram, 0x3a9954, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3a9954, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x3a94c0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x103, 4) | inferred |
| 357 | 0x3a94c0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x103, 4) | inferred |
| 358 | 0x3a94c0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x103, 4) | inferred |
| 359 | 0x3a94c0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x103, 4) | inferred |
| 360 | 0x3a94c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x103, 4) | inferred |
| 361 | 0x3a94c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | inferred |
| 362 | 0x3a94c8 | (unique, 0x1d00, 1) = int_less((const, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (const, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x3a94c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a9570, 1) |  | (ram, 0x3a9570, 1), (unique, 0x1d00, 1) | inferred |
| 364 | 0x3a94cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 365 | 0x3a94d0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 366 | 0x3a94d4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 367 | 0x3a94d8 | if ((register, 0x108, 1)) goto (ram, 0x3a9570, 1) |  | (ram, 0x3a9570, 1), (register, 0x108, 1) | inferred |
| 368 | 0x3a94dc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 369 | 0x3a94e4 | (unique, 0x1d00, 1) = int_less((const, 0x70, 1), (unique, 0x24300, 1)) | (unique, 0x1d00, 1) | (const, 0x70, 1), (unique, 0x24300, 1) | inferred |
| 370 | 0x3a94e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a9570, 1) |  | (ram, 0x3a9570, 1), (unique, 0x1d00, 1) | inferred |
| 371 | 0x3a94e8 | (unique, 0x1000015c, 8) = int_zext((unique, 0x100001ad, 1)) | (unique, 0x1000015c, 8) | (unique, 0x100001ad, 1) | inferred |
| 372 | 0x3a94e8 | (unique, 0x100001ad, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001ad, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 373 | 0x3a94f0 | (unique, 0x4f200, 4) = int_left((const, 0x80, 4), (unique, 0x1000015c, 8)) | (unique, 0x4f200, 4) | (const, 0x80, 4), (unique, 0x1000015c, 8) | inferred |
| 374 | 0x3a94f0 | (register, 0x4040, 8) = int_zext((unique, 0x10000574, 4)) | (register, 0x4040, 8) | (unique, 0x10000574, 4) | inferred |
| 375 | 0x3a94f0 | (register, 0x4058, 4) = int_zext((unique, 0x100001ad, 1)) | (register, 0x4058, 4) | (unique, 0x100001ad, 1) | inferred |
| 376 | 0x3a94f0 | (unique, 0x10000574, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x10000574, 4) | (unique, 0x4f200, 4) | inferred |
| 377 | 0x3a94f8 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 378 | 0x3a94f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a9570, 1) |  | (ram, 0x3a9570, 1), (unique, 0x1d00, 1) | inferred |
| 379 | 0x3a9504 | (unique, 0x22f00, 1) = (unique, 0x24300, 1) + (const, 0x8, 1) | (unique, 0x22f00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | exact |
| 380 | 0x3a9508 | (unique, 0x28200, 4) = int_left((register, 0x4058, 4), (const, 0xc, 4)) | (unique, 0x28200, 4) | (register, 0x4058, 4), (const, 0xc, 4) | inferred |
| 381 | 0x3a9508 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x800, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x800, 4) | inferred |
| 382 | 0x3a950c | (register, 0x4058, 4) = (unique, 0x100001d2, 4) + (const, 0x1, 4) | (register, 0x4058, 4) | (unique, 0x100001d2, 4), (const, 0x1, 4) | exact |
| 383 | 0x3a950c | (unique, 0x10000170, 4) = int_2comp((register, 0x4058, 4)) | (unique, 0x10000170, 4) | (register, 0x4058, 4) | inferred |
| 384 | 0x3a9510 | (unique, 0x79000, 4) = (register, 0x4048, 4) - (const, 0x1000, 4) | (unique, 0x79000, 4) | (register, 0x4048, 4), (const, 0x1000, 4) | exact |
| 385 | 0x3a9510 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x1000017c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x1000017c, 8) | inferred |
| 386 | 0x3a9510 | (register, 0x4048, 4) = phi((unique, 0x28400, 4), (unique, 0x79000, 4)) | (register, 0x4048, 4) | (unique, 0x28400, 4), (unique, 0x79000, 4) | inferred |
| 387 | 0x3a9510 | (unique, 0x100001d2, 4) = phi((unique, 0x10000170, 4), (register, 0x4058, 4)) | (unique, 0x100001d2, 4) | (unique, 0x10000170, 4), (register, 0x4058, 4) | inferred |
| 388 | 0x3a9510 | (register, 0x4050, 1) = phi((unique, 0x22f00, 1), (unique, 0x78c00, 1)) | (register, 0x4050, 1) | (unique, 0x22f00, 1), (unique, 0x78c00, 1) | inferred |
| 389 | 0x3a9514 | (unique, 0x78c00, 1) = (register, 0x4050, 1) + (const, 0xf0, 1) | (unique, 0x78c00, 1) | (register, 0x4050, 1), (const, 0xf0, 1) | exact |
| 390 | 0x3a9518 | (unique, 0x31500, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 391 | 0x3a9518 | if ((unique, 0x31500, 1)) goto (ram, 0x3a952c, 1) |  | (ram, 0x3a952c, 1), (unique, 0x31500, 1) | inferred |
| 392 | 0x3a951c | (unique, 0x1000017c, 8) = int_right((register, 0x4040, 8), (const, 0x1, 4)) | (unique, 0x1000017c, 8) | (register, 0x4040, 8), (const, 0x1, 4) | inferred |
| 393 | 0x3a9528 | (unique, 0x2000, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x1000017c, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x1000017c, 8) | inferred |
| 394 | 0x3a9528 | if ((unique, 0x2000, 1)) goto (ram, 0x3a9510, 1) |  | (ram, 0x3a9510, 1), (unique, 0x2000, 1) | inferred |
| 395 | 0x3a952c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 396 | 0x3a952c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x9, 8) | inferred |
| 397 | 0x3a9530 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 398 | 0x3a9530 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 399 | 0x3a953c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | inferred |
| 400 | 0x3a953c | (register, 0x4040, 4) = int_zext((unique, 0x10000578, 1)) | (register, 0x4040, 4) | (unique, 0x10000578, 1) | inferred |
| 401 | 0x3a953c | (unique, 0x10000578, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000578, 1) | (unique, 0x4a100, 1) | inferred |
| 402 | 0x3a9540 | (unique, 0x5a100, 4) = int_or((unique, 0x79000, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x79000, 4), (unique, 0x24300, 4) | inferred |
| 403 | 0x3a9554 | (unique, 0x50c00, 4) = int_div((unique, 0x5a100, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x5a100, 4), (const, 0x1f, 4) | inferred |
| 404 | 0x3a9560 | (unique, 0x100001dc, 1) = (unique, 0x100001de, 1) + (unique, 0x100001df, 1) | (unique, 0x100001dc, 1) | (unique, 0x100001de, 1), (unique, 0x100001df, 1) | exact |
| 405 | 0x3a9560 | (unique, 0x100001df, 1) = int_mult((unique, 0x100001e0, 1), (const, 0xe1, 1)) | (unique, 0x100001df, 1) | (unique, 0x100001e0, 1), (const, 0xe1, 1) | inferred |
| 406 | 0x3a9564 | (unique, 0x100001da, 1) = int_or((unique, 0x100001dc, 1), (unique, 0x100001de, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001dc, 1), (unique, 0x100001de, 1) | inferred |
| 407 | 0x3a9568 | (unique, 0x74700, 1) = int_xor((unique, 0x100001da, 1), (const, 0x1f, 1)) | (unique, 0x74700, 1) | (unique, 0x100001da, 1), (const, 0x1f, 1) | inferred |
| 408 | 0x3a956c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 409 | 0x3a956c | (unique, 0x100001de, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x100001de, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 410 | 0x3a956c | (unique, 0x100001e0, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100001e0, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 411 | 0x3a956c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x9, 8) | inferred |
| 412 | 0x3a9570 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 413 | 0x3a9570 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9648, 1) |  | (ram, 0x3a9648, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x3a9570 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 415 | 0x3a9570 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 416 | 0x3a9570 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 417 | 0x3a9570 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 418 | 0x3a9570 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 419 | 0x3a9570 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 420 | 0x3a9574 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000579, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000579, 4), (const, 0x0, 4) | inferred |
| 421 | 0x3a9574 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a96a0, 1) |  | (ram, 0x3a96a0, 1), (unique, 0x30c00, 1) | inferred |
| 422 | 0x3a9574 | (unique, 0x10000579, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000579, 4) | (unique, 0x79a00, 4) | inferred |
| 423 | 0x3a9594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 424 | 0x3a95a0 | (register, 0x40a8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40a8, 8) | (unique, 0x79a00, 4) | inferred |
| 425 | 0x3a95a4 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 426 | 0x3a95a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 427 | 0x3a95a8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000513, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000513, 4), (const, 0x0, 4) | inferred |
| 428 | 0x3a95a8 | (unique, 0x10000513, 4) = int_right((unique, 0x79a00, 4), (const, 0x18, 4)) | (unique, 0x10000513, 4) | (unique, 0x79a00, 4), (const, 0x18, 4) | inferred |
| 429 | 0x3a95ac | (unique, 0x74700, 1) = subpiece((unique, 0x10000517, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000517, 4), (const, 0x0, 4) | inferred |
| 430 | 0x3a95ac | (unique, 0x10000517, 4) = int_right((unique, 0x79a00, 4), (const, 0x10, 4)) | (unique, 0x10000517, 4) | (unique, 0x79a00, 4), (const, 0x10, 4) | inferred |
| 431 | 0x3a95b0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000051b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000051b, 4), (const, 0x0, 4) | inferred |
| 432 | 0x3a95b0 | (unique, 0x1000051b, 4) = int_right((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x1000051b, 4) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 433 | 0x3a95b4 | (unique, 0x74700, 1) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 434 | 0x3a95b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 435 | 0x3a95bc | (unique, 0x1000051f, 8) = (const, 0x10000000, 4)((const, 0x2c8fa651003a95bc, 8)) | (unique, 0x1000051f, 8) | (const, 0x10000000, 4), (const, 0x2c8fa651003a95bc, 8) | inferred |
| 436 | 0x3a95bc | (const, 0x10000003, 4)((unique, 0x10000527, 8), (unique, 0x1000051f, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000527, 8), (unique, 0x1000051... | inferred |
| 437 | 0x3a95bc | (unique, 0x10000527, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x10000527, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 438 | 0x3a95bc | (stack, 0xffffffffffffff94, 4) = indirect((const, 0x0, 4), (const, 0xdf2, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4), (const, 0xdf2, 4) | inferred |
| 439 | 0x3a95c0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 440 | 0x3a95c0 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74700, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74700, 1), (const, 0x1e3, 4) | inferred |
| 441 | 0x3a95c0 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74700, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74700, 1), (const, 0x1e3, 4) | inferred |
| 442 | 0x3a95c0 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74700, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1), (const, 0x1e3, 4) | inferred |
| 443 | 0x3a95c0 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74700, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1), (const, 0x1e3, 4) | inferred |
| 444 | 0x3a95c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4) | inferred |
| 445 | 0x3a95c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4) | inferred |
| 446 | 0x3a95d0 | *((unique, 0xc000, 8)) = (const, 0x49444154, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49444154, 4) | exact |
| 447 | 0x3a95d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 448 | 0x3a95d4 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 449 | 0x3a95d4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1ec, 4) | inferred |
| 450 | 0x3a95d4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1ec, 4) | inferred |
| 451 | 0x3a95d4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1ec, 4) | inferred |
| 452 | 0x3a95d4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1ec, 4) | inferred |
| 453 | 0x3a95d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4) | inferred |
| 454 | 0x3a95d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ec, 4) | inferred |
| 455 | 0x3a95e4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 456 | 0x3a95e4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1f1, 4) | inferred |
| 457 | 0x3a95e4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1f1, 4) | inferred |
| 458 | 0x3a95e4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1f1, 4) | inferred |
| 459 | 0x3a95e4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1f1, 4) | inferred |
| 460 | 0x3a95e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4) | inferred |
| 461 | 0x3a95e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f1, 4) | inferred |
| 462 | 0x3a95f8 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 463 | 0x3a95f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 464 | 0x3a95fc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 465 | 0x3a95fc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1f9, 4) | inferred |
| 466 | 0x3a95fc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1f9, 4) | inferred |
| 467 | 0x3a95fc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1f9, 4) | inferred |
| 468 | 0x3a95fc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1f9, 4) | inferred |
| 469 | 0x3a95fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f9, 4) | inferred |
| 470 | 0x3a95fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4) | inferred |
| 471 | 0x3a960c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 472 | 0x3a960c | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1fe, 4) | inferred |
| 473 | 0x3a960c | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1fe, 4) | inferred |
| 474 | 0x3a960c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1fe, 4) | inferred |
| 475 | 0x3a960c | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1fe, 4) | inferred |
| 476 | 0x3a960c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4) | inferred |
| 477 | 0x3a960c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fe, 4) | inferred |
| 478 | 0x3a9610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x3a9610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 480 | 0x3a9618 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 481 | 0x3a9618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 482 | 0x3a961c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 483 | 0x3a9634 | (unique, 0x74700, 1) = subpiece((unique, 0x1000052f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000052f, 4), (const, 0x0, 4) | inferred |
| 484 | 0x3a9634 | (unique, 0x1000052f, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x1000052f, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 485 | 0x3a9638 | (unique, 0x74700, 1) = subpiece((unique, 0x10000533, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000533, 4), (const, 0x0, 4) | inferred |
| 486 | 0x3a9638 | (unique, 0x10000533, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000533, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 487 | 0x3a963c | (unique, 0x74700, 1) = subpiece((unique, 0x10000537, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000537, 4), (const, 0x0, 4) | inferred |
| 488 | 0x3a963c | (unique, 0x10000537, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000537, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 489 | 0x3a9640 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 490 | 0x3a9644 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 491 | 0x3a9644 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74700, 1), (const, 0x221, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74700, 1), (const, 0x221, 4) | inferred |
| 492 | 0x3a9644 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74700, 1), (const, 0x221, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74700, 1), (const, 0x221, 4) | inferred |
| 493 | 0x3a9644 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74700, 1), (const, 0x221, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1), (const, 0x221, 4) | inferred |
| 494 | 0x3a9644 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74700, 1), (const, 0x221, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1), (const, 0x221, 4) | inferred |
| 495 | 0x3a9644 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x221, 4) | inferred |
| 496 | 0x3a9644 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x221, 4) | inferred |
| 497 | 0x3a9648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 498 | 0x3a9648 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 499 | 0x3a9648 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 55 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x3a91ac\n0x3a91fc"]
    BB1["Block 1\n0x3a9200\n0x3a9204"]
    BB2["Block 2\n0x3a922c\n0x3a9240"]
    BB3["Block 3\n0x3a9208\n0x3a920c"]
    BB4["Block 4\n0x3a9210\n0x3a9210"]
    BB5["Block 5\n0x3a9214\n0x3a9224"]
    BB6["Block 6\n0x3a9244\n0x3a9260"]
    BB7["Block 7\n0x3a9264\n0x3a9274"]
    BB8["Block 8\n0x3a9278\n0x3a9290"]
    BB9["Block 9\n0x3a9454\n0x3a9458"]
    BB10["Block 10\n0x3a9458\n0x3a9458"]
    BB11["Block 11\n0x3a9458\n0x3a9460"]
    BB12["Block 12\n0x3a9460\n0x3a9460"]
    BB13["Block 13\n0x3a9460\n0x3a9484"]
    BB14["Block 14\n0x3a929c\n0x3a92ac"]
    BB15["Block 15\n0x3a92b0\n0x3a92b4"]
    BB16["Block 16\n0x3a92b8\n0x3a92c4"]
    BB17["Block 17\n0x3a92c8\n0x3a92d4"]
    BB18["Block 18\n0x3a92d8\n0x3a92e0"]
    BB19["Block 19\n0x3a92e4\n0x3a92f4"]
    BB20["Block 20\n0x3a92f8\n0x3a9308"]
    BB21["Block 21\n0x3a930c\n0x3a9314"]
    BB22["Block 22\n0x3a9318\n0x3a9324"]
    BB23["Block 23\n0x3a9328\n0x3a9368"]
    BB24["Block 24\n0x3a936c\n0x3a936c"]
    BB25["Block 25\n0x3a9370\n0x3a9370"]
    BB26["Block 26\n0x3a9374\n0x3a9434"]
    BB27["Block 27\n0x3a9438\n0x3a944c"]
    BB28["Block 28\n0x3a9450\n0x3a9450"]
    BB29["Block 29\n0x3a9488\n0x3a9488"]
    BB30["Block 30\n0x3a948c\n0x3a9490"]
    BB31["Block 31\n0x3a9494\n0x3a9498"]
    BB32["Block 32\n0x3a96b4\n0x3a96bc"]
    BB33["Block 33\n0x3a96c0\n0x3a96c8"]
    BB34["Block 34\n0x3a949c\n0x3a94b0"]
    BB35["Block 35\n0x3a94b4\n0x3a94b8"]
    BB36["Block 36\n0x3a94bc\n0x3a94c8"]
    BB37["Block 37\n0x3a94cc\n0x3a94d8"]
    BB38["Block 38\n0x3a94dc\n0x3a94e4"]
    BB39["Block 39\n0x3a94e8\n0x3a94f8"]
    BB40["Block 40\n0x3a94fc\n0x3a950c"]
    BB41["Block 41\n0x3a9510\n0x3a9518"]
    BB42["Block 42\n0x3a951c\n0x3a9528"]
    BB43["Block 43\n0x3a952c\n0x3a956c"]
    BB44["Block 44\n0x3a9570\n0x3a9570"]
    BB45["Block 45\n0x3a9574\n0x3a9574"]
    BB46["Block 46\n0x3a96a0\n0x3a96ac"]
    BB47["Block 47\n0x3a9578\n0x3a9644"]
    BB48["Block 48\n0x3a9648\n0x3a9660"]
    BB49["Block 49\n0x3a9294\n0x3a9294"]
    BB50["Block 50\n0x3a9298\n0x3a9668"]
    BB51["Block 51\n0x3a96cc\n0x3a96d8"]
    BB52["Block 52\n0x3a966c\n0x3a967c"]
    BB53["Block 53\n0x3a9680\n0x3a969c"]
    BB54["Block 54\n0x3a96b0\n0x3a96b0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB33
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB46
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB9
    BB29 -->|"branch false"| BB49
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB44
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB44
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB44
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB41
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB9
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a91ac | 0x3a91fc | 0 | 2 |
| 1 | 0x3a9200 | 0x3a9204 | 1 | 2 |
| 2 | 0x3a922c | 0x3a9240 | 1 | 1 |
| 3 | 0x3a9208 | 0x3a920c | 1 | 2 |
| 4 | 0x3a9210 | 0x3a9210 | 1 | 1 |
| 5 | 0x3a9214 | 0x3a9224 | 2 | 2 |
| 6 | 0x3a9244 | 0x3a9260 | 3 | 2 |
| 7 | 0x3a9264 | 0x3a9274 | 1 | 1 |
| 8 | 0x3a9278 | 0x3a9290 | 2 | 1 |
| 9 | 0x3a9454 | 0x3a9458 | 3 | 2 |
| 10 | 0x3a9458 | 0x3a9458 | 1 | 1 |
| 11 | 0x3a9458 | 0x3a9460 | 2 | 2 |
| 12 | 0x3a9460 | 0x3a9460 | 1 | 1 |
| 13 | 0x3a9460 | 0x3a9484 | 2 | 2 |
| 14 | 0x3a929c | 0x3a92ac | 1 | 2 |
| 15 | 0x3a92b0 | 0x3a92b4 | 1 | 2 |
| 16 | 0x3a92b8 | 0x3a92c4 | 1 | 2 |
| 17 | 0x3a92c8 | 0x3a92d4 | 1 | 2 |
| 18 | 0x3a92d8 | 0x3a92e0 | 1 | 2 |
| 19 | 0x3a92e4 | 0x3a92f4 | 1 | 2 |
| 20 | 0x3a92f8 | 0x3a9308 | 1 | 1 |
| 21 | 0x3a930c | 0x3a9314 | 2 | 2 |
| 22 | 0x3a9318 | 0x3a9324 | 1 | 2 |
| 23 | 0x3a9328 | 0x3a9368 | 2 | 1 |
| 24 | 0x3a936c | 0x3a936c | 7 | 2 |
| 25 | 0x3a9370 | 0x3a9370 | 1 | 2 |
| 26 | 0x3a9374 | 0x3a9434 | 1 | 1 |
| 27 | 0x3a9438 | 0x3a944c | 2 | 2 |
| 28 | 0x3a9450 | 0x3a9450 | 1 | 2 |
| 29 | 0x3a9488 | 0x3a9488 | 3 | 2 |
| 30 | 0x3a948c | 0x3a9490 | 1 | 2 |
| 31 | 0x3a9494 | 0x3a9498 | 1 | 2 |
| 32 | 0x3a96b4 | 0x3a96bc | 2 | 1 |
| 33 | 0x3a96c0 | 0x3a96c8 | 2 | 0 |
| 34 | 0x3a949c | 0x3a94b0 | 1 | 2 |
| 35 | 0x3a94b4 | 0x3a94b8 | 1 | 2 |
| 36 | 0x3a94bc | 0x3a94c8 | 1 | 2 |
| 37 | 0x3a94cc | 0x3a94d8 | 1 | 2 |
| 38 | 0x3a94dc | 0x3a94e4 | 1 | 2 |
| 39 | 0x3a94e8 | 0x3a94f8 | 1 | 2 |
| 40 | 0x3a94fc | 0x3a950c | 1 | 1 |
| 41 | 0x3a9510 | 0x3a9518 | 2 | 2 |
| 42 | 0x3a951c | 0x3a9528 | 1 | 2 |
| 43 | 0x3a952c | 0x3a956c | 2 | 1 |
| 44 | 0x3a9570 | 0x3a9570 | 7 | 2 |
| 45 | 0x3a9574 | 0x3a9574 | 1 | 2 |
| 46 | 0x3a96a0 | 0x3a96ac | 2 | 0 |
| 47 | 0x3a9578 | 0x3a9644 | 1 | 1 |
| 48 | 0x3a9648 | 0x3a9660 | 2 | 1 |
| 49 | 0x3a9294 | 0x3a9294 | 1 | 2 |
| 50 | 0x3a9298 | 0x3a9668 | 1 | 2 |
| 51 | 0x3a96cc | 0x3a96d8 | 1 | 0 |
| 52 | 0x3a966c | 0x3a967c | 2 | 2 |
| 53 | 0x3a9680 | 0x3a969c | 1 | 0 |
| 54 | 0x3a96b0 | 0x3a96b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x3a91ac\n0x3a91ff"]
    BB1["Block 1\n0x3a9200\n0x3a9207"]
    BB2["Block 2\n0x3a9208\n0x3a920f"]
    BB3["Block 3\n0x3a9210\n0x3a9213"]
    BB4["Block 4\n0x3a9214\n0x3a9227"]
    BB5["Block 5\n0x3a9228\n0x3a922b"]
    BB6["Block 6\n0x3a922c\n0x3a9243"]
    BB7["Block 7\n0x3a9244\n0x3a9263"]
    BB8["Block 8\n0x3a9264\n0x3a9277"]
    BB9["Block 9\n0x3a9278\n0x3a9293"]
    BB10["Block 10\n0x3a9294\n0x3a9297"]
    BB11["Block 11\n0x3a9298\n0x3a929b"]
    BB12["Block 12\n0x3a929c\n0x3a92af"]
    BB13["Block 13\n0x3a92b0\n0x3a92b7"]
    BB14["Block 14\n0x3a92b8\n0x3a92c7"]
    BB15["Block 15\n0x3a92c8\n0x3a92d7"]
    BB16["Block 16\n0x3a92d8\n0x3a92e3"]
    BB17["Block 17\n0x3a92e4\n0x3a92f7"]
    BB18["Block 18\n0x3a92f8\n0x3a930b"]
    BB19["Block 19\n0x3a930c\n0x3a9317"]
    BB20["Block 20\n0x3a9318\n0x3a9327"]
    BB21["Block 21\n0x3a9328\n0x3a936b"]
    BB22["Block 22\n0x3a936c\n0x3a936f"]
    BB23["Block 23\n0x3a9370\n0x3a9373"]
    BB24["Block 24\n0x3a9374\n0x3a9437"]
    BB25["Block 25\n0x3a9438\n0x3a944f"]
    BB26["Block 26\n0x3a9450\n0x3a9453"]
    BB27["Block 27\n0x3a9454\n0x3a9487"]
    BB28["Block 28\n0x3a9488\n0x3a948b"]
    BB29["Block 29\n0x3a948c\n0x3a9493"]
    BB30["Block 30\n0x3a9494\n0x3a949b"]
    BB31["Block 31\n0x3a949c\n0x3a94b3"]
    BB32["Block 32\n0x3a94b4\n0x3a94bb"]
    BB33["Block 33\n0x3a94bc\n0x3a94cb"]
    BB34["Block 34\n0x3a94cc\n0x3a94db"]
    BB35["Block 35\n0x3a94dc\n0x3a94e7"]
    BB36["Block 36\n0x3a94e8\n0x3a94fb"]
    BB37["Block 37\n0x3a94fc\n0x3a950f"]
    BB38["Block 38\n0x3a9510\n0x3a951b"]
    BB39["Block 39\n0x3a951c\n0x3a952b"]
    BB40["Block 40\n0x3a952c\n0x3a956f"]
    BB41["Block 41\n0x3a9570\n0x3a9573"]
    BB42["Block 42\n0x3a9574\n0x3a9577"]
    BB43["Block 43\n0x3a9578\n0x3a9647"]
    BB44["Block 44\n0x3a9648\n0x3a9663"]
    BB45["Block 45\n0x3a9664\n0x3a966b"]
    BB46["Block 46\n0x3a966c\n0x3a967f"]
    BB47["Block 47\n0x3a9680\n0x3a969f"]
    BB48["Block 48\n0x3a96a0\n0x3a96af"]
    BB49["Block 49\n0x3a96b0\n0x3a96b3"]
    BB50["Block 50\n0x3a96b4\n0x3a96bf"]
    BB51["Block 51\n0x3a96c0\n0x3a96cb"]
    BB52["Block 52\n0x3a96cc\n0x3a96db"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB51
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB27
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB45
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB48
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB12
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB10
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB50
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB50
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a91ac | 0x3a91ff | 21 |
| 1 | 0x3a9200 | 0x3a9207 | 2 |
| 2 | 0x3a9208 | 0x3a920f | 2 |
| 3 | 0x3a9210 | 0x3a9213 | 1 |
| 4 | 0x3a9214 | 0x3a9227 | 5 |
| 5 | 0x3a9228 | 0x3a922b | 1 |
| 6 | 0x3a922c | 0x3a9243 | 6 |
| 7 | 0x3a9244 | 0x3a9263 | 8 |
| 8 | 0x3a9264 | 0x3a9277 | 5 |
| 9 | 0x3a9278 | 0x3a9293 | 7 |
| 10 | 0x3a9294 | 0x3a9297 | 1 |
| 11 | 0x3a9298 | 0x3a929b | 1 |
| 12 | 0x3a929c | 0x3a92af | 5 |
| 13 | 0x3a92b0 | 0x3a92b7 | 2 |
| 14 | 0x3a92b8 | 0x3a92c7 | 4 |
| 15 | 0x3a92c8 | 0x3a92d7 | 4 |
| 16 | 0x3a92d8 | 0x3a92e3 | 3 |
| 17 | 0x3a92e4 | 0x3a92f7 | 5 |
| 18 | 0x3a92f8 | 0x3a930b | 5 |
| 19 | 0x3a930c | 0x3a9317 | 3 |
| 20 | 0x3a9318 | 0x3a9327 | 4 |
| 21 | 0x3a9328 | 0x3a936b | 17 |
| 22 | 0x3a936c | 0x3a936f | 1 |
| 23 | 0x3a9370 | 0x3a9373 | 1 |
| 24 | 0x3a9374 | 0x3a9437 | 49 |
| 25 | 0x3a9438 | 0x3a944f | 6 |
| 26 | 0x3a9450 | 0x3a9453 | 1 |
| 27 | 0x3a9454 | 0x3a9487 | 13 |
| 28 | 0x3a9488 | 0x3a948b | 1 |
| 29 | 0x3a948c | 0x3a9493 | 2 |
| 30 | 0x3a9494 | 0x3a949b | 2 |
| 31 | 0x3a949c | 0x3a94b3 | 6 |
| 32 | 0x3a94b4 | 0x3a94bb | 2 |
| 33 | 0x3a94bc | 0x3a94cb | 4 |
| 34 | 0x3a94cc | 0x3a94db | 4 |
| 35 | 0x3a94dc | 0x3a94e7 | 3 |
| 36 | 0x3a94e8 | 0x3a94fb | 5 |
| 37 | 0x3a94fc | 0x3a950f | 5 |
| 38 | 0x3a9510 | 0x3a951b | 3 |
| 39 | 0x3a951c | 0x3a952b | 4 |
| 40 | 0x3a952c | 0x3a956f | 17 |
| 41 | 0x3a9570 | 0x3a9573 | 1 |
| 42 | 0x3a9574 | 0x3a9577 | 1 |
| 43 | 0x3a9578 | 0x3a9647 | 52 |
| 44 | 0x3a9648 | 0x3a9663 | 7 |
| 45 | 0x3a9664 | 0x3a966b | 2 |
| 46 | 0x3a966c | 0x3a967f | 5 |
| 47 | 0x3a9680 | 0x3a969f | 8 |
| 48 | 0x3a96a0 | 0x3a96af | 4 |
| 49 | 0x3a96b0 | 0x3a96b3 | 1 |
| 50 | 0x3a96b4 | 0x3a96bf | 3 |
| 51 | 0x3a96c0 | 0x3a96cb | 3 |
| 52 | 0x3a96cc | 0x3a96db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 14 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 13 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 34 | 44 |
| 44 | 45 |
| 13 | 46 |
| 45 | 47 |
| 44 | 48 |
| 29 | 49 |
| 49 | 50 |
| 50 | 51 |
| 29 | 52 |
| 52 | 53 |
| 52 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | input | typedef png_const_bytep png_byte * |
| parameter | input_len | typedef png_alloc_size_t png_size_t |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x10000242, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| call_arg | callee: (ram, 0x3a9954, 8) |
| call_arg | callee: (ram, 0x3a96dc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3a9954, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_compress_IDAT["png_compress_IDAT"]
    png_write_finish_row_caller["png_write_finish_row"]
    png_write_finish_row_caller --> png_compress_IDAT
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_compress_IDAT
    png_write_find_filter_caller["png_write_find_filter"]
    png_write_find_filter_caller --> png_compress_IDAT
    None_callee[""]
    png_compress_IDAT -->|"call"| None_callee
    png_free_callee["png_free"]
    png_compress_IDAT -->|"call"| png_free_callee
    png_malloc_callee["png_malloc"]
    png_compress_IDAT -->|"call"| png_malloc_callee
    png_image_size_callee["png_image_size"]
    png_compress_IDAT -->|"call"| png_image_size_callee
    png_deflate_claim_callee["png_deflate_claim"]
    png_compress_IDAT -->|"call"| png_deflate_claim_callee
    png_image_size_callee["png_image_size"]
    png_compress_IDAT -->|"call"| png_image_size_callee
    None_callee[""]
    png_compress_IDAT -->|"call"| None_callee
    None_callee[""]
    png_compress_IDAT -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_compress_IDAT -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_compress_IDAT -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_compress_IDAT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_compress_IDAT -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_compress_IDAT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_compress_IDAT -->|"call"| png_write_data_callee
    deflate_callee["deflate"]
    png_compress_IDAT -->|"call"| deflate_callee
    png_image_size_callee["png_image_size"]
    png_compress_IDAT -->|"call"| png_image_size_callee
    None_callee[""]
    png_compress_IDAT -->|"call"| None_callee
    None_callee[""]
    png_compress_IDAT -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_compress_IDAT -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_compress_IDAT -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_compress_IDAT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_compress_IDAT -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_compress_IDAT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_compress_IDAT -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_compress_IDAT -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_compress_IDAT -->|"call"| __stack_chk_fail_callee
    png_zstream_error_callee["png_zstream_error"]
    png_compress_IDAT -->|"call"| png_zstream_error_callee
    png_error_callee["png_error"]
    png_compress_IDAT -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_compress_IDAT -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_finish_row` | `—` | `0x3ac2d4` |
| `png_compress_IDAT` | `—` | `0x32b6f0` |
| `png_write_find_filter` | `—` | `0x3ac6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a91cc` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x3a921c` | No | Yes | png_free |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a9238` | No | Yes | png_malloc |
| `png_image_size` | `—` | `0x3a9954` | `0x3a9248` | No | No |  |
| `png_deflate_claim` | `—` | `0x3a96dc` | `0x3a925c` | No | No |  |
| `png_image_size` | `—` | `0x3a9954` | `0x3a92bc` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3a93ac` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3a93ac` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a93b0` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a93c4` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a93d4` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a93ec` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a93fc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9434` | No | Yes | png_write_data |
| `deflate` | `—` | `0x31e000` | `0x3a946c` | No | Yes | deflate |
| `png_image_size` | `—` | `0x3a9954` | `0x3a94c0` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3a95bc` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3a95bc` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a95c0` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a95d4` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a95e4` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a95fc` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a960c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9644` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3a96ac` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a96b0` | No | Yes | __stack_chk_fail |
| `png_zstream_error` | `—` | `0x330580` | `0x3a96bc` | No | Yes | png_zstream_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a96c8` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a96d8` | No | Yes | png_error |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c28` | — | — | DATA | No | Yes |
| `0x32b6fc` | png_compress_IDAT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a838` | — | — | INDIRECTION | No | Yes |
| `0x896a10` | — | — | DATA | No | Yes |
| `0x3ad43c` | png_write_find_filter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac3dc` | png_write_finish_row | — | UNCONDITIONAL_CALL | Yes | Yes |
