# Function: `png_handle_zTXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0ac0` |
| **Signature** | `void png_handle_zTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x3a0ac0` .. `0x3a0d2f` |

## Function Metadata

**Comment:**

pngrutil.c:2579
DWARF DIE: 180c8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0ac0
 * Signature: void png_handle_zTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_decompress_chunk @ 0x3a0d30 | (global)
 * CALLEE: png_set_text_2 @ 0x323800 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: typedef png_text png_text_struct | typedef png_text png_text_struct
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* WARNING: Removing unreachable block (ram,0x003a0d1c) */
/* pngrutil.c:2579
   DWARF DIE: 180c8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_zTXt(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  png_uint_32 pVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int in_w4;
  ulong uVar6;
  png_bytep ppVar7;
  png_text local_80;
  png_alloc_size_t local_48;
  
                    /* Unresolved local var: png_uint_32 keyword_length@[???]
                       Unresolved local var: png_bytep buffer@[???]
                       Unresolved local var: png_const_charp errmsg@[???] */
  uVar6 = (ulong)length;
  if (png_ptr->user_chunk_cache_max != 0) {
    pVar2 = png_ptr->user_chunk_cache_max - 1;
    if (pVar2 == 0) {
      png_crc_finish(png_ptr,length);
      return;
    }
    png_ptr->user_chunk_cache_max = pVar2;
    if (pVar2 == 1) {
      png_crc_finish(png_ptr,length);
      pcVar5 = "no space in chunk cache";
      goto LAB_003a0c38;
    }
  }
  uVar1 = png_ptr->mode;
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((uVar1 >> 2 & 1) != 0) {
    png_ptr->mode = uVar1 | 8;
  }
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
  ppVar7 = png_ptr->read_buffer;
  if (ppVar7 == (png_bytep)0x0) {
LAB_003a0b78:
    ppVar7 = png_malloc_base(png_ptr,uVar6);
    if (ppVar7 == (png_bytep)0x0) {
      png_crc_finish(png_ptr,length);
      pcVar5 = "out of memory";
LAB_003a0c38:
      png_chunk_benign_error(png_ptr,pcVar5);
      return;
    }
    memset(ppVar7,0,uVar6);
    png_ptr->read_buffer = ppVar7;
    png_ptr->read_buffer_size = uVar6;
  }
  else if (png_ptr->read_buffer_size < uVar6) {
    png_ptr->read_buffer = (png_bytep)0x0;
    png_ptr->read_buffer_size = 0;
    png_free(png_ptr,ppVar7);
    goto LAB_003a0b78;
  }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
  png_read_data(png_ptr,ppVar7,uVar6);
  png_calculate_crc(png_ptr,ppVar7,uVar6);
  iVar3 = png_crc_finish(png_ptr,0);
  if (iVar3 != 0) {
    return;
  }
  if (length != 0) {
    uVar6 = 0;
    do {
      if (ppVar7[uVar6] == '\0') break;
      uVar6 = uVar6 + 1;
    } while ((uint)uVar6 < length);
    iVar3 = (int)uVar6;
    if (iVar3 - 1U < 0x4f) {
      if (length < iVar3 + 3U) {
        pcVar5 = "truncated";
      }
      else if (ppVar7[iVar3 + 1] == '\0') {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: png_alloc_size_t uncompressed_length@[???] */
        local_48 = 0xffffffffffffffff;
        iVar4 = png_decompress_chunk(png_ptr,length,iVar3 + 2U,&local_48,in_w4);
        if (iVar4 == 1) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: png_text text@[???] */
          ppVar7 = png_ptr->read_buffer;
          if (ppVar7 == (png_bytep)0x0) {
            pcVar5 = "Read failure in png_handle_zTXt";
            goto LAB_003a0c04;
          }
          local_80.text = (png_charp)(ppVar7 + (uVar6 & 0xffffffff) + 2);
          ppVar7[local_48 + (iVar3 + 2U)] = '\0';
          local_80.compression = 0;
          local_80.text_length = local_48;
          local_80.itxt_length = 0;
          local_80.lang = (png_charp)0x0;
          local_80.lang_key = (png_charp)0x0;
          local_80.key = (png_charp)ppVar7;
          iVar3 = png_set_text_2(png_ptr,info_ptr,&local_80,1);
          pcVar5 = (char *)0x0;
          if (iVar3 != 0) {
            pcVar5 = "insufficient memory";
          }
        }
        else {
          pcVar5 = (png_ptr->zstream).msg;
        }
        if (pcVar5 == (char *)0x0) {
          return;
        }
      }
      else {
        pcVar5 = "unknown compression type";
      }
      goto LAB_003a0c04;
    }
  }
  pcVar5 = "bad keyword";
LAB_003a0c04:
  png_chunk_benign_error(png_ptr,pcVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a0ac0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a0adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3a0adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a0ae0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3a0ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3a0ae8` | **CBRANCH** | `` | `(ram, 0x3a0b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a0aec` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x3a0aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x3a0af0` | **CBRANCH** | `` | `(ram, 0x3a0b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a0b10` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 10 | `0x3a0b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x3a0b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x3a0b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 13 | `0x3a0b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a0b1c` | **CBRANCH** | `` | `(ram, 0x3a0b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a0b28` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 16 | `0x3a0b30` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816fe1, 8)` | Direct copy/assignment of a value |
| 17 | `0x3a0b34` | **BRANCH** | `` | `(ram, 0x3a0c38, 1)` | Unconditional jump to target address |
| 18 | `0x3a0b38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3a0b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a0b3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x3a0b3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x3a0b3c` | **CBRANCH** | `` | `(ram, 0x3a0d20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3a0b40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x3a0b40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x3a0b40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a0b40` | **CBRANCH** | `` | `(ram, 0x3a0b4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a0b44` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 28 | `0x3a0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 29 | `0x3a0b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a0b4c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3a0b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a0b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a0b58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x3a0b58` | **CBRANCH** | `` | `(ram, 0x3a0b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a0b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3a0b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a0b60` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 38 | `0x3a0b64` | **CBRANCH** | `` | `(ram, 0x3a0ba4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3a0b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3a0b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3a0b70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a0b74` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 43 | `0x3a0b74` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a0b74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a0b78` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3a0b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3a0b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 62 | `0x3a0b80` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3a0b80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3a0b88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x3a0b88` | **CBRANCH** | `` | `(ram, 0x3a0c24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3a0b98` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 74 | `0x3a0b98` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3a0b98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3a0b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 84 | `0x3a0b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3a0ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 86 | `0x3a0ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a0ba4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3a0ba4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3a0ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3a0bb0` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 98 | `0x3a0bb0` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3a0bb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3a0bc0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 108 | `0x3a0bc0` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3a0bc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3a0bcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 118 | `0x3a0bcc` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3a0bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3a0bd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x3a0bd0` | **CBRANCH** | `` | `(ram, 0x3a0c0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3a0bd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x3a0bd4` | **CBRANCH** | `` | `(ram, 0x3a0bfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3a0bd8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x3a0bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3a0bdc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x3a0bdc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3a0be0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x3a0be0` | **CBRANCH** | `` | `(ram, 0x3a0bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3a0be4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 138 | `0x3a0be8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 139 | `0x3a0be8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x3a0bec` | **CBRANCH** | `` | `(ram, 0x3a0bdc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3a0bf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 142 | `0x3a0bf0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x3a0bf0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3a0bf8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x4f, 4)` | Unsigned integer less-than (<) |
| 145 | `0x3a0bf8` | **CBRANCH** | `` | `(ram, 0x3a0c54, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3a0c00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e82, 8)` | Direct copy/assignment of a value |
| 147 | `0x3a0c04` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3a0c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3a0c08` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 157 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3a0c08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3a0c20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x3a0c20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x3a0c20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x3a0c2c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 169 | `0x3a0c34` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 170 | `0x3a0c38` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3a0c50` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 172 | `0x3a0c50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x3a0c54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer addition |
| 174 | `0x3a0c5c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 175 | `0x3a0c5c` | **CBRANCH** | `` | `(ram, 0x3a0c6c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3a0c64` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817954, 8)` | Direct copy/assignment of a value |
| 177 | `0x3a0c68` | **BRANCH** | `` | `(ram, 0x3a0c04, 1)` | Unconditional jump to target address |
| 178 | `0x3a0c6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x3a0c70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3a0c70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3a0c70` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x3a0c74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x3a0c74` | **CBRANCH** | `` | `(ram, 0x3a0c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3a0c7c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817023, 8)` | Direct copy/assignment of a value |
| 185 | `0x3a0c80` | **BRANCH** | `` | `(ram, 0x3a0c04, 1)` | Unconditional jump to target address |
| 186 | `0x3a0c84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer addition |
| 187 | `0x3a0c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3a0c9c` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 189 | `0x3a0ca0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a0d30, 8), (register, 0x4000, 8), (register, 0x4010, 4), (un...` | Direct function call |
| 190 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3a0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3a0ca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 199 | `0x3a0ca8` | **CBRANCH** | `` | `(ram, 0x3a0d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3a0cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 201 | `0x3a0cb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x3a0cb0` | **CBRANCH** | `` | `(ram, 0x3a0d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3a0cb8` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 204 | `0x3a0cbc` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (unique, 0x10000113, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3a0cbc` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 206 | `0x3a0cbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 207 | `0x3a0cc4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x3a0cc4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0xab00, 8)` | Integer addition |
| 209 | `0x3a0cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3a0cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x3a0cd8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x3a0ce0` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 213 | `0x3a0ce0` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x3a0ce4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x3a0ce4` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x3a0ce8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323800, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 217 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000017a, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x23700, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3a0ce8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3a0ce8` | **COPY** | `(unique, 0x1000017a, 8)` | `(unique, 0x100001a2, 8)` | Direct copy/assignment of a value |
| 226 | `0x3a0ce8` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 227 | `0x3a0cf0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815518, 8)` | Direct copy/assignment of a value |
| 228 | `0x3a0cf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x3a0cf8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x3a0cf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3a0cf8` | **COPY** | `(unique, 0x1000018a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 232 | `0x3a0cf8` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 233 | `0x3a0d04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x3a0d04` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3a0d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3a0d08` | **INT_EQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x3a0d08` | **CBRANCH** | `` | `(ram, 0x3a0c04, 1), (unique, 0x10000133, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000182, 8), (unique, 0x1000018a, 8), (unique, 0x10000192...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000140, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000148, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000150, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000158, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000160, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3a0d08` | **MULTIEQUAL** | `(unique, 0x10000168, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3a0d08` | **COPY** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 248 | `0x3a0d14` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81703c, 8)` | Direct copy/assignment of a value |
| 249 | `0x3a0d2c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 250 | `0x3a0d2c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 251 | `0x3a0d2c` | **COPY** | `(unique, 0x100000ab, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar7 | (register, 0x4000, 8) | ? | — | 205 | 1183 | 978 |
| ppVar7 | (register, 0x4040, 8) | ? | — | 411 | 1586 | 1175 |
| ppVar7 | (register, 0x40b0, 8) | ? | — | 223 | 1183 | 960 |
| ppVar7 | (register, 0x40b0, 8) | ? | — | 167 | 1183 | 1016 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 250 | 1199 | 949 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 36 | 228 | 192 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 416 | 1199 | 783 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 242 | 1199 | 957 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 238 | 1198 | 960 |
| in_w4 | (register, 0x4020, 4) | ? | — | 397 | 1053 | 656 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1052 | 1053 | 1 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1051 | 1052 | 1 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1051 | 1062 | 11 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1047 | 1064 | 17 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1047 | 1064 | 17 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1050 | 1062 | 12 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1048 | 1050 | 2 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1048 | 1064 | 16 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 110 | 1001 | 891 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 530 | 1001 | 471 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 284 | 999 | 715 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 347 | 999 | 652 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 371 | 999 | 628 |
| pcVar5 | (unique, 0x1000012b, 8) | ? | — | 519 | 1566 | 1047 |
| pcVar5 | (unique, 0x10000182, 8) | ? | — | 1566 | 1582 | 16 |
| pcVar5 | (unique, 0x1000018a, 8) | ? | — | 1566 | 1583 | 17 |
| pcVar5 | (unique, 0x10000192, 8) | ? | — | 1566 | 1584 | 18 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 147 | 1001 | 854 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 290 | 999 | 709 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 513 | 999 | 486 |
| iVar4 | (register, 0x4000, 4) | ? | — | 397 | 403 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 233 | 234 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 479 | 493 | 14 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 265 | 1187 | 922 |
| png_ptr | (register, 0x4000, 8) | ? | — | 86 | 1564 | 1478 |
| info_ptr | (register, 0x4008, 8) | ? | — | 479 | 479 | 0 |
| pVar2 | (unique, 0x7a800, 4) | ? | — | 43 | 99 | 56 |
| length | (register, 0x4010, 4) | ? | — | 36 | 525 | 489 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 150 | 162 | 12 |
| local_80 | (unique, 0x23700, 8) | ? | — | 1284 | 1585 | 301 |
| local_80 | (unique, 0x10000140, 8) | ? | — | 1290 | 1570 | 280 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1276 | 1293 | 17 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1276 | 1293 | 17 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1277 | 1293 | 16 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1277 | 1279 | 2 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1279 | 1291 | 12 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1280 | 1291 | 11 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1280 | 1281 | 1 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1281 | 1282 | 1 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1282 | 1290 | 8 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1285 | 1290 | 5 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1285 | 1285 | 0 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1283 | 1570 | 287 |
| local_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1284 | 1570 | 286 |
| local_48 | (unique, 0x10000168, 8) | ? | — | 1385 | 1575 | 190 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1371 | 1388 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1371 | 1388 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1372 | 1388 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1372 | 1374 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1374 | 1386 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1375 | 1386 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1375 | 1376 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1376 | 1377 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1377 | 1385 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1380 | 1385 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1380 | 1380 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 395 | 1378 | 983 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 440 | 1575 | 1135 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1379 | 1575 | 196 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar7 | (register, 0x40b0, 8) | 0x3a0ba4 | CALL@0x3a0bb0, CALL@0x3a0bc0, PTRADD@0x3a0bdc, PTRADD@0x3a0c70 |
| uVar6 | (register, 0x40b8, 8) | 0x3a0bf0 | SUBPIECE@0x3a0bf0, INT_AND@0x3a0cb8 |
| uVar6 | (register, 0x40b8, 8) | 0x3a0bdc | PTRADD@0x3a0bdc, INT_ADD@0x3a0be4, MULTIEQUAL@0x3a0bf0 |
| in_w4 | (register, 0x4020, 4) | 0x3a0ba4 | INDIRECT@0x3a0bb0 |
| in_w4 | (register, 0x4020, 4) | 0x3a0b78 | INDIRECT@0x3a0b80 |
| pcVar5 | (unique, 0x1000012b, 8) | 0x3a0d08 | INT_EQUAL@0x3a0d08, MULTIEQUAL@0x3a0c04 |
| pcVar5 | (register, 0x4008, 8) | 0x3a0c38 | CALL@0x3a0c50 |
| pcVar5 | (register, 0x4008, 8) | 0x3a0c04 | CALL@0x3a0c08 |
| local_80 | (unique, 0x10000140, 8) | 0x3a0d08 | MULTIEQUAL@0x3a0c04 |
| local_80 | (stack, 0xffffffffffffff90, 8) | 0x3a0b78 | INDIRECT@0x3a0b80 |
| local_80 | (stack, 0xffffffffffffff90, 8) | 0x3a0ba4 | INDIRECT@0x3a0bb0 |
| local_80 | (stack, 0xffffffffffffff90, 8) | 0x3a0c04 | INDIRECT@0x3a0c08 |
| local_48 | (unique, 0x10000168, 8) | 0x3a0d08 | MULTIEQUAL@0x3a0c04 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a0b78 | INDIRECT@0x3a0b80 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a0ba4 | INDIRECT@0x3a0bb0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a0c04 | INDIRECT@0x3a0c08 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 207

## Decompiler AST

Nodes: 542 | Edges: 541

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0ac0 | — |
| block_1 | BlockNode | B1 | 0x3a0aec | — |
| block_2 | BlockNode | B2 | 0x3a0af4 | — |
| block_3 | BlockNode | B3 | 0x3a0b14 | — |
| block_4 | BlockNode | B4 | 0x3a0b20 | — |
| block_5 | BlockNode | B5 | 0x3a0b38 | — |
| block_6 | BlockNode | B6 | 0x3a0d20 | — |
| block_7 | BlockNode | B7 | 0x3a0b40 | — |
| block_8 | BlockNode | B8 | 0x3a0b44 | — |
| block_9 | BlockNode | B9 | 0x3a0b4c | — |
| block_10 | BlockNode | B10 | 0x3a0b5c | — |
| block_11 | BlockNode | B11 | 0x3a0b68 | — |
| block_12 | BlockNode | B12 | 0x3a0b78 | — |
| block_13 | BlockNode | B13 | 0x3a0c24 | — |
| block_14 | BlockNode | B14 | 0x3a0c38 | — |
| block_15 | BlockNode | B15 | 0x3a0b8c | — |
| block_16 | BlockNode | B16 | 0x3a0ba4 | — |
| block_17 | BlockNode | B17 | 0x3a0c0c | — |
| block_18 | BlockNode | B18 | 0x3a0bd4 | — |
| block_19 | BlockNode | B19 | 0x3a0bd8 | — |
| block_20 | BlockNode | B20 | 0x3a0bdc | — |
| block_21 | BlockNode | B21 | 0x3a0be4 | — |
| block_22 | BlockNode | B22 | 0x3a0bf0 | — |
| block_23 | BlockNode | B23 | 0x3a0bfc | — |
| block_24 | BlockNode | B24 | 0x3a0c54 | — |
| block_25 | BlockNode | B25 | 0x3a0c6c | — |
| block_26 | BlockNode | B26 | 0x3a0c84 | — |
| block_27 | BlockNode | B27 | 0x3a0d04 | — |
| block_28 | BlockNode | B28 | 0x3a0cac | — |
| block_29 | BlockNode | B29 | 0x3a0d10 | — |
| block_30 | BlockNode | B30 | 0x3a0cb4 | — |
| block_31 | BlockNode | B31 | 0x3a0cf8 | — |
| block_32 | BlockNode | B32 | 0x3a0d08 | — |
| block_33 | BlockNode | B33 | 0x3a0c0c | — |
| block_34 | BlockNode | B34 | 0x3a0c78 | — |
| block_35 | BlockNode | B35 | 0x3a0c60 | — |
| block_36 | BlockNode | B36 | 0x3a0c04 | — |
| stmt_0 | StmtNode | assignment | 0x3a0ac0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3a0adc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a0adc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a0ae0 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a0ae8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a0ae8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a0b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a0aec | 6 |
| expr_13 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a0aec | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3a0af0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a0b14, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3a0b10 | 9 |
| expr_19 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | return | 0x3a0b10 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a0b14 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3a0b18 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a0b18 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a0b1c | 14 |
| expr_29 | ExprNode | None (ram, 0x3a0b38, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3a0b28 | 15 |
| expr_31 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a0b30 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (const, 0x816fe1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3a0b34 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a0c38, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3a0b38 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a0b38 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a0b3c | 20 |
| expr_41 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a0b3c | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3a0b3c | 22 |
| expr_45 | ExprNode | None (ram, 0x3a0d20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a0b40 | 23 |
| expr_47 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a0b40 | 24 |
| expr_49 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a0b40 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a0b40 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a0b4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a0b44 | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | store | 0x3a0b48 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a0b48 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3a0b4c | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a0b4c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a0b54 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a0b58 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3a0b58 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a0b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3a0b5c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a0b5c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0b60 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3a0b64 | 38 |
| expr_77 | ExprNode | None (ram, 0x3a0ba4, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3a0b70 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3a0b70 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0b70 | 41 |
| expr_83 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3a0b74 | 42 |
| expr_85 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a0b74 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xc9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a0b74 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a0b74 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a0b74 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a0b74 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a0b74 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a0b74 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a0b74 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a0b74 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a0b78 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a0b78 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x3a0b78 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3a0b78 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a0b78 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a0b78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a0b78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x3a0b78 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0b78 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | call | 0x3a0b80 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x3a0b80 | 62 |
| expr_125 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xcd, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a0b80 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a0b80 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a0b80 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a0b80 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a0b80 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a0b80 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a0b80 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a0b80 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a0b88 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3a0b88 | 72 |
| expr_145 | ExprNode | None (ram, 0x3a0c24, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x3a0b98 | 73 |
| expr_147 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a0b98 | 74 |
| expr_149 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xd6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a0b98 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a0b98 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a0b98 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a0b98 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a0b98 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a0b98 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a0b98 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a0b98 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | — | — |
| stmt_166 | StmtNode | store | 0x3a0b9c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a0b9c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3a0ba0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a0ba0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a0ba4 | 87 |
| expr_175 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a0ba4 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a0ba4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x3a0ba4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a0ba4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a0ba4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x3a0ba4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3a0ba4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x3a0ba4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x3a0ba4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | call | 0x3a0bb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_196 | StmtNode | assignment | 0x3a0bb0 | 98 |
| expr_197 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xdf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a0bb0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a0bb0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xdf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a0bb0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a0bb0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a0bb0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a0bb0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a0bb0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a0bb0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4) | — | — |
| stmt_214 | StmtNode | call | 0x3a0bc0 | 107 |
| expr_215 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_216 | StmtNode | assignment | 0x3a0bc0 | 108 |
| expr_217 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xe4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a0bc0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a0bc0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a0bc0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a0bc0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a0bc0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a0bc0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a0bc0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a0bc0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4) | — | — |
| stmt_234 | StmtNode | call | 0x3a0bcc | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a0bcc | 118 |
| expr_237 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xe9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a0bcc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a0bcc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a0bcc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a0bcc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a0bcc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a0bcc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a0bcc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a0bcc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a0bd0 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3a0bd0 | 128 |
| expr_257 | ExprNode | None (ram, 0x3a0c0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a0bd4 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x3a0bd4 | 130 |
| expr_261 | ExprNode | None (ram, 0x3a0bfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a0bd8 | 131 |
| expr_263 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a0bdc | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | load | 0x3a0bdc | 133 |
| expr_267 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a0bdc | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a0be0 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x3a0be0 | 136 |
| expr_273 | ExprNode | None (ram, 0x3a0bf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a0be4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a0be8 | 138 |
| expr_277 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 4), (register, 0x4010, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a0be8 | 139 |
| expr_279 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3a0bec | 140 |
| expr_281 | ExprNode | None (ram, 0x3a0bdc, 1), (register, 0x105, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a0bf0 | 141 |
| expr_283 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a0bf0 | 142 |
| expr_285 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a0bf0 | 143 |
| expr_287 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a0bf8 | 144 |
| expr_289 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x4f, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3a0bf8 | 145 |
| expr_291 | ExprNode | None (ram, 0x3a0c54, 1), (unique, 0x2000, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a0c00 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (const, 0x816e82, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a0c04 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_296 | StmtNode | assignment | 0x3a0c04 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x3a0c04 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x3a0c04 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3a0c04 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3a0c04 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3a0c04 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3a0c04 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3a0c04 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | call | 0x3a0c08 | 156 |
| expr_313 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a0c08 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x122, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a0c08 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x122, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a0c08 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x122, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a0c08 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a0c08 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x122, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a0c08 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x122, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a0c08 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x122, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a0c08 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x122, 4) | — | — |
| stmt_330 | StmtNode | return | 0x3a0c20 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | return | 0x3a0c20 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | return | 0x3a0c20 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | call | 0x3a0c2c | 168 |
| expr_337 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a0c34 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (const, 0x81823d, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a0c38 | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | call | 0x3a0c50 | 171 |
| expr_343 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | return | 0x3a0c50 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a0c54 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a0c5c | 174 |
| expr_349 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x3a0c5c | 175 |
| expr_351 | ExprNode | None (ram, 0x3a0c6c, 1), (unique, 0x2000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a0c64 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (const, 0x817954, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3a0c68 | 177 |
| expr_355 | ExprNode | None (ram, 0x3a0c04, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a0c6c | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a0c70 | 179 |
| expr_359 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a0c70 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3a0c70 | 181 |
| expr_363 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a0c74 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x3a0c74 | 183 |
| expr_367 | ExprNode | None (ram, 0x3a0c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a0c7c | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (const, 0x817023, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x3a0c80 | 185 |
| expr_371 | ExprNode | None (ram, 0x3a0c04, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a0c84 | 186 |
| expr_373 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a0c8c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a0c9c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_378 | StmtNode | call | 0x3a0ca0 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (ram, 0x3a0d30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_380 | StmtNode | assignment | 0x3a0ca0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a0ca0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x18d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a0ca0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x18d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a0ca0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x18d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a0ca0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x18d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a0ca0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x18d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a0ca0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a0ca0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a0ca4 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x3a0ca8 | 199 |
| expr_399 | ExprNode | None (ram, 0x3a0d04, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x3a0cac | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a0cb0 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x3a0cb0 | 202 |
| expr_405 | ExprNode | None (ram, 0x3a0d10, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a0cb8 | 203 |
| expr_407 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a0cbc | 204 |
| expr_409 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (unique, 0x10000113, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x3a0cbc | 205 |
| expr_411 | ExprNode | (unique, 0x10000113, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a0cbc | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a0cc4 | 207 |
| expr_415 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a0cc4 | 208 |
| expr_417 | ExprNode | (unique, 0x22800, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0xab00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a0cd4 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3a0cd4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a0cd8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a0ce0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a0ce0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a0ce4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a0ce4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | call | 0x3a0ce8 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x323800, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_434 | StmtNode | assignment | 0x3a0ce8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1df, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a0ce8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000017a, 8), (const, 0x1df, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a0ce8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x23700, 8), (const, 0x1df, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a0ce8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1df, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a0ce8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a0ce8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a0ce8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a0ce8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a0ce8 | 225 |
| expr_451 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a0ce8 | 226 |
| expr_453 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a0cf0 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (const, 0x815518, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a0cf4 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a0cf8 | 229 |
| expr_459 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x3a0cf8 | 230 |
| expr_461 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a0ac0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x3a0adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3a0adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 3 | 0x3a0ae0 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x3a0ae8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a0ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0b38, 1) |  | (ram, 0x3a0b38, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3a0aec | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 7 | 0x3a0aec | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3a0af0 | if ((register, 0x108, 1)) goto (ram, 0x3a0b14, 1) |  | (ram, 0x3a0b14, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3a0b10 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 10 | 0x3a0b10 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x3a0b14 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3a0b18 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 13 | 0x3a0b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 14 | 0x3a0b1c | if ((register, 0x108, 1)) goto (ram, 0x3a0b38, 1) |  | (ram, 0x3a0b38, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3a0b28 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 16 | 0x3a0b30 | (unique, 0x23700, 8) = copy((const, 0x816fe1, 8)) | (unique, 0x23700, 8) | (const, 0x816fe1, 8) | inferred |
| 17 | 0x3a0b34 | branch((ram, 0x3a0c38, 1)) |  | (ram, 0x3a0c38, 1) | inferred |
| 18 | 0x3a0b38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3a0b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 20 | 0x3a0b3c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 21 | 0x3a0b3c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3a0b3c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0d20, 1) |  | (ram, 0x3a0d20, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x3a0b40 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 24 | 0x3a0b40 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x3a0b40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3a0b40 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0b4c, 1) |  | (ram, 0x3a0b4c, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x3a0b44 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 28 | 0x3a0b48 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 29 | 0x3a0b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 30 | 0x3a0b4c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3a0b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 32 | 0x3a0b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 33 | 0x3a0b58 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3a0b58 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0b78, 1) |  | (ram, 0x3a0b78, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3a0b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3a0b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 37 | 0x3a0b60 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 38 | 0x3a0b64 | if ((register, 0x105, 1)) goto (ram, 0x3a0ba4, 1) |  | (ram, 0x3a0ba4, 1), (register, 0x105, 1) | inferred |
| 39 | 0x3a0b70 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 40 | 0x3a0b70 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 41 | 0x3a0b70 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 42 | 0x3a0b74 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 43 | 0x3a0b74 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xc9, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xc9, 4) | inferred |
| 44 | 0x3a0b74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc9, 4) | inferred |
| 45 | 0x3a0b74 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc9, 4) | inferred |
| 46 | 0x3a0b74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | inferred |
| 47 | 0x3a0b74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | inferred |
| 48 | 0x3a0b74 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | inferred |
| 49 | 0x3a0b74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | inferred |
| 50 | 0x3a0b74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | inferred |
| 51 | 0x3a0b74 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4) | inferred |
| 52 | 0x3a0b78 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 53 | 0x3a0b78 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 54 | 0x3a0b78 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 55 | 0x3a0b78 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 56 | 0x3a0b78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 57 | 0x3a0b78 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 58 | 0x3a0b78 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 59 | 0x3a0b78 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 60 | 0x3a0b78 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 61 | 0x3a0b80 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 62 | 0x3a0b80 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xcd, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xcd, 4) | inferred |
| 63 | 0x3a0b80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcd, 4) | inferred |
| 64 | 0x3a0b80 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | inferred |
| 65 | 0x3a0b80 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | inferred |
| 66 | 0x3a0b80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | inferred |
| 67 | 0x3a0b80 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4) | inferred |
| 68 | 0x3a0b80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | inferred |
| 69 | 0x3a0b80 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4) | inferred |
| 70 | 0x3a0b80 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | inferred |
| 71 | 0x3a0b88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3a0b88 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0c24, 1) |  | (ram, 0x3a0c24, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x3a0b98 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 74 | 0x3a0b98 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xd6, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xd6, 4) | inferred |
| 75 | 0x3a0b98 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd6, 4) | inferred |
| 76 | 0x3a0b98 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd6, 4) | inferred |
| 77 | 0x3a0b98 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd6, 4) | inferred |
| 78 | 0x3a0b98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd6, 4) | inferred |
| 79 | 0x3a0b98 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd6, 4) | inferred |
| 80 | 0x3a0b98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | inferred |
| 81 | 0x3a0b98 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd6, 4) | inferred |
| 82 | 0x3a0b98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | inferred |
| 83 | 0x3a0b9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 84 | 0x3a0b9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 85 | 0x3a0ba0 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 86 | 0x3a0ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 87 | 0x3a0ba4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 88 | 0x3a0ba4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x3a0ba4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 90 | 0x3a0ba4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 91 | 0x3a0ba4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 92 | 0x3a0ba4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 93 | 0x3a0ba4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 94 | 0x3a0ba4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 95 | 0x3a0ba4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 96 | 0x3a0ba4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 97 | 0x3a0bb0 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 98 | 0x3a0bb0 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xdf, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xdf, 4) | inferred |
| 99 | 0x3a0bb0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdf, 4) | inferred |
| 100 | 0x3a0bb0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdf, 4) | inferred |
| 101 | 0x3a0bb0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdf, 4) | inferred |
| 102 | 0x3a0bb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | inferred |
| 103 | 0x3a0bb0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdf, 4) | inferred |
| 104 | 0x3a0bb0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdf, 4) | inferred |
| 105 | 0x3a0bb0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4) | inferred |
| 106 | 0x3a0bb0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4) | inferred |
| 107 | 0x3a0bc0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 108 | 0x3a0bc0 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xe4, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xe4, 4) | inferred |
| 109 | 0x3a0bc0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe4, 4) | inferred |
| 110 | 0x3a0bc0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe4, 4) | inferred |
| 111 | 0x3a0bc0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe4, 4) | inferred |
| 112 | 0x3a0bc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 113 | 0x3a0bc0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe4, 4) | inferred |
| 114 | 0x3a0bc0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe4, 4) | inferred |
| 115 | 0x3a0bc0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe4, 4) | inferred |
| 116 | 0x3a0bc0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4) | inferred |
| 117 | 0x3a0bcc | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x3a0bcc | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xe9, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xe9, 4) | inferred |
| 119 | 0x3a0bcc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe9, 4) | inferred |
| 120 | 0x3a0bcc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe9, 4) | inferred |
| 121 | 0x3a0bcc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe9, 4) | inferred |
| 122 | 0x3a0bcc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | inferred |
| 123 | 0x3a0bcc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4) | inferred |
| 124 | 0x3a0bcc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4) | inferred |
| 125 | 0x3a0bcc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4) | inferred |
| 126 | 0x3a0bcc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4) | inferred |
| 127 | 0x3a0bd0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 128 | 0x3a0bd0 | if ((unique, 0x31300, 1)) goto (ram, 0x3a0c0c, 1) |  | (ram, 0x3a0c0c, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x3a0bd4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 130 | 0x3a0bd4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0bfc, 1) |  | (ram, 0x3a0bfc, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x3a0bd8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x3a0bdc | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3a0bdc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x3a0bdc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x3a0be0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 136 | 0x3a0be0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0bf0, 1) |  | (ram, 0x3a0bf0, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x3a0be4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 138 | 0x3a0be8 | (register, 0x105, 1) = int_less((register, 0x40b8, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (register, 0x4010, 4) | inferred |
| 139 | 0x3a0be8 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 140 | 0x3a0bec | if ((register, 0x105, 1)) goto (ram, 0x3a0bdc, 1) |  | (ram, 0x3a0bdc, 1), (register, 0x105, 1) | inferred |
| 141 | 0x3a0bf0 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 142 | 0x3a0bf0 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 143 | 0x3a0bf0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x3a0bf8 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x4f, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x4f, 4) | inferred |
| 145 | 0x3a0bf8 | if ((unique, 0x2000, 1)) goto (ram, 0x3a0c54, 1) |  | (ram, 0x3a0c54, 1), (unique, 0x2000, 1) | inferred |
| 146 | 0x3a0c00 | (unique, 0x23700, 8) = copy((const, 0x816e82, 8)) | (unique, 0x23700, 8) | (const, 0x816e82, 8) | inferred |
| 147 | 0x3a0c04 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000012b, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 148 | 0x3a0c04 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (unique, 0x10000134, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 149 | 0x3a0c04 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (unique, 0x10000138, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 150 | 0x3a0c04 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x10000140, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 151 | 0x3a0c04 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x10000148, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 152 | 0x3a0c04 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (unique, 0x10000150, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 153 | 0x3a0c04 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (unique, 0x10000158, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 154 | 0x3a0c04 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (unique, 0x10000160, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 155 | 0x3a0c04 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x10000168, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 156 | 0x3a0c08 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 157 | 0x3a0c08 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x122, 4) | inferred |
| 158 | 0x3a0c08 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x122, 4) | inferred |
| 159 | 0x3a0c08 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x122, 4) | inferred |
| 160 | 0x3a0c08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | inferred |
| 161 | 0x3a0c08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x122, 4) | inferred |
| 162 | 0x3a0c08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x122, 4) | inferred |
| 163 | 0x3a0c08 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x122, 4) | inferred |
| 164 | 0x3a0c08 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x122, 4) | inferred |
| 165 | 0x3a0c20 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x3a0c20 | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x3a0c20 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x3a0c2c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 169 | 0x3a0c34 | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 170 | 0x3a0c38 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x3a0c50 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x3a0c50 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x3a0c54 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x3, 4) | exact |
| 174 | 0x3a0c5c | (unique, 0x2000, 1) = int_less((register, 0x4010, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 175 | 0x3a0c5c | if ((unique, 0x2000, 1)) goto (ram, 0x3a0c6c, 1) |  | (ram, 0x3a0c6c, 1), (unique, 0x2000, 1) | inferred |
| 176 | 0x3a0c64 | (unique, 0x23700, 8) = copy((const, 0x817954, 8)) | (unique, 0x23700, 8) | (const, 0x817954, 8) | inferred |
| 177 | 0x3a0c68 | branch((ram, 0x3a0c04, 1)) |  | (ram, 0x3a0c04, 1) | inferred |
| 178 | 0x3a0c6c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 179 | 0x3a0c70 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 180 | 0x3a0c70 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3a0c70 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x3a0c74 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 183 | 0x3a0c74 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0c84, 1) |  | (ram, 0x3a0c84, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x3a0c7c | (unique, 0x23700, 8) = copy((const, 0x817023, 8)) | (unique, 0x23700, 8) | (const, 0x817023, 8) | inferred |
| 185 | 0x3a0c80 | branch((ram, 0x3a0c04, 1)) |  | (ram, 0x3a0c04, 1) | inferred |
| 186 | 0x3a0c84 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 187 | 0x3a0c8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 188 | 0x3a0c9c | (stack, 0xffffffffffffffb8, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 189 | 0x3a0ca0 | (register, 0x4000, 4) = (ram, 0x3a0d30, 8)((register, 0x4000, 8), (register, 0x4010, 4), (unique, 0x22f00, 4), (unique, 0x23700, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x3a0d30, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 190 | 0x3a0ca0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18d, 4) | inferred |
| 191 | 0x3a0ca0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18d, 4) | inferred |
| 192 | 0x3a0ca0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18d, 4) | inferred |
| 193 | 0x3a0ca0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18d, 4) | inferred |
| 194 | 0x3a0ca0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18d, 4) | inferred |
| 195 | 0x3a0ca0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18d, 4) | inferred |
| 196 | 0x3a0ca0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4) | inferred |
| 197 | 0x3a0ca0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4) | inferred |
| 198 | 0x3a0ca4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 199 | 0x3a0ca8 | if ((register, 0x108, 1)) goto (ram, 0x3a0d04, 1) |  | (ram, 0x3a0d04, 1), (register, 0x108, 1) | inferred |
| 200 | 0x3a0cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 201 | 0x3a0cb0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3a0cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0d10, 1) |  | (ram, 0x3a0d10, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x3a0cb8 | (unique, 0xab00, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 204 | 0x3a0cbc | (unique, 0x1000019a, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000113, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (unique, 0x10000113, 8), (const, 0x1, 8) | inferred |
| 205 | 0x3a0cbc | (unique, 0x10000113, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x10000113, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 206 | 0x3a0cbc | (unique, 0x23700, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8) | inferred |
| 207 | 0x3a0cc4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 208 | 0x3a0cc4 | (unique, 0x22800, 8) = (stack, 0xffffffffffffffb8, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0xab00, 8) | exact |
| 209 | 0x3a0cd4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 210 | 0x3a0cd4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 211 | 0x3a0cd8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x3a0ce0 | (stack, 0xffffffffffffff98, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 213 | 0x3a0ce0 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x3a0ce4 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x3a0ce4 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x3a0ce8 | (register, 0x4000, 4) = (ram, 0x323800, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323800, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 217 | 0x3a0ce8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1df, 4) | inferred |
| 218 | 0x3a0ce8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x1000017a, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000017a, 8), (const, 0x1df, 4) | inferred |
| 219 | 0x3a0ce8 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x23700, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x23700, 8), (const, 0x1df, 4) | inferred |
| 220 | 0x3a0ce8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1df, 4) | inferred |
| 221 | 0x3a0ce8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4) | inferred |
| 222 | 0x3a0ce8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4) | inferred |
| 223 | 0x3a0ce8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4) | inferred |
| 224 | 0x3a0ce8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4) | inferred |
| 225 | 0x3a0ce8 | (unique, 0x1000017a, 8) = copy((unique, 0x100001a2, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100001a2, 8) | inferred |
| 226 | 0x3a0ce8 | (unique, 0x100001a2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8) | inferred |
| 227 | 0x3a0cf0 | (unique, 0x23700, 8) = copy((const, 0x815518, 8)) | (unique, 0x23700, 8) | (const, 0x815518, 8) | inferred |
| 228 | 0x3a0cf4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 229 | 0x3a0cf8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x3a0cf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x3a0cf8 | (unique, 0x1000018a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000018a, 8) | (unique, 0x3b500, 8) | inferred |
| 232 | 0x3a0cf8 | (unique, 0x10000192, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x3a0d04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x3a0d04 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 235 | 0x3a0d04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x30, 8) | inferred |
| 236 | 0x3a0d08 | (unique, 0x10000133, 1) = int_equal((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 1) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3a0d08 | if ((unique, 0x10000133, 1)) goto (ram, 0x3a0c04, 1) |  | (ram, 0x3a0c04, 1), (unique, 0x10000133, 1) | inferred |
| 238 | 0x3a0d08 | (unique, 0x1000012b, 8) = phi((unique, 0x10000182, 8), (unique, 0x1000018a, 8), (unique, 0x10000192, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000182, 8), (unique, 0x1000018a, 8), (unique, 0x100001... | inferred |
| 239 | 0x3a0d08 | (unique, 0x10000134, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x10000134, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 240 | 0x3a0d08 | (unique, 0x10000138, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000138, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 241 | 0x3a0d08 | (unique, 0x10000140, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x10000140, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 242 | 0x3a0d08 | (unique, 0x10000148, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000148, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 243 | 0x3a0d08 | (unique, 0x10000150, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000150, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 244 | 0x3a0d08 | (unique, 0x10000158, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000158, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 245 | 0x3a0d08 | (unique, 0x10000160, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000160, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 246 | 0x3a0d08 | (unique, 0x10000168, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000168, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 247 | 0x3a0d08 | (unique, 0x10000182, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8) | inferred |
| 248 | 0x3a0d14 | (register, 0x4008, 8) = copy((const, 0x81703c, 8)) | (register, 0x4008, 8) | (const, 0x81703c, 8) | inferred |
| 249 | 0x3a0d2c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000ab, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000ab, 8) | inferred |
| 250 | 0x3a0d2c | return  |  | (const, 0x1, 4) | inferred |
| 251 | 0x3a0d2c | (unique, 0x100000ab, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000ab, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0ac0\n0x3a0ae8"]
    BB1["Block 1\n0x3a0aec\n0x3a0af0"]
    BB2["Block 2\n0x3a0af4\n0x3a0b10"]
    BB3["Block 3\n0x3a0b14\n0x3a0b1c"]
    BB4["Block 4\n0x3a0b20\n0x3a0b34"]
    BB5["Block 5\n0x3a0b38\n0x3a0b3c"]
    BB6["Block 6\n0x3a0d20\n0x3a0d2c"]
    BB7["Block 7\n0x3a0b40\n0x3a0b40"]
    BB8["Block 8\n0x3a0b44\n0x3a0b48"]
    BB9["Block 9\n0x3a0b4c\n0x3a0b58"]
    BB10["Block 10\n0x3a0b5c\n0x3a0b64"]
    BB11["Block 11\n0x3a0b68\n0x3a0b74"]
    BB12["Block 12\n0x3a0b78\n0x3a0b88"]
    BB13["Block 13\n0x3a0c24\n0x3a0c34"]
    BB14["Block 14\n0x3a0c38\n0x3a0c50"]
    BB15["Block 15\n0x3a0b8c\n0x3a0ba0"]
    BB16["Block 16\n0x3a0ba4\n0x3a0bd0"]
    BB17["Block 17\n0x3a0c0c\n0x3a0c20"]
    BB18["Block 18\n0x3a0bd4\n0x3a0bd4"]
    BB19["Block 19\n0x3a0bd8\n0x3a0bd8"]
    BB20["Block 20\n0x3a0bdc\n0x3a0be0"]
    BB21["Block 21\n0x3a0be4\n0x3a0bec"]
    BB22["Block 22\n0x3a0bf0\n0x3a0bf8"]
    BB23["Block 23\n0x3a0bfc\n0x3a0c00"]
    BB24["Block 24\n0x3a0c54\n0x3a0c5c"]
    BB25["Block 25\n0x3a0c6c\n0x3a0c74"]
    BB26["Block 26\n0x3a0c84\n0x3a0ca8"]
    BB27["Block 27\n0x3a0d04\n0x3a0d08"]
    BB28["Block 28\n0x3a0cac\n0x3a0cb0"]
    BB29["Block 29\n0x3a0d10\n0x3a0d18"]
    BB30["Block 30\n0x3a0cb4\n0x3a0cf8"]
    BB31["Block 31\n0x3a0cf8\n0x3a0cf8"]
    BB32["Block 32\n0x3a0d08\n0x3a0d08"]
    BB33["Block 33\n0x3a0c0c\n0x3a0c20"]
    BB34["Block 34\n0x3a0c78\n0x3a0c80"]
    BB35["Block 35\n0x3a0c60\n0x3a0c68"]
    BB36["Block 36\n0x3a0c04\n0x3a0c20"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB36
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0ac0 | 0x3a0ae8 | 0 | 2 |
| 1 | 0x3a0aec | 0x3a0af0 | 1 | 2 |
| 2 | 0x3a0af4 | 0x3a0b10 | 1 | 0 |
| 3 | 0x3a0b14 | 0x3a0b1c | 1 | 2 |
| 4 | 0x3a0b20 | 0x3a0b34 | 1 | 1 |
| 5 | 0x3a0b38 | 0x3a0b3c | 2 | 2 |
| 6 | 0x3a0d20 | 0x3a0d2c | 1 | 0 |
| 7 | 0x3a0b40 | 0x3a0b40 | 1 | 2 |
| 8 | 0x3a0b44 | 0x3a0b48 | 1 | 1 |
| 9 | 0x3a0b4c | 0x3a0b58 | 2 | 2 |
| 10 | 0x3a0b5c | 0x3a0b64 | 1 | 2 |
| 11 | 0x3a0b68 | 0x3a0b74 | 1 | 1 |
| 12 | 0x3a0b78 | 0x3a0b88 | 2 | 2 |
| 13 | 0x3a0c24 | 0x3a0c34 | 1 | 1 |
| 14 | 0x3a0c38 | 0x3a0c50 | 2 | 0 |
| 15 | 0x3a0b8c | 0x3a0ba0 | 1 | 1 |
| 16 | 0x3a0ba4 | 0x3a0bd0 | 2 | 2 |
| 17 | 0x3a0c0c | 0x3a0c20 | 1 | 0 |
| 18 | 0x3a0bd4 | 0x3a0bd4 | 1 | 2 |
| 19 | 0x3a0bd8 | 0x3a0bd8 | 1 | 1 |
| 20 | 0x3a0bdc | 0x3a0be0 | 2 | 2 |
| 21 | 0x3a0be4 | 0x3a0bec | 1 | 2 |
| 22 | 0x3a0bf0 | 0x3a0bf8 | 2 | 2 |
| 23 | 0x3a0bfc | 0x3a0c00 | 2 | 1 |
| 24 | 0x3a0c54 | 0x3a0c5c | 1 | 2 |
| 25 | 0x3a0c6c | 0x3a0c74 | 1 | 2 |
| 26 | 0x3a0c84 | 0x3a0ca8 | 1 | 2 |
| 27 | 0x3a0d04 | 0x3a0d08 | 1 | 1 |
| 28 | 0x3a0cac | 0x3a0cb0 | 1 | 2 |
| 29 | 0x3a0d10 | 0x3a0d18 | 1 | 1 |
| 30 | 0x3a0cb4 | 0x3a0cf8 | 1 | 2 |
| 31 | 0x3a0cf8 | 0x3a0cf8 | 1 | 1 |
| 32 | 0x3a0d08 | 0x3a0d08 | 3 | 2 |
| 33 | 0x3a0c0c | 0x3a0c20 | 1 | 0 |
| 34 | 0x3a0c78 | 0x3a0c80 | 1 | 1 |
| 35 | 0x3a0c60 | 0x3a0c68 | 1 | 1 |
| 36 | 0x3a0c04 | 0x3a0c20 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0ac0\n0x3a0aeb"]
    BB1["Block 1\n0x3a0aec\n0x3a0af3"]
    BB2["Block 2\n0x3a0af4\n0x3a0b13"]
    BB3["Block 3\n0x3a0b14\n0x3a0b1f"]
    BB4["Block 4\n0x3a0b20\n0x3a0b37"]
    BB5["Block 5\n0x3a0b38\n0x3a0b3f"]
    BB6["Block 6\n0x3a0b40\n0x3a0b43"]
    BB7["Block 7\n0x3a0b44\n0x3a0b4b"]
    BB8["Block 8\n0x3a0b4c\n0x3a0b5b"]
    BB9["Block 9\n0x3a0b5c\n0x3a0b67"]
    BB10["Block 10\n0x3a0b68\n0x3a0b77"]
    BB11["Block 11\n0x3a0b78\n0x3a0b8b"]
    BB12["Block 12\n0x3a0b8c\n0x3a0ba3"]
    BB13["Block 13\n0x3a0ba4\n0x3a0bd3"]
    BB14["Block 14\n0x3a0bd4\n0x3a0bd7"]
    BB15["Block 15\n0x3a0bd8\n0x3a0bdb"]
    BB16["Block 16\n0x3a0bdc\n0x3a0be3"]
    BB17["Block 17\n0x3a0be4\n0x3a0bef"]
    BB18["Block 18\n0x3a0bf0\n0x3a0bfb"]
    BB19["Block 19\n0x3a0bfc\n0x3a0c03"]
    BB20["Block 20\n0x3a0c04\n0x3a0c0b"]
    BB21["Block 21\n0x3a0c0c\n0x3a0c23"]
    BB22["Block 22\n0x3a0c24\n0x3a0c37"]
    BB23["Block 23\n0x3a0c38\n0x3a0c53"]
    BB24["Block 24\n0x3a0c54\n0x3a0c5f"]
    BB25["Block 25\n0x3a0c60\n0x3a0c6b"]
    BB26["Block 26\n0x3a0c6c\n0x3a0c77"]
    BB27["Block 27\n0x3a0c78\n0x3a0c83"]
    BB28["Block 28\n0x3a0c84\n0x3a0cab"]
    BB29["Block 29\n0x3a0cac\n0x3a0cb3"]
    BB30["Block 30\n0x3a0cb4\n0x3a0cff"]
    BB31["Block 31\n0x3a0d00\n0x3a0d03"]
    BB32["Block 32\n0x3a0d04\n0x3a0d0b"]
    BB33["Block 33\n0x3a0d0c\n0x3a0d0f"]
    BB34["Block 34\n0x3a0d10\n0x3a0d1b"]
    BB35["Block 35\n0x3a0d1c\n0x3a0d1f"]
    BB36["Block 36\n0x3a0d20\n0x3a0d2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"CONDITIONAL JUMP"| BB36
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB20
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB20
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB20
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB21
    BB32 -->|"CONDITIONAL JUMP"| BB20
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB21
    BB34 -->|"CONDITIONAL JUMP"| BB20
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0ac0 | 0x3a0aeb | 11 |
| 1 | 0x3a0aec | 0x3a0af3 | 2 |
| 2 | 0x3a0af4 | 0x3a0b13 | 8 |
| 3 | 0x3a0b14 | 0x3a0b1f | 3 |
| 4 | 0x3a0b20 | 0x3a0b37 | 6 |
| 5 | 0x3a0b38 | 0x3a0b3f | 2 |
| 6 | 0x3a0b40 | 0x3a0b43 | 1 |
| 7 | 0x3a0b44 | 0x3a0b4b | 2 |
| 8 | 0x3a0b4c | 0x3a0b5b | 4 |
| 9 | 0x3a0b5c | 0x3a0b67 | 3 |
| 10 | 0x3a0b68 | 0x3a0b77 | 4 |
| 11 | 0x3a0b78 | 0x3a0b8b | 5 |
| 12 | 0x3a0b8c | 0x3a0ba3 | 6 |
| 13 | 0x3a0ba4 | 0x3a0bd3 | 12 |
| 14 | 0x3a0bd4 | 0x3a0bd7 | 1 |
| 15 | 0x3a0bd8 | 0x3a0bdb | 1 |
| 16 | 0x3a0bdc | 0x3a0be3 | 2 |
| 17 | 0x3a0be4 | 0x3a0bef | 3 |
| 18 | 0x3a0bf0 | 0x3a0bfb | 3 |
| 19 | 0x3a0bfc | 0x3a0c03 | 2 |
| 20 | 0x3a0c04 | 0x3a0c0b | 2 |
| 21 | 0x3a0c0c | 0x3a0c23 | 6 |
| 22 | 0x3a0c24 | 0x3a0c37 | 5 |
| 23 | 0x3a0c38 | 0x3a0c53 | 7 |
| 24 | 0x3a0c54 | 0x3a0c5f | 3 |
| 25 | 0x3a0c60 | 0x3a0c6b | 3 |
| 26 | 0x3a0c6c | 0x3a0c77 | 3 |
| 27 | 0x3a0c78 | 0x3a0c83 | 3 |
| 28 | 0x3a0c84 | 0x3a0cab | 10 |
| 29 | 0x3a0cac | 0x3a0cb3 | 2 |
| 30 | 0x3a0cb4 | 0x3a0cff | 19 |
| 31 | 0x3a0d00 | 0x3a0d03 | 1 |
| 32 | 0x3a0d04 | 0x3a0d0b | 2 |
| 33 | 0x3a0d0c | 0x3a0d0f | 1 |
| 34 | 0x3a0d10 | 0x3a0d1b | 3 |
| 35 | 0x3a0d1c | 0x3a0d1f | 1 |
| 36 | 0x3a0d20 | 0x3a0d2f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 0 | 14 |
| 12 | 15 |
| 9 | 16 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 26 | 32 |
| 16 | 33 |
| 25 | 34 |
| 24 | 35 |
| 18 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3a0d30, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323800, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_zTXt["png_handle_zTXt"]
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_handle_zTXt
    png_crc_finish_callee["png_crc_finish"]
    png_handle_zTXt -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_zTXt -->|"call"| png_crc_finish_callee
    png_free_callee["png_free"]
    png_handle_zTXt -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_zTXt -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_zTXt -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_handle_zTXt -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_zTXt -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_zTXt -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_zTXt -->|"call"| png_chunk_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_zTXt -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_zTXt -->|"call"| png_chunk_benign_error_callee
    png_decompress_chunk_callee["png_decompress_chunk"]
    png_handle_zTXt -->|"call"| png_decompress_chunk_callee
    png_set_text_2_callee["png_set_text_2"]
    png_handle_zTXt -->|"call"| png_set_text_2_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_zTXt -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_zTXt` | `—` | `0x32d490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0b10` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0b28` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x3a0b74` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a0b80` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a0b98` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x3a0bb0` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a0bc0` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0bcc` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0c08` | No | Yes | png_chunk_benign_error |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0c2c` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0c50` | No | Yes | png_chunk_benign_error |
| `png_decompress_chunk` | `—` | `0x3a0d30` | `0x3a0ca0` | No | No |  |
| `png_set_text_2` | `—` | `0x323800` | `0x3a0ce8` | No | Yes | png_set_text_2 |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a0d2c` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947af8` | — | — | DATA | No | Yes |
| `0x32d49c` | png_handle_zTXt | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3f8` | — | — | INDIRECTION | No | Yes |
| `0x8958f8` | — | — | DATA | No | Yes |
