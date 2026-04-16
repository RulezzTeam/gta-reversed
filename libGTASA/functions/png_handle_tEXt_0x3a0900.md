# Function: `png_handle_tEXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0900` |
| **Signature** | `void png_handle_tEXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x3a0900` .. `0x3a0abf` |

## Function Metadata

**Comment:**

pngrutil.c:2498
DWARF DIE: 180baa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0900
 * Signature: void png_handle_tEXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_set_text_2 @ 0x323800 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_chunk_warning @ 0x328ba0 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: ulong | ulong
 * TYPE: typedef png_text png_text_struct | typedef png_text png_text_struct
 * TYPE: uint | uint
 */

/* pngrutil.c:2498
   DWARF DIE: 180baa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_tEXt(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  png_bytep ppVar1;
  uint uVar2;
  png_uint_32 pVar3;
  int iVar4;
  char *error_message;
  long lVar5;
  png_bytep data;
  ulong uVar6;
  png_text local_78;
  
                    /* Unresolved local var: png_uint_32 skip@[???]
                       Unresolved local var: png_charp text@[???]
                       Unresolved local var: png_text text_info@[???]
                       Unresolved local var: png_bytep buffer@[???]
                       Unresolved local var: png_charp key@[???] */
  if (png_ptr->user_chunk_cache_max == 0) {
LAB_003a0968:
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
    uVar6 = (ulong)(length + 1);
    if (data == (png_bytep)0x0) {
LAB_003a09a8:
      data = png_malloc_base(png_ptr,uVar6);
      if (data == (png_bytep)0x0) {
        png_chunk_warning(png_ptr,"insufficient memory to read chunk");
        error_message = "out of memory";
        goto LAB_003a0a90;
      }
      memset(data,0,uVar6);
      png_ptr->read_buffer = data;
      png_ptr->read_buffer_size = uVar6;
    }
    else if (png_ptr->read_buffer_size < uVar6) {
      png_ptr->read_buffer = (png_bytep)0x0;
      png_ptr->read_buffer_size = 0;
      png_free(png_ptr,data);
      goto LAB_003a09a8;
    }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
    uVar6 = (ulong)length;
    png_read_data(png_ptr,data,uVar6);
    png_calculate_crc(png_ptr,data,uVar6);
    iVar4 = png_crc_finish(png_ptr,0);
    if (iVar4 == 0) {
      lVar5 = 0;
      data[uVar6] = '\0';
      do {
        ppVar1 = data + lVar5;
        lVar5 = lVar5 + 1;
      } while (*ppVar1 != '\0');
      local_78.text = (png_charp)(data + lVar5 + -1);
      if (uVar6 + 1 != lVar5) {
        local_78.text = (png_charp)(data + lVar5);
      }
      local_78.compression = -1;
      local_78.lang = (png_charp)0x0;
      local_78.lang_key = (png_charp)0x0;
      local_78.itxt_length = 0;
      local_78.key = (png_charp)data;
      local_78.text_length = strlen(local_78.text);
      iVar4 = png_set_text_2(png_ptr,info_ptr,&local_78,1);
      if (iVar4 != 0) {
        png_warning(png_ptr,"Insufficient memory to process text chunk");
      }
    }
  }
  else {
    pVar3 = png_ptr->user_chunk_cache_max - 1;
    if (pVar3 == 0) {
      png_crc_finish(png_ptr,length);
      return;
    }
    png_ptr->user_chunk_cache_max = pVar3;
    if (pVar3 != 1) goto LAB_003a0968;
    png_crc_finish(png_ptr,length);
    error_message = "no space in chunk cache";
LAB_003a0a90:
    png_chunk_benign_error(png_ptr,error_message);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a091c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a091c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a0928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3a0928` | **CBRANCH** | `` | `(ram, 0x3a0968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a092c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x3a092c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3a0930` | **CBRANCH** | `` | `(ram, 0x3a0944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a093c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 8 | `0x3a0944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3a0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 10 | `0x3a0948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x45c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a094c` | **CBRANCH** | `` | `(ram, 0x3a0968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a0958` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 13 | `0x3a0960` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816fe1, 8)` | Direct copy/assignment of a value |
| 14 | `0x3a0964` | **BRANCH** | `` | `(ram, 0x3a0a90, 1)` | Unconditional jump to target address |
| 15 | `0x3a0968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3a0968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a096c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x3a096c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3a096c` | **CBRANCH** | `` | `(ram, 0x3a0ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a0970` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x3a0970` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x3a0970` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3a0970` | **CBRANCH** | `` | `(ram, 0x3a097c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a0974` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 25 | `0x3a0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 26 | `0x3a0978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a097c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3a097c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a0980` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x3a0980` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3a0984` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3a0984` | **CBRANCH** | `` | `(ram, 0x3a09a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3a0988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3a0988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a098c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 36 | `0x3a0990` | **CBRANCH** | `` | `(ram, 0x3a09d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a0994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3a09a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x3a09a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3a09a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a09a4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 42 | `0x3a09b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 43 | `0x3a09b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x3a09b8` | **CBRANCH** | `` | `(ram, 0x3a0a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a09c8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 46 | `0x3a09cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x3a09cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3a09d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 49 | `0x3a09d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a09d4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3a09d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3a09e4` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 53 | `0x3a09f4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 54 | `0x3a0a00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 55 | `0x3a0a04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x3a0a04` | **CBRANCH** | `` | `(ram, 0x3a0a98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a0a08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x3a0a0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3a0a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x3a0a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3a0a10` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x3a0a10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3a0a14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x3a0a18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x3a0a18` | **CBRANCH** | `` | `(ram, 0x3a0a10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3a0a1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x3a0a20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3a0a24` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3a0a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 70 | `0x3a0a30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3a0a30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3a0a30` | **COPY** | `(unique, 0x10000114, 8)` | `(unique, 0x1000012c, 8)` | Direct copy/assignment of a value |
| 73 | `0x3a0a30` | **COPY** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000134, 8)` | Direct copy/assignment of a value |
| 74 | `0x3a0a30` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 75 | `0x3a0a30` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 76 | `0x3a0a34` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x3a0a38` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x3a0a38` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3a0a3c` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3a0a44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x3b500, 8)` | Direct function call |
| 81 | `0x3a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000124, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x3b500, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3a0a44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3a0a44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3a0a44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3a0a44` | **COPY** | `(unique, 0x10000124, 8)` | `(unique, 0x1000013c, 8)` | Direct copy/assignment of a value |
| 88 | `0x3a0a44` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 89 | `0x3a0a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3a0a5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323800, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 91 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4000, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3a0a5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3a0a60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x3a0a60` | **CBRANCH** | `` | `(ram, 0x3a0a98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3a0a70` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 101 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3a0a70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3a0a70` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x816ff9, 8)` | Direct copy/assignment of a value |
| 109 | `0x3a0a74` | **BRANCH** | `` | `(ram, 0x3a0a98, 1)` | Unconditional jump to target address |
| 110 | `0x3a0a84` | **CALL** | `` | `(ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 111 | `0x3a0a84` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x817238, 8)` | Direct copy/assignment of a value |
| 112 | `0x3a0a8c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 113 | `0x3a0a90` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a0a94` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 115 | `0x3a0aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x3a0aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x3a0abc` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 118 | `0x3a0abc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 119 | `0x3a0abc` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar3 | (unique, 0x7a800, 4) | ? | — | 39 | 94 | 55 |
| iVar4 | (register, 0x4000, 4) | ? | — | 204 | 205 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 293 | 294 | 1 |
| error_message | (unique, 0x23700, 8) | ? | — | 105 | 697 | 592 |
| error_message | (unique, 0x23700, 8) | ? | — | 323 | 697 | 374 |
| error_message | (register, 0x4008, 8) | ? | — | 112 | 697 | 585 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 224 | 766 | 542 |
| lVar5 | (register, 0x4040, 8) | ? | — | 218 | 766 | 548 |
| lVar5 | (register, 0x4040, 8) | ? | — | 207 | 766 | 559 |
| data | (register, 0x4000, 8) | ? | — | 175 | 848 | 673 |
| data | (register, 0x40a8, 8) | ? | — | 194 | 1157 | 963 |
| data | (register, 0x40a8, 8) | ? | — | 131 | 848 | 717 |
| png_ptr | (register, 0x4000, 8) | ? | — | 52 | 1150 | 1098 |
| info_ptr | (register, 0x4008, 8) | ? | — | 293 | 293 | 0 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 189 | 233 | 44 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 138 | 188 | 50 |
| length | (register, 0x4010, 4) | ? | — | 52 | 189 | 137 |
| local_78 | (unique, 0x3b500, 8) | ? | — | 279 | 923 | 644 |
| local_78 | (unique, 0x10000114, 8) | ? | — | 444 | 1152 | 708 |
| local_78 | (unique, 0x1000011c, 8) | ? | — | 444 | 1153 | 709 |
| local_78 | (stack, 0xffffffffffffff98, 8) | ? | — | 923 | 924 | 1 |
| local_78 | (stack, 0xffffffffffffff98, 8) | ? | — | 924 | 925 | 1 |
| local_78 | (stack, 0xffffffffffffff98, 8) | ? | — | 925 | 925 | 0 |
| ppVar1 | (unique, 0xe300, 8) | ? | — | 218 | 219 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 114 | 126 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a0a90 | CALL@0x3a0a94 |
| lVar5 | (register, 0x4040, 8) | 0x3a0a10 | PTRADD@0x3a0a10, INT_ADD@0x3a0a14 |
| data | (register, 0x40a8, 8) | 0x3a09d4 | CALL@0x3a09e4, CALL@0x3a09f4, PTRADD@0x3a0a0c, PTRADD@0x3a0a10, PTRADD@0x3a0a20, CAST@0... |
| local_78 | (unique, 0x3b500, 8) | 0x3a0a30 | INDIRECT@0x3a0a44, CALL@0x3a0a44 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 94

## Decompiler AST

Nodes: 265 | Edges: 264

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0900 | — |
| block_1 | BlockNode | B1 | 0x3a092c | — |
| block_2 | BlockNode | B2 | 0x3a0934 | — |
| block_3 | BlockNode | B3 | 0x3a0944 | — |
| block_4 | BlockNode | B4 | 0x3a0968 | — |
| block_5 | BlockNode | B5 | 0x3a0ab0 | — |
| block_6 | BlockNode | B6 | 0x3a0970 | — |
| block_7 | BlockNode | B7 | 0x3a0974 | — |
| block_8 | BlockNode | B8 | 0x3a097c | — |
| block_9 | BlockNode | B9 | 0x3a0988 | — |
| block_10 | BlockNode | B10 | 0x3a0994 | — |
| block_11 | BlockNode | B11 | 0x3a09a8 | — |
| block_12 | BlockNode | B12 | 0x3a0a78 | — |
| block_13 | BlockNode | B13 | 0x3a09bc | — |
| block_14 | BlockNode | B14 | 0x3a09d4 | — |
| block_15 | BlockNode | B15 | 0x3a0a08 | — |
| block_16 | BlockNode | B16 | 0x3a0a10 | — |
| block_17 | BlockNode | B17 | 0x3a0a1c | — |
| block_18 | BlockNode | B18 | 0x3a0a30 | — |
| block_19 | BlockNode | B19 | 0x3a0a30 | — |
| block_20 | BlockNode | B20 | 0x3a0a64 | — |
| block_21 | BlockNode | B21 | 0x3a0950 | — |
| block_22 | BlockNode | B22 | 0x3a0a90 | — |
| block_23 | BlockNode | B23 | 0x3a0a98 | — |
| stmt_0 | StmtNode | load | 0x3a091c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a091c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a0928 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3a0928 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a0968, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a092c | 4 |
| expr_9 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a092c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3a0930 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a0944, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3a093c | 7 |
| expr_15 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a0944 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3a0948 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a0948 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x45c, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a094c | 11 |
| expr_23 | ExprNode | None (ram, 0x3a0968, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3a0958 | 12 |
| expr_25 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a0960 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x816fe1, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a0964 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a0a90, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a0968 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a0968 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a096c | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a096c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3a096c | 19 |
| expr_39 | ExprNode | None (ram, 0x3a0ab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a0970 | 20 |
| expr_41 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a0970 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a0970 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3a0970 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a097c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a0974 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3a0978 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a0978 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3a097c | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a097c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a0980 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a0980 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a0984 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3a0984 | 32 |
| expr_65 | ExprNode | None (ram, 0x3a09a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3a0988 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a0988 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a098c | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3a0990 | 36 |
| expr_73 | ExprNode | None (ram, 0x3a09d4, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0994 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3a09a0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3a09a0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a09a0 | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3a09a4 | 41 |
| expr_83 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3a09b0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x3a09b8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3a09b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x3a0a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3a09c8 | 45 |
| expr_91 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_92 | StmtNode | store | 0x3a09cc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a09cc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3a09d0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a09d0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a09d4 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a09d4 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3a09e4 | 52 |
| expr_105 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_106 | StmtNode | call | 0x3a09f4 | 53 |
| expr_107 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_108 | StmtNode | call | 0x3a0a00 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a0a04 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3a0a04 | 56 |
| expr_113 | ExprNode | None (ram, 0x3a0a98, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a0a08 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a0a0c | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | store | 0x3a0a0c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0a10 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | load | 0x3a0a10 | 61 |
| expr_123 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a0a10 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a0a14 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a0a18 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3a0a18 | 65 |
| expr_131 | ExprNode | None (ram, 0x3a0a10, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a0a1c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a0a20 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x3a0a24 | 68 |
| expr_137 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_138 | StmtNode | assignment | 0x3a0a28 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3a0a30 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a0a30 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a0a30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a0a30 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000134, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a0a30 | 74 |
| expr_149 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4060, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a0a30 | 75 |
| expr_151 | ExprNode | (unique, 0x10000134, 8) (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a0a34 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a0a38 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a0a38 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a0a3c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x3a0a44 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a0a44 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x117, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a0a44 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000124, 8), (const, 0x117, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a0a44 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x3b500, 8), (const, 0x117, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a0a44 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a0a44 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x117, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a0a44 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x117, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a0a44 | 87 |
| expr_175 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a0a44 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a0a4c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_180 | StmtNode | call | 0x3a0a5c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x323800, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a0a5c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a0a5c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a0a5c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a0a5c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4000, 8), (const, 0x125, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a0a5c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x125, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a0a5c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x125, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a0a5c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x125, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a0a60 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3a0a60 | 99 |
| expr_199 | ExprNode | None (ram, 0x3a0a98, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x3a0a70 | 100 |
| expr_201 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a0a70 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a0a70 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x132, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a0a70 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a0a70 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a0a70 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a0a70 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a0a70 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x132, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a0a70 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ac, 8) (const, 0x816ff9, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3a0a74 | 109 |
| expr_219 | ExprNode | None (ram, 0x3a0a98, 1) | — | — |
| stmt_220 | StmtNode | call | 0x3a0a84 | 110 |
| expr_221 | ExprNode | None (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a0a84 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b4, 8) (const, 0x817238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a0a8c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (const, 0x81823d, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a0a90 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | call | 0x3a0a94 | 114 |
| expr_229 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | return | 0x3a0aac | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3a0aac | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x3a0abc | 117 |
| expr_235 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_236 | StmtNode | return | 0x3a0abc | 118 |
| expr_237 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a0abc | 119 |
| expr_239 | ExprNode | (unique, 0x100000a4, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a091c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a091c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 2 | 0x3a0928 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3a0928 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0968, 1) |  | (ram, 0x3a0968, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3a092c | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x3a092c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3a0930 | if ((register, 0x108, 1)) goto (ram, 0x3a0944, 1) |  | (ram, 0x3a0944, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3a093c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 8 | 0x3a0944 | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3a0948 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 10 | 0x3a0948 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x45c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x45c, 8) | inferred |
| 11 | 0x3a094c | if ((register, 0x108, 1)) goto (ram, 0x3a0968, 1) |  | (ram, 0x3a0968, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3a0958 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 13 | 0x3a0960 | (unique, 0x23700, 8) = copy((const, 0x816fe1, 8)) | (unique, 0x23700, 8) | (const, 0x816fe1, 8) | inferred |
| 14 | 0x3a0964 | branch((ram, 0x3a0a90, 1)) |  | (ram, 0x3a0a90, 1) | inferred |
| 15 | 0x3a0968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3a0968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 17 | 0x3a096c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 18 | 0x3a096c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3a096c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0ab0, 1) |  | (ram, 0x3a0ab0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x3a0970 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x3a0970 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3a0970 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a0970 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a097c, 1) |  | (ram, 0x3a097c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x3a0974 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 25 | 0x3a0978 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 26 | 0x3a0978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 27 | 0x3a097c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3a097c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 29 | 0x3a0980 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 30 | 0x3a0980 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x3a0984 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3a0984 | if ((unique, 0x31600, 1)) goto (ram, 0x3a09a8, 1) |  | (ram, 0x3a09a8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3a0988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3a0988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 35 | 0x3a098c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 36 | 0x3a0990 | if ((register, 0x105, 1)) goto (ram, 0x3a09d4, 1) |  | (ram, 0x3a09d4, 1), (register, 0x105, 1) | inferred |
| 37 | 0x3a0994 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 38 | 0x3a09a0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 39 | 0x3a09a0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 40 | 0x3a09a0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 41 | 0x3a09a4 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 42 | 0x3a09b0 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 43 | 0x3a09b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3a09b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0a78, 1) |  | (ram, 0x3a0a78, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3a09c8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 46 | 0x3a09cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 47 | 0x3a09cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 48 | 0x3a09d0 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 49 | 0x3a09d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 50 | 0x3a09d4 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 51 | 0x3a09d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x3a09e4 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 53 | 0x3a09f4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 54 | 0x3a0a00 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x3a0a04 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3a0a04 | if ((unique, 0x31300, 1)) goto (ram, 0x3a0a98, 1) |  | (ram, 0x3a0a98, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3a0a08 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x3a0a0c | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3a0a0c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 60 | 0x3a0a10 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3a0a10 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x3a0a10 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x3a0a14 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 64 | 0x3a0a18 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3a0a18 | if ((unique, 0x31300, 1)) goto (ram, 0x3a0a10, 1) |  | (ram, 0x3a0a10, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3a0a1c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 67 | 0x3a0a20 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3a0a24 | (register, 0x4060, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3a0a28 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x3a0a30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3a0a30 | (unique, 0x3b500, 8) = phi((unique, 0x10000114, 8), (unique, 0x1000011c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | inferred |
| 72 | 0x3a0a30 | (unique, 0x10000114, 8) = copy((unique, 0x1000012c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000012c, 8) | inferred |
| 73 | 0x3a0a30 | (unique, 0x1000011c, 8) = copy((unique, 0x10000134, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000134, 8) | inferred |
| 74 | 0x3a0a30 | (unique, 0x1000012c, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000012c, 8) | (register, 0x4060, 8) | inferred |
| 75 | 0x3a0a30 | (unique, 0x10000134, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000134, 8) | (unique, 0x24100, 8) | inferred |
| 76 | 0x3a0a34 | (stack, 0xffffffffffffff88, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x3a0a38 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x3a0a38 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3a0a3c | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3a0a44 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x3b500, 8) | inferred |
| 81 | 0x3a0a44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x117, 4) | inferred |
| 82 | 0x3a0a44 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000124, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000124, 8), (const, 0x117, 4) | inferred |
| 83 | 0x3a0a44 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x3b500, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x3b500, 8), (const, 0x117, 4) | inferred |
| 84 | 0x3a0a44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | inferred |
| 85 | 0x3a0a44 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x117, 4) | inferred |
| 86 | 0x3a0a44 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x117, 4) | inferred |
| 87 | 0x3a0a44 | (unique, 0x10000124, 8) = copy((unique, 0x1000013c, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000013c, 8) | inferred |
| 88 | 0x3a0a44 | (unique, 0x1000013c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000013c, 8) | (register, 0x40a8, 8) | inferred |
| 89 | 0x3a0a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 90 | 0x3a0a5c | (register, 0x4000, 4) = (ram, 0x323800, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323800, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 91 | 0x3a0a5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | inferred |
| 92 | 0x3a0a5c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | inferred |
| 93 | 0x3a0a5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x125, 4) | inferred |
| 94 | 0x3a0a5c | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4000, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4000, 8), (const, 0x125, 4) | inferred |
| 95 | 0x3a0a5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x125, 4) | inferred |
| 96 | 0x3a0a5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x125, 4) | inferred |
| 97 | 0x3a0a5c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x125, 4) | inferred |
| 98 | 0x3a0a60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3a0a60 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0a98, 1) |  | (ram, 0x3a0a98, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x3a0a70 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000ac, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8) | inferred |
| 101 | 0x3a0a70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | inferred |
| 102 | 0x3a0a70 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x132, 4) | inferred |
| 103 | 0x3a0a70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 104 | 0x3a0a70 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | inferred |
| 105 | 0x3a0a70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | inferred |
| 106 | 0x3a0a70 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | inferred |
| 107 | 0x3a0a70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x132, 4) | inferred |
| 108 | 0x3a0a70 | (unique, 0x100000ac, 8) = copy((const, 0x816ff9, 8)) | (unique, 0x100000ac, 8) | (const, 0x816ff9, 8) | inferred |
| 109 | 0x3a0a74 | branch((ram, 0x3a0a98, 1)) |  | (ram, 0x3a0a98, 1) | inferred |
| 110 | 0x3a0a84 | (ram, 0x328ba0, 8)((register, 0x4000, 8), (unique, 0x100000b4, 8)) |  | (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8) | inferred |
| 111 | 0x3a0a84 | (unique, 0x100000b4, 8) = copy((const, 0x817238, 8)) | (unique, 0x100000b4, 8) | (const, 0x817238, 8) | inferred |
| 112 | 0x3a0a8c | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 113 | 0x3a0a90 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x3a0a94 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x3a0aac | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x3a0aac | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x3a0abc | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000a4, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000a4, 8) | inferred |
| 118 | 0x3a0abc | return  |  | (const, 0x1, 4) | inferred |
| 119 | 0x3a0abc | (unique, 0x100000a4, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000a4, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0900\n0x3a0928"]
    BB1["Block 1\n0x3a092c\n0x3a0930"]
    BB2["Block 2\n0x3a0934\n0x3a0aac"]
    BB3["Block 3\n0x3a0944\n0x3a094c"]
    BB4["Block 4\n0x3a0968\n0x3a096c"]
    BB5["Block 5\n0x3a0ab0\n0x3a0abc"]
    BB6["Block 6\n0x3a0970\n0x3a0970"]
    BB7["Block 7\n0x3a0974\n0x3a0978"]
    BB8["Block 8\n0x3a097c\n0x3a0984"]
    BB9["Block 9\n0x3a0988\n0x3a0990"]
    BB10["Block 10\n0x3a0994\n0x3a09a4"]
    BB11["Block 11\n0x3a09a8\n0x3a09b8"]
    BB12["Block 12\n0x3a0a78\n0x3a0a8c"]
    BB13["Block 13\n0x3a09bc\n0x3a09d0"]
    BB14["Block 14\n0x3a09d4\n0x3a0a04"]
    BB15["Block 15\n0x3a0a08\n0x3a0a0c"]
    BB16["Block 16\n0x3a0a10\n0x3a0a18"]
    BB17["Block 17\n0x3a0a1c\n0x3a0a30"]
    BB18["Block 18\n0x3a0a30\n0x3a0a30"]
    BB19["Block 19\n0x3a0a30\n0x3a0a60"]
    BB20["Block 20\n0x3a0a64\n0x3a0a74"]
    BB21["Block 21\n0x3a0950\n0x3a0964"]
    BB22["Block 22\n0x3a0a90\n0x3a0a94"]
    BB23["Block 23\n0x3a0a98\n0x3a0aac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0900 | 0x3a0928 | 0 | 2 |
| 1 | 0x3a092c | 0x3a0930 | 1 | 2 |
| 2 | 0x3a0934 | 0x3a0aac | 1 | 0 |
| 3 | 0x3a0944 | 0x3a094c | 1 | 2 |
| 4 | 0x3a0968 | 0x3a096c | 2 | 2 |
| 5 | 0x3a0ab0 | 0x3a0abc | 1 | 0 |
| 6 | 0x3a0970 | 0x3a0970 | 1 | 2 |
| 7 | 0x3a0974 | 0x3a0978 | 1 | 1 |
| 8 | 0x3a097c | 0x3a0984 | 2 | 2 |
| 9 | 0x3a0988 | 0x3a0990 | 1 | 2 |
| 10 | 0x3a0994 | 0x3a09a4 | 1 | 1 |
| 11 | 0x3a09a8 | 0x3a09b8 | 2 | 2 |
| 12 | 0x3a0a78 | 0x3a0a8c | 1 | 1 |
| 13 | 0x3a09bc | 0x3a09d0 | 1 | 1 |
| 14 | 0x3a09d4 | 0x3a0a04 | 2 | 2 |
| 15 | 0x3a0a08 | 0x3a0a0c | 1 | 1 |
| 16 | 0x3a0a10 | 0x3a0a18 | 2 | 2 |
| 17 | 0x3a0a1c | 0x3a0a30 | 1 | 2 |
| 18 | 0x3a0a30 | 0x3a0a30 | 1 | 1 |
| 19 | 0x3a0a30 | 0x3a0a60 | 2 | 2 |
| 20 | 0x3a0a64 | 0x3a0a74 | 1 | 1 |
| 21 | 0x3a0950 | 0x3a0964 | 1 | 1 |
| 22 | 0x3a0a90 | 0x3a0a94 | 2 | 1 |
| 23 | 0x3a0a98 | 0x3a0aac | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0900\n0x3a092b"]
    BB1["Block 1\n0x3a092c\n0x3a0933"]
    BB2["Block 2\n0x3a0934\n0x3a0943"]
    BB3["Block 3\n0x3a0944\n0x3a094f"]
    BB4["Block 4\n0x3a0950\n0x3a0967"]
    BB5["Block 5\n0x3a0968\n0x3a096f"]
    BB6["Block 6\n0x3a0970\n0x3a0973"]
    BB7["Block 7\n0x3a0974\n0x3a097b"]
    BB8["Block 8\n0x3a097c\n0x3a0987"]
    BB9["Block 9\n0x3a0988\n0x3a0993"]
    BB10["Block 10\n0x3a0994\n0x3a09a7"]
    BB11["Block 11\n0x3a09a8\n0x3a09bb"]
    BB12["Block 12\n0x3a09bc\n0x3a09d3"]
    BB13["Block 13\n0x3a09d4\n0x3a0a07"]
    BB14["Block 14\n0x3a0a08\n0x3a0a0f"]
    BB15["Block 15\n0x3a0a10\n0x3a0a1b"]
    BB16["Block 16\n0x3a0a1c\n0x3a0a63"]
    BB17["Block 17\n0x3a0a64\n0x3a0a77"]
    BB18["Block 18\n0x3a0a78\n0x3a0a8f"]
    BB19["Block 19\n0x3a0a90\n0x3a0a97"]
    BB20["Block 20\n0x3a0a98\n0x3a0aaf"]
    BB21["Block 21\n0x3a0ab0\n0x3a0abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB20
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0900 | 0x3a092b | 11 |
| 1 | 0x3a092c | 0x3a0933 | 2 |
| 2 | 0x3a0934 | 0x3a0943 | 4 |
| 3 | 0x3a0944 | 0x3a094f | 3 |
| 4 | 0x3a0950 | 0x3a0967 | 6 |
| 5 | 0x3a0968 | 0x3a096f | 2 |
| 6 | 0x3a0970 | 0x3a0973 | 1 |
| 7 | 0x3a0974 | 0x3a097b | 2 |
| 8 | 0x3a097c | 0x3a0987 | 3 |
| 9 | 0x3a0988 | 0x3a0993 | 3 |
| 10 | 0x3a0994 | 0x3a09a7 | 5 |
| 11 | 0x3a09a8 | 0x3a09bb | 5 |
| 12 | 0x3a09bc | 0x3a09d3 | 6 |
| 13 | 0x3a09d4 | 0x3a0a07 | 13 |
| 14 | 0x3a0a08 | 0x3a0a0f | 2 |
| 15 | 0x3a0a10 | 0x3a0a1b | 3 |
| 16 | 0x3a0a1c | 0x3a0a63 | 18 |
| 17 | 0x3a0a64 | 0x3a0a77 | 5 |
| 18 | 0x3a0a78 | 0x3a0a8f | 6 |
| 19 | 0x3a0a90 | 0x3a0a97 | 2 |
| 20 | 0x3a0a98 | 0x3a0aaf | 6 |
| 21 | 0x3a0ab0 | 0x3a0abf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 3 | 21 |
| 0 | 22 |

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
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x323800, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x328ba0, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_tEXt["png_handle_tEXt"]
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_handle_tEXt
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tEXt -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tEXt -->|"call"| png_crc_finish_callee
    png_free_callee["png_free"]
    png_handle_tEXt -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_tEXt -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_tEXt -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_handle_tEXt -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_tEXt -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tEXt -->|"call"| png_crc_finish_callee
    strlen_callee["strlen"]
    png_handle_tEXt -->|"call"| strlen_callee
    png_set_text_2_callee["png_set_text_2"]
    png_handle_tEXt -->|"call"| png_set_text_2_callee
    png_warning_callee["png_warning"]
    png_handle_tEXt -->|"call"| png_warning_callee
    png_chunk_warning_callee["png_chunk_warning"]
    png_handle_tEXt -->|"call"| png_chunk_warning_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_tEXt -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_tEXt -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tEXt` | `—` | `0x32c0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a093c` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0958` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x3a09a4` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a09b0` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a09c8` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x3a09e4` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a09f4` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0a00` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a0a44` | No | Yes | strlen |
| `png_set_text_2` | `—` | `0x323800` | `0x3a0a5c` | No | Yes | png_set_text_2 |
| `png_warning` | `—` | `0x323ee0` | `0x3a0a70` | No | Yes | png_warning |
| `png_chunk_warning` | `—` | `0x328ba0` | `0x3a0a84` | No | Yes | png_chunk_warning |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0a94` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a0abc` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947128` | — | — | DATA | No | Yes |
| `0x32c0fc` | png_handle_tEXt | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3f0` | — | — | INDIRECTION | No | Yes |
| `0x8958d0` | — | — | DATA | No | Yes |
