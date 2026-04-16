# Function: `png_handle_iTXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0f40` |
| **Signature** | `void png_handle_iTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x3a0f40` .. `0x3a1273` |

## Function Metadata

**Comment:**

pngrutil.c:2696
DWARF DIE: 180e70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0f40
 * Signature: void png_handle_iTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_warning @ 0x328ba0 | (global)
 * CALLEE: png_decompress_chunk @ 0x3a0d30 | (global)
 * CALLEE: png_set_text_2 @ 0x323800 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: long | long
 * TYPE: typedef png_text png_text_struct | typedef png_text png_text_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: char * | char
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: ulong | ulong
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngrutil.c:2696
   DWARF DIE: 180e70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_iTXt(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  uint prefix_size;
  uint uVar2;
  png_byte pVar3;
  png_uint_32 pVar4;
  int iVar5;
  char *pcVar6;
  int in_w4;
  long lVar7;
  png_bytep data;
  ulong uVar8;
  png_text local_98;
  png_alloc_size_t local_58;
  
                    /* Unresolved local var: png_bytep buffer@[???]
                       Unresolved local var: png_uint_32 prefix_length@[???]
                       Unresolved local var: png_const_charp errmsg@[???] */
  if (png_ptr->user_chunk_cache_max != 0) {
    pVar4 = png_ptr->user_chunk_cache_max - 1;
    if (pVar4 == 0) {
      png_crc_finish(png_ptr,length);
      return;
    }
    png_ptr->user_chunk_cache_max = pVar4;
    if (pVar4 == 1) {
      png_crc_finish(png_ptr,length);
      pcVar6 = "no space in chunk cache";
      goto LAB_003a10e4;
    }
  }
  uVar2 = png_ptr->mode;
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((uVar2 >> 2 & 1) != 0) {
    png_ptr->mode = uVar2 | 8;
  }
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
  data = png_ptr->read_buffer;
  uVar8 = (ulong)(length + 1);
  if (data == (png_bytep)0x0) {
LAB_003a1008:
    data = png_malloc_base(png_ptr,uVar8);
    if (data == (png_bytep)0x0) {
      png_chunk_warning(png_ptr,"insufficient memory to read chunk");
      png_crc_finish(png_ptr,length);
      pcVar6 = "out of memory";
LAB_003a10e4:
      png_chunk_benign_error(png_ptr,pcVar6);
      return;
    }
    memset(data,0,uVar8);
    png_ptr->read_buffer = data;
    png_ptr->read_buffer_size = uVar8;
  }
  else if (png_ptr->read_buffer_size < uVar8) {
    png_ptr->read_buffer = (png_bytep)0x0;
    png_ptr->read_buffer_size = 0;
    png_free(png_ptr,data);
    goto LAB_003a1008;
  }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
  png_read_data(png_ptr,data,(ulong)length);
  png_calculate_crc(png_ptr,data,(ulong)length);
  iVar5 = png_crc_finish(png_ptr,0);
  if (iVar5 != 0) {
    return;
  }
  if (length != 0) {
    lVar7 = 0;
    do {
      if (data[lVar7] == '\0') break;
      lVar7 = lVar7 + 1;
    } while ((uint)lVar7 < length);
    iVar5 = (int)lVar7;
    if (iVar5 - 1U < 0x4f) {
      if (length < iVar5 + 5U) {
        pcVar6 = "truncated";
      }
      else {
        pVar3 = data[iVar5 + 1];
        if ((pVar3 == '\0') || ((pVar3 == '\x01' && (data[iVar5 + 2] == '\0')))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: png_alloc_size_t uncompressed_length@[???]
                       Unresolved local var: png_uint_32 language_offset@[???]
                       Unresolved local var: png_uint_32 translated_keyword_offset@[???]
                       Unresolved local var: int compressed@[???] */
          uVar2 = iVar5 + 3;
          uVar8 = (ulong)uVar2;
          local_58 = 0;
          if (uVar2 < length) {
            uVar8 = (ulong)uVar2;
            do {
              if (data[uVar8] == '\0') break;
              uVar8 = uVar8 + 1;
            } while ((uint)uVar8 < length);
          }
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar1;
          if (uVar1 < length) {
            uVar8 = (ulong)uVar1;
            do {
              if (data[uVar8] == '\0') break;
              uVar8 = uVar8 + 1;
            } while ((uint)uVar8 < length);
          }
          prefix_size = (int)uVar8 + 1;
          if ((pVar3 == '\0') && (prefix_size <= length)) {
            local_58 = (png_alloc_size_t)(length - prefix_size);
          }
          else {
            pcVar6 = "truncated";
            if ((pVar3 == '\0') || (length <= prefix_size)) goto LAB_003a1098;
            local_58 = 0xffffffffffffffff;
            iVar5 = png_decompress_chunk(png_ptr,length,prefix_size,&local_58,in_w4);
            if (iVar5 == 1) {
              data = png_ptr->read_buffer;
            }
            else {
              pcVar6 = (png_ptr->zstream).msg;
              if (pcVar6 != (char *)0x0) goto LAB_003a1098;
            }
          }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: png_text text@[???] */
          data[local_58 + prefix_size] = '\0';
          local_98.lang = (png_charp)(data + uVar2);
          local_98.lang_key = (png_charp)(data + uVar1);
          local_98.compression = 1;
          if (pVar3 != '\0') {
            local_98.compression = 2;
          }
          local_98.text = (png_charp)(data + prefix_size);
          local_98.text_length = 0;
          local_98.itxt_length = local_58;
          local_98.key = (png_charp)data;
          iVar5 = png_set_text_2(png_ptr,info_ptr,&local_98,1);
          if (iVar5 == 0) {
            return;
          }
          pcVar6 = "insufficient memory";
        }
        else {
          pcVar6 = "bad compression info";
        }
      }
      goto LAB_003a1098;
    }
  }
  pcVar6 = "bad keyword";
LAB_003a1098:
  png_chunk_benign_error(png_ptr,pcVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a0f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a0f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a0f68` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3a0f70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3a0f70` | **CBRANCH** | `` | `(ram, 0x3a0fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a0f74` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x3a0f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x3a0f78` | **CBRANCH** | `` | `(ram, 0x3a0fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a0fa0` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 9 | `0x3a0fa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3a0fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x3a0fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 12 | `0x3a0fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a0fac` | **CBRANCH** | `` | `(ram, 0x3a0fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3a0fb8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 15 | `0x3a0fc0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816fe1, 8)` | Direct copy/assignment of a value |
| 16 | `0x3a0fc4` | **BRANCH** | `` | `(ram, 0x3a10e4, 1)` | Unconditional jump to target address |
| 17 | `0x3a0fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3a0fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a0fcc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x3a0fcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3a0fcc` | **CBRANCH** | `` | `(ram, 0x3a1264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a0fd0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3a0fd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x3a0fd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3a0fd0` | **CBRANCH** | `` | `(ram, 0x3a0fdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a0fd4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 27 | `0x3a0fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 28 | `0x3a0fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a0fdc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x3a0fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a0fe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x3a0fe0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3a0fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a0fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x3a0fe8` | **CBRANCH** | `` | `(ram, 0x3a1008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3a0fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3a0fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3a0ff0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 39 | `0x3a0ff4` | **CBRANCH** | `` | `(ram, 0x3a1034, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a1000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3a1000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x3a1000` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a1004` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 44 | `0x3a1004` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a1004` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a1008` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3a1008` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3a1010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 63 | `0x3a1010` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3a1010` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3a1018` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x3a1018` | **CBRANCH** | `` | `(ram, 0x3a10c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a1028` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 75 | `0x3a1028` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3a1028` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3a102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x3a102c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3a1030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 87 | `0x3a1030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3a1034` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3a1034` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3a1034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3a1044` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 99 | `0x3a1044` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3a1044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3a1054` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 109 | `0x3a1054` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3a1054` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3a1060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 119 | `0x3a1060` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3a1060` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3a1064` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x3a1064` | **CBRANCH** | `` | `(ram, 0x3a10a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3a1068` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3a1068` | **CBRANCH** | `` | `(ram, 0x3a1090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3a106c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x3a1070` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3a1070` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 135 | `0x3a1070` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3a1074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x3a1074` | **CBRANCH** | `` | `(ram, 0x3a1084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3a1078` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x3a107c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 140 | `0x3a107c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x3a1080` | **CBRANCH** | `` | `(ram, 0x3a1070, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3a1084` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 143 | `0x3a1084` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x3a1084` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3a108c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x4f, 4)` | Unsigned integer less-than (<) |
| 146 | `0x3a108c` | **CBRANCH** | `` | `(ram, 0x3a1108, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3a1094` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e82, 8)` | Direct copy/assignment of a value |
| 148 | `0x3a1098` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3a1098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3a109c` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 158 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3a109c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3a10bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x3a10bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x3a10bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x3a10cc` | **CALL** | `` | `(ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 170 | `0x3a10cc` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x817238, 8)` | Direct copy/assignment of a value |
| 171 | `0x3a10d8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 172 | `0x3a10e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 173 | `0x3a10e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3a1104` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 175 | `0x3a1104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x3a1108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer addition |
| 177 | `0x3a1110` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 178 | `0x3a1110` | **CBRANCH** | `` | `(ram, 0x3a1120, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3a1118` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817954, 8)` | Direct copy/assignment of a value |
| 180 | `0x3a111c` | **BRANCH** | `` | `(ram, 0x3a1098, 1)` | Unconditional jump to target address |
| 181 | `0x3a1120` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x3a1124` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3a1124` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3a1124` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x3a1128` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 186 | `0x3a1128` | **CBRANCH** | `` | `(ram, 0x3a114c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3a112c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 188 | `0x3a1130` | **CBRANCH** | `` | `(ram, 0x3a1140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3a1134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 190 | `0x3a1138` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3a1138` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3a1138` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x3a113c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 194 | `0x3a113c` | **CBRANCH** | `` | `(ram, 0x3a114c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3a1144` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81705c, 8)` | Direct copy/assignment of a value |
| 196 | `0x3a1148` | **BRANCH** | `` | `(ram, 0x3a1098, 1)` | Unconditional jump to target address |
| 197 | `0x3a114c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 198 | `0x3a1150` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 199 | `0x3a1154` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x3a1158` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x3a115c` | **CBRANCH** | `` | `(ram, 0x3a1178, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3a1160` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3a1164` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3a1164` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x3a1164` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3a1168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 207 | `0x3a1168` | **CBRANCH** | `` | `(ram, 0x3a1178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3a116c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 209 | `0x3a1170` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 210 | `0x3a1170` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x3a1174` | **CBRANCH** | `` | `(ram, 0x3a1164, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3a1178` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x3a1178` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x3a1178` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3a117c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 216 | `0x3a1180` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x3a1184` | **CBRANCH** | `` | `(ram, 0x3a11a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3a1188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x3a118c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3a118c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 221 | `0x3a118c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3a1190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 223 | `0x3a1190` | **CBRANCH** | `` | `(ram, 0x3a11a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3a1194` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 225 | `0x3a1198` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 226 | `0x3a1198` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3a119c` | **CBRANCH** | `` | `(ram, 0x3a118c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3a11a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x3a11a0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x3a11a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3a11a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 232 | `0x3a11a4` | **CBRANCH** | `` | `(ram, 0x3a11bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3a11ac` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 234 | `0x3a11ac` | **CBRANCH** | `` | `(ram, 0x3a11bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3a11b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 236 | `0x3a11b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3a11b8` | **BRANCH** | `` | `(ram, 0x3a1204, 1)` | Unconditional jump to target address |
| 238 | `0x3a11c0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x817954, 8)` | Direct copy/assignment of a value |
| 239 | `0x3a11c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x3a11c4` | **CBRANCH** | `` | `(ram, 0x3a1098, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3a11c8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 242 | `0x3a11cc` | **CBRANCH** | `` | `(ram, 0x3a1098, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3a11d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3a11e4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 245 | `0x3a11e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a0d30, 8), (register, 0x4000, 8), (register, 0x4010, 4), (un...` | Direct function call |
| 246 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3a11e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3a11ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 255 | `0x3a11f0` | **CBRANCH** | `` | `(ram, 0x3a11fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3a11f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 257 | `0x3a11f8` | **BRANCH** | `` | `(ram, 0x3a1204, 1)` | Unconditional jump to target address |
| 258 | `0x3a11fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x3a11fc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3a11fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3a1200` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x3a1200` | **CBRANCH** | `` | `(ram, 0x3a1098, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3a1204` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3a1204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3a1208` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x3a1208` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3a120c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x3a1214` | **INT_ADD** | `(unique, 0x24100, 8)` | `(stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8)` | Integer addition |
| 269 | `0x3a1218` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3a1218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x3a1220` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x3a1220` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3a1220` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 274 | `0x3a1224` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x3a1224` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3a1224` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 277 | `0x3a1228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3a1228` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 279 | `0x3a1228` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3a1228` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 281 | `0x3a122c` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3a122c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 283 | `0x3a1230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3a124c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x3a124c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 286 | `0x3a1250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323800, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 287 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x34700, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000014b, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x24100, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x22800, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x22800, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3a1250` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3a1250` | **COPY** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000016b, 8)` | Direct copy/assignment of a value |
| 296 | `0x3a1250` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 297 | `0x3a1254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x3a1254` | **CBRANCH** | `` | `(ram, 0x3a10a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3a125c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x815518, 8)` | Direct copy/assignment of a value |
| 300 | `0x3a1260` | **BRANCH** | `` | `(ram, 0x3a1098, 1)` | Unconditional jump to target address |
| 301 | `0x3a1270` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 302 | `0x3a1270` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 303 | `0x3a1270` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 493 | 601 | 108 |
| prefix_size | (unique, 0x22f00, 4) | ? | — | 538 | 2170 | 1632 |
| pVar4 | (unique, 0x7a800, 4) | ? | — | 51 | 115 | 64 |
| iVar5 | (register, 0x4000, 4) | ? | — | 264 | 265 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 702 | 708 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 656 | 657 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 296 | 1452 | 1156 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 445 | 591 | 146 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 174 | 186 | 12 |
| pVar3 | (unique, 0x4a300, 1) | ? | — | 402 | 676 | 274 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 281 | 1500 | 1219 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1452 | 1500 | 48 |
| lVar7 | (register, 0x4040, 8) | ? | — | 273 | 1500 | 1227 |
| lVar7 | (register, 0x4040, 8) | ? | — | 269 | 1499 | 1230 |
| local_98 | (unique, 0x22800, 8) | ? | — | 1852 | 2172 | 320 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1843 | 1862 | 19 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1843 | 1862 | 19 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1844 | 1862 | 18 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1844 | 1847 | 3 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1847 | 1860 | 13 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1848 | 1860 | 12 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1848 | 1849 | 1 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1849 | 1850 | 1 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1850 | 1857 | 7 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1853 | 1857 | 4 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1853 | 1853 | 0 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1851 | 1857 | 6 |
| local_98 | (stack, 0xffffffffffffff90, 8) | ? | — | 1852 | 1857 | 5 |
| data | (register, 0x4000, 8) | ? | — | 235 | 1652 | 1417 |
| data | (register, 0x40b0, 8) | ? | — | 587 | 2175 | 1588 |
| data | (register, 0x40b0, 8) | ? | — | 254 | 1652 | 1398 |
| data | (register, 0x40b0, 8) | ? | — | 716 | 1648 | 932 |
| data | (register, 0x40b0, 8) | ? | — | 191 | 1652 | 1461 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 126 | 1367 | 1241 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 741 | 1367 | 626 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 315 | 1364 | 1049 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 386 | 1364 | 978 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 437 | 1364 | 927 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 171 | 1367 | 1196 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 321 | 1364 | 1043 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 666 | 1364 | 698 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 675 | 1364 | 689 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 719 | 1364 | 645 |
| in_w4 | (register, 0x4020, 4) | ? | — | 702 | 1424 | 722 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1423 | 1424 | 1 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1422 | 1423 | 1 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1422 | 1434 | 12 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1417 | 1436 | 19 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1417 | 1436 | 19 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1421 | 1434 | 13 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1418 | 1421 | 3 |
| in_w4 | (register, 0x4020, 4) | ? | — | 1418 | 1436 | 18 |
| local_58 | (register, 0x4040, 8) | ? | — | 557 | 1921 | 1364 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1906 | 1925 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1906 | 1925 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1907 | 1925 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1907 | 1910 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1910 | 1923 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1911 | 1923 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1911 | 1912 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1912 | 1913 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1913 | 1920 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1916 | 1920 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1916 | 1916 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 461 | 1920 | 1459 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 700 | 1914 | 1214 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1914 | 1921 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 578 | 1921 | 1343 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1915 | 1920 | 5 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 475 | 1498 | 1023 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 520 | 1496 | 976 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1470 | 1497 | 27 |
| uVar8 | (register, 0x4040, 8) | ? | — | 458 | 1497 | 1039 |
| uVar8 | (register, 0x4040, 8) | ? | — | 467 | 1498 | 1031 |
| uVar8 | (register, 0x4040, 8) | ? | — | 463 | 1498 | 1035 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1476 | 1495 | 19 |
| uVar8 | (register, 0x4040, 8) | ? | — | 506 | 1495 | 989 |
| uVar8 | (register, 0x4040, 8) | ? | — | 512 | 1496 | 984 |
| uVar8 | (register, 0x4040, 8) | ? | — | 508 | 1496 | 988 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 198 | 248 | 50 |
| png_ptr | (register, 0x4000, 8) | ? | — | 102 | 2163 | 2061 |
| info_ptr | (register, 0x4008, 8) | ? | — | 656 | 656 | 0 |
| length | (register, 0x4010, 4) | ? | — | 44 | 736 | 692 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4040, 8) | 0x3a1084 | SUBPIECE@0x3a1084 |
| lVar7 | (register, 0x4040, 8) | 0x3a1070 | PTRADD@0x3a1070, INT_ADD@0x3a1078, MULTIEQUAL@0x3a1084 |
| local_98 | (stack, 0xffffffffffffff90, 8) | 0x3a1008 | INDIRECT@0x3a1010 |
| local_98 | (stack, 0xffffffffffffff90, 8) | 0x3a1034 | INDIRECT@0x3a1044 |
| local_98 | (stack, 0xffffffffffffff90, 8) | 0x3a1098 | INDIRECT@0x3a109c |
| data | (register, 0x40b0, 8) | 0x3a1204 | PTRADD@0x3a1218, PTRADD@0x3a1220, PTRADD@0x3a1224, PTRADD@0x3a122c, CAST@0x3a1250 |
| data | (register, 0x40b0, 8) | 0x3a1034 | CALL@0x3a1044, CALL@0x3a1054, PTRADD@0x3a1070, PTRADD@0x3a1124, PTRADD@0x3a1138, PTRADD... |
| pcVar6 | (register, 0x4008, 8) | 0x3a10e4 | CALL@0x3a1104 |
| pcVar6 | (register, 0x4008, 8) | 0x3a1098 | CALL@0x3a109c |
| in_w4 | (register, 0x4020, 4) | 0x3a1034 | INDIRECT@0x3a1044 |
| in_w4 | (register, 0x4020, 4) | 0x3a1008 | INDIRECT@0x3a1010 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a1008 | INDIRECT@0x3a1010 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a1034 | INDIRECT@0x3a1044 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a1098 | INDIRECT@0x3a109c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a1204 | INT_ADD@0x3a1214, COPY@0x3a124c, INDIRECT@0x3a1250 |
| uVar8 | (register, 0x4040, 8) | 0x3a1178 | SUBPIECE@0x3a1178 |
| uVar8 | (register, 0x4040, 8) | 0x3a1164 | PTRADD@0x3a1164, INT_ADD@0x3a116c, MULTIEQUAL@0x3a1178 |
| uVar8 | (register, 0x4040, 8) | 0x3a11a0 | SUBPIECE@0x3a11a0 |
| uVar8 | (register, 0x4040, 8) | 0x3a118c | PTRADD@0x3a118c, INT_ADD@0x3a1194, MULTIEQUAL@0x3a11a0 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 272

## Decompiler AST

Nodes: 661 | Edges: 660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0f40 | — |
| block_1 | BlockNode | B1 | 0x3a0f74 | — |
| block_2 | BlockNode | B2 | 0x3a0f7c | — |
| block_3 | BlockNode | B3 | 0x3a0fa4 | — |
| block_4 | BlockNode | B4 | 0x3a0fb0 | — |
| block_5 | BlockNode | B5 | 0x3a0fc8 | — |
| block_6 | BlockNode | B6 | 0x3a1264 | — |
| block_7 | BlockNode | B7 | 0x3a0fd0 | — |
| block_8 | BlockNode | B8 | 0x3a0fd4 | — |
| block_9 | BlockNode | B9 | 0x3a0fdc | — |
| block_10 | BlockNode | B10 | 0x3a0fec | — |
| block_11 | BlockNode | B11 | 0x3a0ff8 | — |
| block_12 | BlockNode | B12 | 0x3a1008 | — |
| block_13 | BlockNode | B13 | 0x3a10c0 | — |
| block_14 | BlockNode | B14 | 0x3a10e4 | — |
| block_15 | BlockNode | B15 | 0x3a101c | — |
| block_16 | BlockNode | B16 | 0x3a1034 | — |
| block_17 | BlockNode | B17 | 0x3a10a0 | — |
| block_18 | BlockNode | B18 | 0x3a1068 | — |
| block_19 | BlockNode | B19 | 0x3a106c | — |
| block_20 | BlockNode | B20 | 0x3a1070 | — |
| block_21 | BlockNode | B21 | 0x3a1078 | — |
| block_22 | BlockNode | B22 | 0x3a1084 | — |
| block_23 | BlockNode | B23 | 0x3a1090 | — |
| block_24 | BlockNode | B24 | 0x3a1108 | — |
| block_25 | BlockNode | B25 | 0x3a1120 | — |
| block_26 | BlockNode | B26 | 0x3a112c | — |
| block_27 | BlockNode | B27 | 0x3a1134 | — |
| block_28 | BlockNode | B28 | 0x3a114c | — |
| block_29 | BlockNode | B29 | 0x3a1160 | — |
| block_30 | BlockNode | B30 | 0x3a1164 | — |
| block_31 | BlockNode | B31 | 0x3a116c | — |
| block_32 | BlockNode | B32 | 0x3a1178 | — |
| block_33 | BlockNode | B33 | 0x3a1188 | — |
| block_34 | BlockNode | B34 | 0x3a118c | — |
| block_35 | BlockNode | B35 | 0x3a1194 | — |
| block_36 | BlockNode | B36 | 0x3a11a0 | — |
| block_37 | BlockNode | B37 | 0x3a11a8 | — |
| block_38 | BlockNode | B38 | 0x3a11bc | — |
| block_39 | BlockNode | B39 | 0x3a11c8 | — |
| block_40 | BlockNode | B40 | 0x3a11d0 | — |
| block_41 | BlockNode | B41 | 0x3a11fc | — |
| block_42 | BlockNode | B42 | 0x3a11f4 | — |
| block_43 | BlockNode | B43 | 0x3a11b0 | — |
| block_44 | BlockNode | B44 | 0x3a1204 | — |
| block_45 | BlockNode | B45 | 0x3a1228 | — |
| block_46 | BlockNode | B46 | 0x3a1228 | — |
| block_47 | BlockNode | B47 | 0x3a10a0 | — |
| block_48 | BlockNode | B48 | 0x3a1258 | — |
| block_49 | BlockNode | B49 | 0x3a1140 | — |
| block_50 | BlockNode | B50 | 0x3a1114 | — |
| block_51 | BlockNode | B51 | 0x3a1098 | — |
| stmt_0 | StmtNode | load | 0x3a0f64 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a0f64 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a0f68 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a0f70 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3a0f70 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a0fc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a0f74 | 5 |
| expr_11 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a0f74 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a0f78 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a0fa4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3a0fa0 | 8 |
| expr_17 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | return | 0x3a0fa0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a0fa4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3a0fa8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a0fa8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3a0fac | 13 |
| expr_27 | ExprNode | None (ram, 0x3a0fc8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x3a0fb8 | 14 |
| expr_29 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a0fc0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x816fe1, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3a0fc4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a10e4, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3a0fc8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a0fc8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a0fcc | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a0fcc | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a0fcc | 21 |
| expr_43 | ExprNode | None (ram, 0x3a1264, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a0fd0 | 22 |
| expr_45 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a0fd0 | 23 |
| expr_47 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a0fd0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3a0fd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3a0fdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a0fd4 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3a0fd8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a0fd8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3a0fdc | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a0fdc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a0fe0 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a0fe0 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a0fe4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a0fe8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3a0fe8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3a1008, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x3a0fec | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0fec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a0ff0 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3a0ff4 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a1034, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | store | 0x3a1000 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3a1000 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a1000 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3a1004 | 43 |
| expr_87 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a1004 | 44 |
| expr_89 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xe7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a1004 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a1004 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a1004 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a1004 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a1004 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a1004 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a1004 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a1004 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a1008 | 53 |
| expr_107 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a1008 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3a1008 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a1008 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a1008 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a1008 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x3a1008 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a1008 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x3a1008 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | call | 0x3a1010 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x3a1010 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xeb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a1010 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xeb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a1010 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xeb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a1010 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xeb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a1010 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xeb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a1010 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a1010 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xeb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a1010 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a1010 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a1018 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3a1018 | 73 |
| expr_147 | ExprNode | None (ram, 0x3a10c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x3a1028 | 74 |
| expr_149 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a1028 | 75 |
| expr_151 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xf4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a1028 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a1028 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a1028 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a1028 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a1028 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a1028 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a1028 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a1028 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3a102c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a102c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3a1030 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a1030 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a1034 | 88 |
| expr_177 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a1034 | 89 |
| expr_179 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a1034 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a1034 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a1034 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x3a1034 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3a1034 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x3a1034 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x3a1034 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x3a1034 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | call | 0x3a1044 | 98 |
| expr_197 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_198 | StmtNode | assignment | 0x3a1044 | 99 |
| expr_199 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0xfe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a1044 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a1044 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfe, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a1044 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a1044 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfe, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a1044 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xfe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a1044 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xfe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a1044 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a1044 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3a1054 | 108 |
| expr_217 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a1054 | 109 |
| expr_219 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0x103, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a1054 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x103, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a1054 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x103, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a1054 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x103, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a1054 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x103, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a1054 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x103, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a1054 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x103, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a1054 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a1054 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | — | — |
| stmt_236 | StmtNode | call | 0x3a1060 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a1060 | 119 |
| expr_239 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0x108, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a1060 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x108, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a1060 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x108, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a1060 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x108, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a1060 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a1060 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x108, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a1060 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x108, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a1060 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a1060 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a1064 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3a1064 | 129 |
| expr_259 | ExprNode | None (ram, 0x3a10a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a1068 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3a1068 | 131 |
| expr_263 | ExprNode | None (ram, 0x3a1090, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a106c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a1070 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | load | 0x3a1070 | 134 |
| expr_269 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a1070 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a1074 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3a1074 | 137 |
| expr_275 | ExprNode | None (ram, 0x3a1084, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a1078 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a107c | 139 |
| expr_279 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a107c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3a1080 | 141 |
| expr_283 | ExprNode | None (ram, 0x3a1070, 1), (register, 0x105, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a1084 | 142 |
| expr_285 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a1084 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a1084 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a108c | 145 |
| expr_291 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x4f, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x3a108c | 146 |
| expr_293 | ExprNode | None (ram, 0x3a1108, 1), (unique, 0x2000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a1094 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (const, 0x816e82, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a1098 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x3a1098 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x3a1098 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3a1098 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3a1098 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3a1098 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3a1098 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3a1098 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3a1098 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | call | 0x3a109c | 157 |
| expr_315 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a109c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x141, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a109c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x141, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a109c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x141, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a109c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a109c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x141, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a109c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x141, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a109c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a109c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x141, 4) | — | — |
| stmt_332 | StmtNode | return | 0x3a10bc | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | return | 0x3a10bc | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | return | 0x3a10bc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | call | 0x3a10cc | 169 |
| expr_339 | ExprNode | None (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a10cc | 170 |
| expr_341 | ExprNode | (unique, 0x100000c9, 8) (const, 0x817238, 8) | — | — |
| stmt_342 | StmtNode | call | 0x3a10d8 | 171 |
| expr_343 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a10e0 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (const, 0x81823d, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a10e4 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | call | 0x3a1104 | 174 |
| expr_349 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | return | 0x3a1104 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a1108 | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a1110 | 177 |
| expr_355 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x3a1110 | 178 |
| expr_357 | ExprNode | None (ram, 0x3a1120, 1), (unique, 0x2000, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a1118 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (const, 0x817954, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3a111c | 180 |
| expr_361 | ExprNode | None (ram, 0x3a1098, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a1120 | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a1124 | 182 |
| expr_365 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a1124 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3a1124 | 184 |
| expr_369 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a1128 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x3a1128 | 186 |
| expr_373 | ExprNode | None (ram, 0x3a114c, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a112c | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x3a1130 | 188 |
| expr_377 | ExprNode | None (ram, 0x3a1140, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a1134 | 189 |
| expr_379 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a1138 | 190 |
| expr_381 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a1138 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3a1138 | 192 |
| expr_385 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a113c | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x3a113c | 194 |
| expr_389 | ExprNode | None (ram, 0x3a114c, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a1144 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (const, 0x81705c, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x3a1148 | 196 |
| expr_393 | ExprNode | None (ram, 0x3a1098, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a114c | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a1150 | 198 |
| expr_397 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4010, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a1154 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a1158 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x3a115c | 201 |
| expr_403 | ExprNode | None (ram, 0x3a1178, 1), (register, 0x105, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a1160 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a1164 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | load | 0x3a1164 | 204 |
| expr_409 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a1164 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a1168 | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x3a1168 | 207 |
| expr_415 | ExprNode | None (ram, 0x3a1178, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a116c | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a1170 | 209 |
| expr_419 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a1170 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x3a1174 | 211 |
| expr_423 | ExprNode | None (ram, 0x3a1164, 1), (register, 0x105, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a1178 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a1178 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a1178 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_430 | StmtNode | assignment | 0x3a117c | 215 |
| expr_431 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4010, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a1180 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x3a1184 | 217 |
| expr_435 | ExprNode | None (ram, 0x3a11a0, 1), (register, 0x105, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a1188 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a118c | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_440 | StmtNode | load | 0x3a118c | 220 |
| expr_441 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a118c | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a1190 | 222 |
| expr_445 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | branch | 0x3a1190 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a0f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a0f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 2 | 0x3a0f68 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3a0f70 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3a0f70 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0fc8, 1) |  | (ram, 0x3a0fc8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3a0f74 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 6 | 0x3a0f74 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3a0f78 | if ((register, 0x108, 1)) goto (ram, 0x3a0fa4, 1) |  | (ram, 0x3a0fa4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3a0fa0 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 9 | 0x3a0fa0 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3a0fa4 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3a0fa8 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 12 | 0x3a0fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 13 | 0x3a0fac | if ((register, 0x108, 1)) goto (ram, 0x3a0fc8, 1) |  | (ram, 0x3a0fc8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3a0fb8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 15 | 0x3a0fc0 | (unique, 0x23700, 8) = copy((const, 0x816fe1, 8)) | (unique, 0x23700, 8) | (const, 0x816fe1, 8) | inferred |
| 16 | 0x3a0fc4 | branch((ram, 0x3a10e4, 1)) |  | (ram, 0x3a10e4, 1) | inferred |
| 17 | 0x3a0fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3a0fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 19 | 0x3a0fcc | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3a0fcc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3a0fcc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1264, 1) |  | (ram, 0x3a1264, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3a0fd0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 23 | 0x3a0fd0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3a0fd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3a0fd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0fdc, 1) |  | (ram, 0x3a0fdc, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3a0fd4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 27 | 0x3a0fd8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 28 | 0x3a0fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 29 | 0x3a0fdc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x3a0fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 31 | 0x3a0fe0 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 32 | 0x3a0fe0 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 33 | 0x3a0fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 34 | 0x3a0fe8 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3a0fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a1008, 1) |  | (ram, 0x3a1008, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3a0fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3a0fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 38 | 0x3a0ff0 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 39 | 0x3a0ff4 | if ((register, 0x105, 1)) goto (ram, 0x3a1034, 1) |  | (ram, 0x3a1034, 1), (register, 0x105, 1) | inferred |
| 40 | 0x3a1000 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 41 | 0x3a1000 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 42 | 0x3a1000 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 43 | 0x3a1004 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 44 | 0x3a1004 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xe7, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xe7, 4) | inferred |
| 45 | 0x3a1004 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe7, 4) | inferred |
| 46 | 0x3a1004 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe7, 4) | inferred |
| 47 | 0x3a1004 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe7, 4) | inferred |
| 48 | 0x3a1004 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe7, 4) | inferred |
| 49 | 0x3a1004 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe7, 4) | inferred |
| 50 | 0x3a1004 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe7, 4) | inferred |
| 51 | 0x3a1004 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe7, 4) | inferred |
| 52 | 0x3a1004 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4) | inferred |
| 53 | 0x3a1008 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 54 | 0x3a1008 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 55 | 0x3a1008 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 56 | 0x3a1008 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 57 | 0x3a1008 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 58 | 0x3a1008 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 59 | 0x3a1008 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 60 | 0x3a1008 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 61 | 0x3a1008 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 62 | 0x3a1010 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 63 | 0x3a1010 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xeb, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xeb, 4) | inferred |
| 64 | 0x3a1010 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xeb, 4) | inferred |
| 65 | 0x3a1010 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xeb, 4) | inferred |
| 66 | 0x3a1010 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xeb, 4) | inferred |
| 67 | 0x3a1010 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xeb, 4) | inferred |
| 68 | 0x3a1010 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xeb, 4) | inferred |
| 69 | 0x3a1010 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xeb, 4) | inferred |
| 70 | 0x3a1010 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 71 | 0x3a1010 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4) | inferred |
| 72 | 0x3a1018 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3a1018 | if ((unique, 0x31600, 1)) goto (ram, 0x3a10c0, 1) |  | (ram, 0x3a10c0, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3a1028 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 75 | 0x3a1028 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xf4, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xf4, 4) | inferred |
| 76 | 0x3a1028 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf4, 4) | inferred |
| 77 | 0x3a1028 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf4, 4) | inferred |
| 78 | 0x3a1028 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf4, 4) | inferred |
| 79 | 0x3a1028 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf4, 4) | inferred |
| 80 | 0x3a1028 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf4, 4) | inferred |
| 81 | 0x3a1028 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | inferred |
| 82 | 0x3a1028 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf4, 4) | inferred |
| 83 | 0x3a1028 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4) | inferred |
| 84 | 0x3a102c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 85 | 0x3a102c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 86 | 0x3a1030 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 87 | 0x3a1030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 88 | 0x3a1034 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 89 | 0x3a1034 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x3a1034 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 91 | 0x3a1034 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 92 | 0x3a1034 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 93 | 0x3a1034 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 94 | 0x3a1034 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 95 | 0x3a1034 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 96 | 0x3a1034 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 97 | 0x3a1034 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 98 | 0x3a1044 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 99 | 0x3a1044 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0xfe, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0xfe, 4) | inferred |
| 100 | 0x3a1044 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfe, 4) | inferred |
| 101 | 0x3a1044 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfe, 4) | inferred |
| 102 | 0x3a1044 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfe, 4) | inferred |
| 103 | 0x3a1044 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfe, 4) | inferred |
| 104 | 0x3a1044 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfe, 4) | inferred |
| 105 | 0x3a1044 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xfe, 4) | inferred |
| 106 | 0x3a1044 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | inferred |
| 107 | 0x3a1044 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4) | inferred |
| 108 | 0x3a1054 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 109 | 0x3a1054 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0x103, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0x103, 4) | inferred |
| 110 | 0x3a1054 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x103, 4) | inferred |
| 111 | 0x3a1054 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x103, 4) | inferred |
| 112 | 0x3a1054 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x103, 4) | inferred |
| 113 | 0x3a1054 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x103, 4) | inferred |
| 114 | 0x3a1054 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x103, 4) | inferred |
| 115 | 0x3a1054 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x103, 4) | inferred |
| 116 | 0x3a1054 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | inferred |
| 117 | 0x3a1054 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | inferred |
| 118 | 0x3a1060 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x3a1060 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0x108, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0x108, 4) | inferred |
| 120 | 0x3a1060 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x108, 4) | inferred |
| 121 | 0x3a1060 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x108, 4) | inferred |
| 122 | 0x3a1060 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x108, 4) | inferred |
| 123 | 0x3a1060 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x108, 4) | inferred |
| 124 | 0x3a1060 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x108, 4) | inferred |
| 125 | 0x3a1060 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x108, 4) | inferred |
| 126 | 0x3a1060 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 127 | 0x3a1060 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | inferred |
| 128 | 0x3a1064 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3a1064 | if ((unique, 0x31300, 1)) goto (ram, 0x3a10a0, 1) |  | (ram, 0x3a10a0, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x3a1068 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 131 | 0x3a1068 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1090, 1) |  | (ram, 0x3a1090, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x3a106c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x3a1070 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3a1070 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 135 | 0x3a1070 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x3a1074 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 137 | 0x3a1074 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1084, 1) |  | (ram, 0x3a1084, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x3a1078 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 139 | 0x3a107c | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 140 | 0x3a107c | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 141 | 0x3a1080 | if ((register, 0x105, 1)) goto (ram, 0x3a1070, 1) |  | (ram, 0x3a1070, 1), (register, 0x105, 1) | inferred |
| 142 | 0x3a1084 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 143 | 0x3a1084 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 144 | 0x3a1084 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3a108c | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x4f, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x4f, 4) | inferred |
| 146 | 0x3a108c | if ((unique, 0x2000, 1)) goto (ram, 0x3a1108, 1) |  | (ram, 0x3a1108, 1), (unique, 0x2000, 1) | inferred |
| 147 | 0x3a1094 | (unique, 0x23700, 8) = copy((const, 0x816e82, 8)) | (unique, 0x23700, 8) | (const, 0x816e82, 8) | inferred |
| 148 | 0x3a1098 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 149 | 0x3a1098 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 150 | 0x3a1098 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 151 | 0x3a1098 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 152 | 0x3a1098 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 153 | 0x3a1098 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 154 | 0x3a1098 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 155 | 0x3a1098 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 156 | 0x3a1098 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 157 | 0x3a109c | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 158 | 0x3a109c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x141, 4) | inferred |
| 159 | 0x3a109c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x141, 4) | inferred |
| 160 | 0x3a109c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x141, 4) | inferred |
| 161 | 0x3a109c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | inferred |
| 162 | 0x3a109c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x141, 4) | inferred |
| 163 | 0x3a109c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x141, 4) | inferred |
| 164 | 0x3a109c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 165 | 0x3a109c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x141, 4) | inferred |
| 166 | 0x3a10bc | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x3a10bc | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x3a10bc | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x3a10cc | (ram, 0x328ba0, 8)((register, 0x4000, 8), (unique, 0x100000c9, 8)) |  | (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8) | inferred |
| 170 | 0x3a10cc | (unique, 0x100000c9, 8) = copy((const, 0x817238, 8)) | (unique, 0x100000c9, 8) | (const, 0x817238, 8) | inferred |
| 171 | 0x3a10d8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 172 | 0x3a10e0 | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 173 | 0x3a10e4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x3a1104 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 175 | 0x3a1104 | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x3a1108 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | exact |
| 177 | 0x3a1110 | (unique, 0x2000, 1) = int_less((register, 0x4010, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 178 | 0x3a1110 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1120, 1) |  | (ram, 0x3a1120, 1), (unique, 0x2000, 1) | inferred |
| 179 | 0x3a1118 | (unique, 0x23700, 8) = copy((const, 0x817954, 8)) | (unique, 0x23700, 8) | (const, 0x817954, 8) | inferred |
| 180 | 0x3a111c | branch((ram, 0x3a1098, 1)) |  | (ram, 0x3a1098, 1) | inferred |
| 181 | 0x3a1120 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 182 | 0x3a1124 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 183 | 0x3a1124 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3a1124 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x3a1128 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 186 | 0x3a1128 | if ((unique, 0x31500, 1)) goto (ram, 0x3a114c, 1) |  | (ram, 0x3a114c, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x3a112c | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 188 | 0x3a1130 | if ((register, 0x108, 1)) goto (ram, 0x3a1140, 1) |  | (ram, 0x3a1140, 1), (register, 0x108, 1) | inferred |
| 189 | 0x3a1134 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 190 | 0x3a1138 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 191 | 0x3a1138 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3a1138 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x3a113c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 194 | 0x3a113c | if ((unique, 0x31500, 1)) goto (ram, 0x3a114c, 1) |  | (ram, 0x3a114c, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x3a1144 | (unique, 0x23700, 8) = copy((const, 0x81705c, 8)) | (unique, 0x23700, 8) | (const, 0x81705c, 8) | inferred |
| 196 | 0x3a1148 | branch((ram, 0x3a1098, 1)) |  | (ram, 0x3a1098, 1) | inferred |
| 197 | 0x3a114c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 198 | 0x3a1150 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 199 | 0x3a1154 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 200 | 0x3a1158 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x3a115c | if ((register, 0x105, 1)) goto (ram, 0x3a1178, 1) |  | (ram, 0x3a1178, 1), (register, 0x105, 1) | inferred |
| 202 | 0x3a1160 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 203 | 0x3a1164 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 204 | 0x3a1164 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x3a1164 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x3a1168 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 207 | 0x3a1168 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1178, 1) |  | (ram, 0x3a1178, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x3a116c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 209 | 0x3a1170 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 210 | 0x3a1170 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 211 | 0x3a1174 | if ((register, 0x105, 1)) goto (ram, 0x3a1164, 1) |  | (ram, 0x3a1164, 1), (register, 0x105, 1) | inferred |
| 212 | 0x3a1178 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 213 | 0x3a1178 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 214 | 0x3a1178 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x3a117c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 216 | 0x3a1180 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 217 | 0x3a1184 | if ((register, 0x105, 1)) goto (ram, 0x3a11a0, 1) |  | (ram, 0x3a11a0, 1), (register, 0x105, 1) | inferred |
| 218 | 0x3a1188 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 219 | 0x3a118c | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 220 | 0x3a118c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 221 | 0x3a118c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x3a1190 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 223 | 0x3a1190 | if ((unique, 0x31500, 1)) goto (ram, 0x3a11a0, 1) |  | (ram, 0x3a11a0, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x3a1194 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 225 | 0x3a1198 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 226 | 0x3a1198 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3a119c | if ((register, 0x105, 1)) goto (ram, 0x3a118c, 1) |  | (ram, 0x3a118c, 1), (register, 0x105, 1) | inferred |
| 228 | 0x3a11a0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 229 | 0x3a11a0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 230 | 0x3a11a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 231 | 0x3a11a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 232 | 0x3a11a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a11bc, 1) |  | (ram, 0x3a11bc, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x3a11ac | (unique, 0x1d00, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4010, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 234 | 0x3a11ac | if ((unique, 0x1d00, 1)) goto (ram, 0x3a11bc, 1) |  | (ram, 0x3a11bc, 1), (unique, 0x1d00, 1) | inferred |
| 235 | 0x3a11b0 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | exact |
| 236 | 0x3a11b0 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 237 | 0x3a11b8 | branch((ram, 0x3a1204, 1)) |  | (ram, 0x3a1204, 1) | inferred |
| 238 | 0x3a11c0 | (register, 0x4008, 8) = copy((const, 0x817954, 8)) | (register, 0x4008, 8) | (const, 0x817954, 8) | inferred |
| 239 | 0x3a11c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 240 | 0x3a11c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1098, 1) |  | (ram, 0x3a1098, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x3a11c8 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 242 | 0x3a11cc | if ((register, 0x105, 1)) goto (ram, 0x3a1098, 1) |  | (ram, 0x3a1098, 1), (register, 0x105, 1) | inferred |
| 243 | 0x3a11d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 244 | 0x3a11e4 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 245 | 0x3a11e8 | (register, 0x4000, 4) = (ram, 0x3a0d30, 8)((register, 0x4000, 8), (register, 0x4010, 4), (unique, 0x22f00, 4), (unique, 0x23700, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x3a0d30, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 246 | 0x3a11e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2be, 4) | inferred |
| 247 | 0x3a11e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2be, 4) | inferred |
| 248 | 0x3a11e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2be, 4) | inferred |
| 249 | 0x3a11e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2be, 4) | inferred |
| 250 | 0x3a11e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2be, 4) | inferred |
| 251 | 0x3a11e8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2be, 4) | inferred |
| 252 | 0x3a11e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2be, 4) | inferred |
| 253 | 0x3a11e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2be, 4) | inferred |
| 254 | 0x3a11ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 255 | 0x3a11f0 | if ((register, 0x108, 1)) goto (ram, 0x3a11fc, 1) |  | (ram, 0x3a11fc, 1), (register, 0x108, 1) | inferred |
| 256 | 0x3a11f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 257 | 0x3a11f8 | branch((ram, 0x3a1204, 1)) |  | (ram, 0x3a1204, 1) | inferred |
| 258 | 0x3a11fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x3a11fc | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 260 | 0x3a11fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x30, 8) | inferred |
| 261 | 0x3a1200 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 262 | 0x3a1200 | if ((unique, 0x31400, 1)) goto (ram, 0x3a1098, 1) |  | (ram, 0x3a1098, 1), (unique, 0x31400, 1) | inferred |
| 263 | 0x3a1204 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 264 | 0x3a1204 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 265 | 0x3a1208 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 266 | 0x3a1208 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 267 | 0x3a120c | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 268 | 0x3a1214 | (unique, 0x24100, 8) = (stack, 0xffffffffffffffa8, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8) | exact |
| 269 | 0x3a1218 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 270 | 0x3a1218 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 271 | 0x3a1220 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 272 | 0x3a1220 | (unique, 0x10000153, 8) = ptradd((register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 273 | 0x3a1220 | (unique, 0x22800, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x22800, 8) | (unique, 0x10000153, 8) | inferred |
| 274 | 0x3a1224 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 275 | 0x3a1224 | (unique, 0x1000015b, 8) = ptradd((register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x1000015b, 8) | (register, 0x40b0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 276 | 0x3a1224 | (unique, 0x22800, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x22800, 8) | (unique, 0x1000015b, 8) | inferred |
| 277 | 0x3a1228 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 278 | 0x3a1228 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 279 | 0x3a1228 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 280 | 0x3a1228 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 281 | 0x3a122c | (unique, 0x10000163, 8) = ptradd((register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000163, 8) | (register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 282 | 0x3a122c | (unique, 0x24100, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x24100, 8) | (unique, 0x10000163, 8) | inferred |
| 283 | 0x3a1230 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 284 | 0x3a124c | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x3a124c | (stack, 0xffffffffffffff88, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 286 | 0x3a1250 | (register, 0x4000, 4) = (ram, 0x323800, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323800, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 287 | 0x3a1250 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x34700, 4), (const, 0x290, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x34700, 4), (const, 0x290, 4) | inferred |
| 288 | 0x3a1250 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000014b, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000014b, 8), (const, 0x290, 4) | inferred |
| 289 | 0x3a1250 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x24100, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x24100, 8), (const, 0x290, 4) | inferred |
| 290 | 0x3a1250 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x290, 4) | inferred |
| 291 | 0x3a1250 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x290, 4) | inferred |
| 292 | 0x3a1250 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x22800, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x22800, 8), (const, 0x290, 4) | inferred |
| 293 | 0x3a1250 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x22800, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x22800, 8), (const, 0x290, 4) | inferred |
| 294 | 0x3a1250 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x290, 4) | inferred |
| 295 | 0x3a1250 | (unique, 0x1000014b, 8) = copy((unique, 0x1000016b, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000016b, 8) | inferred |
| 296 | 0x3a1250 | (unique, 0x1000016b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000016b, 8) | (register, 0x40b0, 8) | inferred |
| 297 | 0x3a1254 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x3a1254 | if ((unique, 0x31500, 1)) goto (ram, 0x3a10a0, 1) |  | (ram, 0x3a10a0, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x3a125c | (register, 0x4008, 8) = copy((const, 0x815518, 8)) | (register, 0x4008, 8) | (const, 0x815518, 8) | inferred |
| 300 | 0x3a1260 | branch((ram, 0x3a1098, 1)) |  | (ram, 0x3a1098, 1) | inferred |
| 301 | 0x3a1270 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000c1, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000c1, 8) | inferred |
| 302 | 0x3a1270 | return  |  | (const, 0x1, 4) | inferred |
| 303 | 0x3a1270 | (unique, 0x100000c1, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000c1, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0f40\n0x3a0f70"]
    BB1["Block 1\n0x3a0f74\n0x3a0f78"]
    BB2["Block 2\n0x3a0f7c\n0x3a0fa0"]
    BB3["Block 3\n0x3a0fa4\n0x3a0fac"]
    BB4["Block 4\n0x3a0fb0\n0x3a0fc4"]
    BB5["Block 5\n0x3a0fc8\n0x3a0fcc"]
    BB6["Block 6\n0x3a1264\n0x3a1270"]
    BB7["Block 7\n0x3a0fd0\n0x3a0fd0"]
    BB8["Block 8\n0x3a0fd4\n0x3a0fd8"]
    BB9["Block 9\n0x3a0fdc\n0x3a0fe8"]
    BB10["Block 10\n0x3a0fec\n0x3a0ff4"]
    BB11["Block 11\n0x3a0ff8\n0x3a1004"]
    BB12["Block 12\n0x3a1008\n0x3a1018"]
    BB13["Block 13\n0x3a10c0\n0x3a10e0"]
    BB14["Block 14\n0x3a10e4\n0x3a1104"]
    BB15["Block 15\n0x3a101c\n0x3a1030"]
    BB16["Block 16\n0x3a1034\n0x3a1064"]
    BB17["Block 17\n0x3a10a0\n0x3a10bc"]
    BB18["Block 18\n0x3a1068\n0x3a1068"]
    BB19["Block 19\n0x3a106c\n0x3a106c"]
    BB20["Block 20\n0x3a1070\n0x3a1074"]
    BB21["Block 21\n0x3a1078\n0x3a1080"]
    BB22["Block 22\n0x3a1084\n0x3a108c"]
    BB23["Block 23\n0x3a1090\n0x3a1094"]
    BB24["Block 24\n0x3a1108\n0x3a1110"]
    BB25["Block 25\n0x3a1120\n0x3a1128"]
    BB26["Block 26\n0x3a112c\n0x3a1130"]
    BB27["Block 27\n0x3a1134\n0x3a113c"]
    BB28["Block 28\n0x3a114c\n0x3a115c"]
    BB29["Block 29\n0x3a1160\n0x3a1160"]
    BB30["Block 30\n0x3a1164\n0x3a1168"]
    BB31["Block 31\n0x3a116c\n0x3a1174"]
    BB32["Block 32\n0x3a1178\n0x3a1184"]
    BB33["Block 33\n0x3a1188\n0x3a1188"]
    BB34["Block 34\n0x3a118c\n0x3a1190"]
    BB35["Block 35\n0x3a1194\n0x3a119c"]
    BB36["Block 36\n0x3a11a0\n0x3a11a4"]
    BB37["Block 37\n0x3a11a8\n0x3a11ac"]
    BB38["Block 38\n0x3a11bc\n0x3a11c4"]
    BB39["Block 39\n0x3a11c8\n0x3a11cc"]
    BB40["Block 40\n0x3a11d0\n0x3a11f0"]
    BB41["Block 41\n0x3a11fc\n0x3a1200"]
    BB42["Block 42\n0x3a11f4\n0x3a11f8"]
    BB43["Block 43\n0x3a11b0\n0x3a11b8"]
    BB44["Block 44\n0x3a1204\n0x3a1228"]
    BB45["Block 45\n0x3a1228\n0x3a1228"]
    BB46["Block 46\n0x3a1228\n0x3a1254"]
    BB47["Block 47\n0x3a10a0\n0x3a10bc"]
    BB48["Block 48\n0x3a1258\n0x3a1260"]
    BB49["Block 49\n0x3a1140\n0x3a1148"]
    BB50["Block 50\n0x3a1114\n0x3a111c"]
    BB51["Block 51\n0x3a1098\n0x3a10bc"]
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
    BB16 -->|"branch true"| BB47
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB51
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB50
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB49
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB49
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB43
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB51
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB51
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB51
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0f40 | 0x3a0f70 | 0 | 2 |
| 1 | 0x3a0f74 | 0x3a0f78 | 1 | 2 |
| 2 | 0x3a0f7c | 0x3a0fa0 | 1 | 0 |
| 3 | 0x3a0fa4 | 0x3a0fac | 1 | 2 |
| 4 | 0x3a0fb0 | 0x3a0fc4 | 1 | 1 |
| 5 | 0x3a0fc8 | 0x3a0fcc | 2 | 2 |
| 6 | 0x3a1264 | 0x3a1270 | 1 | 0 |
| 7 | 0x3a0fd0 | 0x3a0fd0 | 1 | 2 |
| 8 | 0x3a0fd4 | 0x3a0fd8 | 1 | 1 |
| 9 | 0x3a0fdc | 0x3a0fe8 | 2 | 2 |
| 10 | 0x3a0fec | 0x3a0ff4 | 1 | 2 |
| 11 | 0x3a0ff8 | 0x3a1004 | 1 | 1 |
| 12 | 0x3a1008 | 0x3a1018 | 2 | 2 |
| 13 | 0x3a10c0 | 0x3a10e0 | 1 | 1 |
| 14 | 0x3a10e4 | 0x3a1104 | 2 | 0 |
| 15 | 0x3a101c | 0x3a1030 | 1 | 1 |
| 16 | 0x3a1034 | 0x3a1064 | 2 | 2 |
| 17 | 0x3a10a0 | 0x3a10bc | 1 | 0 |
| 18 | 0x3a1068 | 0x3a1068 | 1 | 2 |
| 19 | 0x3a106c | 0x3a106c | 1 | 1 |
| 20 | 0x3a1070 | 0x3a1074 | 2 | 2 |
| 21 | 0x3a1078 | 0x3a1080 | 1 | 2 |
| 22 | 0x3a1084 | 0x3a108c | 2 | 2 |
| 23 | 0x3a1090 | 0x3a1094 | 2 | 1 |
| 24 | 0x3a1108 | 0x3a1110 | 1 | 2 |
| 25 | 0x3a1120 | 0x3a1128 | 1 | 2 |
| 26 | 0x3a112c | 0x3a1130 | 1 | 2 |
| 27 | 0x3a1134 | 0x3a113c | 1 | 2 |
| 28 | 0x3a114c | 0x3a115c | 2 | 2 |
| 29 | 0x3a1160 | 0x3a1160 | 1 | 1 |
| 30 | 0x3a1164 | 0x3a1168 | 2 | 2 |
| 31 | 0x3a116c | 0x3a1174 | 1 | 2 |
| 32 | 0x3a1178 | 0x3a1184 | 3 | 2 |
| 33 | 0x3a1188 | 0x3a1188 | 1 | 1 |
| 34 | 0x3a118c | 0x3a1190 | 2 | 2 |
| 35 | 0x3a1194 | 0x3a119c | 1 | 2 |
| 36 | 0x3a11a0 | 0x3a11a4 | 3 | 2 |
| 37 | 0x3a11a8 | 0x3a11ac | 1 | 2 |
| 38 | 0x3a11bc | 0x3a11c4 | 2 | 2 |
| 39 | 0x3a11c8 | 0x3a11cc | 1 | 2 |
| 40 | 0x3a11d0 | 0x3a11f0 | 1 | 2 |
| 41 | 0x3a11fc | 0x3a1200 | 1 | 2 |
| 42 | 0x3a11f4 | 0x3a11f8 | 1 | 1 |
| 43 | 0x3a11b0 | 0x3a11b8 | 1 | 1 |
| 44 | 0x3a1204 | 0x3a1228 | 3 | 2 |
| 45 | 0x3a1228 | 0x3a1228 | 1 | 1 |
| 46 | 0x3a1228 | 0x3a1254 | 2 | 2 |
| 47 | 0x3a10a0 | 0x3a10bc | 1 | 0 |
| 48 | 0x3a1258 | 0x3a1260 | 1 | 1 |
| 49 | 0x3a1140 | 0x3a1148 | 2 | 1 |
| 50 | 0x3a1114 | 0x3a111c | 1 | 1 |
| 51 | 0x3a1098 | 0x3a10bc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0f40\n0x3a0f73"]
    BB1["Block 1\n0x3a0f74\n0x3a0f7b"]
    BB2["Block 2\n0x3a0f7c\n0x3a0fa3"]
    BB3["Block 3\n0x3a0fa4\n0x3a0faf"]
    BB4["Block 4\n0x3a0fb0\n0x3a0fc7"]
    BB5["Block 5\n0x3a0fc8\n0x3a0fcf"]
    BB6["Block 6\n0x3a0fd0\n0x3a0fd3"]
    BB7["Block 7\n0x3a0fd4\n0x3a0fdb"]
    BB8["Block 8\n0x3a0fdc\n0x3a0feb"]
    BB9["Block 9\n0x3a0fec\n0x3a0ff7"]
    BB10["Block 10\n0x3a0ff8\n0x3a1007"]
    BB11["Block 11\n0x3a1008\n0x3a101b"]
    BB12["Block 12\n0x3a101c\n0x3a1033"]
    BB13["Block 13\n0x3a1034\n0x3a1067"]
    BB14["Block 14\n0x3a1068\n0x3a106b"]
    BB15["Block 15\n0x3a106c\n0x3a106f"]
    BB16["Block 16\n0x3a1070\n0x3a1077"]
    BB17["Block 17\n0x3a1078\n0x3a1083"]
    BB18["Block 18\n0x3a1084\n0x3a108f"]
    BB19["Block 19\n0x3a1090\n0x3a1097"]
    BB20["Block 20\n0x3a1098\n0x3a109f"]
    BB21["Block 21\n0x3a10a0\n0x3a10bf"]
    BB22["Block 22\n0x3a10c0\n0x3a10e3"]
    BB23["Block 23\n0x3a10e4\n0x3a1107"]
    BB24["Block 24\n0x3a1108\n0x3a1113"]
    BB25["Block 25\n0x3a1114\n0x3a111f"]
    BB26["Block 26\n0x3a1120\n0x3a112b"]
    BB27["Block 27\n0x3a112c\n0x3a1133"]
    BB28["Block 28\n0x3a1134\n0x3a113f"]
    BB29["Block 29\n0x3a1140\n0x3a114b"]
    BB30["Block 30\n0x3a114c\n0x3a115f"]
    BB31["Block 31\n0x3a1160\n0x3a1163"]
    BB32["Block 32\n0x3a1164\n0x3a116b"]
    BB33["Block 33\n0x3a116c\n0x3a1177"]
    BB34["Block 34\n0x3a1178\n0x3a1187"]
    BB35["Block 35\n0x3a1188\n0x3a118b"]
    BB36["Block 36\n0x3a118c\n0x3a1193"]
    BB37["Block 37\n0x3a1194\n0x3a119f"]
    BB38["Block 38\n0x3a11a0\n0x3a11a7"]
    BB39["Block 39\n0x3a11a8\n0x3a11af"]
    BB40["Block 40\n0x3a11b0\n0x3a11bb"]
    BB41["Block 41\n0x3a11bc\n0x3a11c7"]
    BB42["Block 42\n0x3a11c8\n0x3a11cf"]
    BB43["Block 43\n0x3a11d0\n0x3a11f3"]
    BB44["Block 44\n0x3a11f4\n0x3a11fb"]
    BB45["Block 45\n0x3a11fc\n0x3a1203"]
    BB46["Block 46\n0x3a1204\n0x3a1257"]
    BB47["Block 47\n0x3a1258\n0x3a1263"]
    BB48["Block 48\n0x3a1264\n0x3a1273"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"CONDITIONAL JUMP"| BB48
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
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB20
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB46
    BB41 -->|"CONDITIONAL JUMP"| BB20
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB20
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"CONDITIONAL JUMP"| BB20
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB21
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0f40 | 0x3a0f73 | 13 |
| 1 | 0x3a0f74 | 0x3a0f7b | 2 |
| 2 | 0x3a0f7c | 0x3a0fa3 | 10 |
| 3 | 0x3a0fa4 | 0x3a0faf | 3 |
| 4 | 0x3a0fb0 | 0x3a0fc7 | 6 |
| 5 | 0x3a0fc8 | 0x3a0fcf | 2 |
| 6 | 0x3a0fd0 | 0x3a0fd3 | 1 |
| 7 | 0x3a0fd4 | 0x3a0fdb | 2 |
| 8 | 0x3a0fdc | 0x3a0feb | 4 |
| 9 | 0x3a0fec | 0x3a0ff7 | 3 |
| 10 | 0x3a0ff8 | 0x3a1007 | 4 |
| 11 | 0x3a1008 | 0x3a101b | 5 |
| 12 | 0x3a101c | 0x3a1033 | 6 |
| 13 | 0x3a1034 | 0x3a1067 | 13 |
| 14 | 0x3a1068 | 0x3a106b | 1 |
| 15 | 0x3a106c | 0x3a106f | 1 |
| 16 | 0x3a1070 | 0x3a1077 | 2 |
| 17 | 0x3a1078 | 0x3a1083 | 3 |
| 18 | 0x3a1084 | 0x3a108f | 3 |
| 19 | 0x3a1090 | 0x3a1097 | 2 |
| 20 | 0x3a1098 | 0x3a109f | 2 |
| 21 | 0x3a10a0 | 0x3a10bf | 8 |
| 22 | 0x3a10c0 | 0x3a10e3 | 9 |
| 23 | 0x3a10e4 | 0x3a1107 | 9 |
| 24 | 0x3a1108 | 0x3a1113 | 3 |
| 25 | 0x3a1114 | 0x3a111f | 3 |
| 26 | 0x3a1120 | 0x3a112b | 3 |
| 27 | 0x3a112c | 0x3a1133 | 2 |
| 28 | 0x3a1134 | 0x3a113f | 3 |
| 29 | 0x3a1140 | 0x3a114b | 3 |
| 30 | 0x3a114c | 0x3a115f | 5 |
| 31 | 0x3a1160 | 0x3a1163 | 1 |
| 32 | 0x3a1164 | 0x3a116b | 2 |
| 33 | 0x3a116c | 0x3a1177 | 3 |
| 34 | 0x3a1178 | 0x3a1187 | 4 |
| 35 | 0x3a1188 | 0x3a118b | 1 |
| 36 | 0x3a118c | 0x3a1193 | 2 |
| 37 | 0x3a1194 | 0x3a119f | 3 |
| 38 | 0x3a11a0 | 0x3a11a7 | 2 |
| 39 | 0x3a11a8 | 0x3a11af | 2 |
| 40 | 0x3a11b0 | 0x3a11bb | 3 |
| 41 | 0x3a11bc | 0x3a11c7 | 3 |
| 42 | 0x3a11c8 | 0x3a11cf | 2 |
| 43 | 0x3a11d0 | 0x3a11f3 | 9 |
| 44 | 0x3a11f4 | 0x3a11fb | 2 |
| 45 | 0x3a11fc | 0x3a1203 | 2 |
| 46 | 0x3a1204 | 0x3a1257 | 21 |
| 47 | 0x3a1258 | 0x3a1263 | 3 |
| 48 | 0x3a1264 | 0x3a1273 | 4 |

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
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 37 | 43 |
| 36 | 44 |
| 46 | 48 |
| 26 | 49 |
| 24 | 50 |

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
| call_arg | callee: (ram, 0x328ba0, 8) |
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
    png_handle_iTXt["png_handle_iTXt"]
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_handle_iTXt
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iTXt -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iTXt -->|"call"| png_crc_finish_callee
    png_free_callee["png_free"]
    png_handle_iTXt -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_iTXt -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_iTXt -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_handle_iTXt -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_iTXt -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iTXt -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_iTXt -->|"call"| png_chunk_benign_error_callee
    png_chunk_warning_callee["png_chunk_warning"]
    png_handle_iTXt -->|"call"| png_chunk_warning_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iTXt -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_iTXt -->|"call"| png_chunk_benign_error_callee
    png_decompress_chunk_callee["png_decompress_chunk"]
    png_handle_iTXt -->|"call"| png_decompress_chunk_callee
    png_set_text_2_callee["png_set_text_2"]
    png_handle_iTXt -->|"call"| png_set_text_2_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_iTXt -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_iTXt` | `—` | `0x31bf60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0fa0` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0fb8` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x3a1004` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a1010` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a1028` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x3a1044` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a1054` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a1060` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a109c` | No | Yes | png_chunk_benign_error |
| `png_chunk_warning` | `—` | `0x328ba0` | `0x3a10cc` | No | Yes | png_chunk_warning |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a10d8` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a1104` | No | Yes | png_chunk_benign_error |
| `png_decompress_chunk` | `—` | `0x3a0d30` | `0x3a11e8` | No | No |  |
| `png_set_text_2` | `—` | `0x323800` | `0x3a1250` | No | Yes | png_set_text_2 |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a1270` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f060` | — | — | DATA | No | Yes |
| `0x31bf6c` | png_handle_iTXt | — | COMPUTED_CALL | Yes | Yes |
| `0x86a408` | — | — | INDIRECTION | No | Yes |
| `0x895950` | — | — | DATA | No | Yes |
