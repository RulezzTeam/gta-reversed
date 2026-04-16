# Function: `png_handle_sCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0590` |
| **Signature** | `void png_handle_sCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x3a0590` .. `0x3a07ef` |

## Function Metadata

**Comment:**

pngrutil.c:2359
DWARF DIE: 180a42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0590
 * Signature: void png_handle_sCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_check_fp_number @ 0x31ab50 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_set_sCAL_s @ 0x31f530 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte * | byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: char * | char
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngrutil.c:2359
   DWARF DIE: 180a42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_sCAL(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  byte *pbVar1;
  int iVar2;
  char *error_message;
  byte *data;
  ulong length_00;
  ulong uVar3;
  uint local_44;
  png_size_t local_38;
  
                    /* Unresolved local var: png_size_t i@[???]
                       Unresolved local var: int state@[???]
                       Unresolved local var: png_bytep buffer@[???] */
  length_00 = (ulong)length;
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode >> 2 & 1) != 0) {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
    goto LAB_003a0704;
  }
  if ((info_ptr != (png_inforp)0x0) && ((*(byte *)((long)&info_ptr->valid + 1) >> 6 & 1) != 0)) {
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
    goto LAB_003a0704;
  }
  if (length < 4) {
    png_crc_finish(png_ptr,length);
    error_message = "invalid";
    goto LAB_003a0704;
  }
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
  data = png_ptr->read_buffer;
  uVar3 = (ulong)(length + 1);
  if (data == (byte *)0x0) {
LAB_003a0630:
    data = png_malloc_base(png_ptr,uVar3);
    if (data == (byte *)0x0) {
      png_chunk_benign_error(png_ptr,"out of memory");
      png_crc_finish(png_ptr,length);
      return;
    }
    memset(data,0,uVar3);
    png_ptr->read_buffer = data;
    png_ptr->read_buffer_size = uVar3;
  }
  else if (png_ptr->read_buffer_size < uVar3) {
    png_ptr->read_buffer = (png_bytep)0x0;
    png_ptr->read_buffer_size = 0;
    png_free(png_ptr,data);
    goto LAB_003a0630;
  }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
  png_read_data(png_ptr,data,length_00);
  png_calculate_crc(png_ptr,data,length_00);
  data[length_00] = 0;
  iVar2 = png_crc_finish(png_ptr,0);
  if (iVar2 != 0) {
    return;
  }
  if (*data - 1 < 2) {
    local_38 = 1;
    local_44 = 0;
    iVar2 = png_check_fp_number((png_const_charp)data,length_00,(int *)&local_44,&local_38);
    if (((iVar2 == 0) || (length_00 <= local_38)) ||
       (uVar3 = local_38 + 1, pbVar1 = data + local_38, local_38 = uVar3, *pbVar1 != 0)) {
      error_message = "bad width format";
    }
    else if ((local_44 & 0x188) == 0x108) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: png_size_t heighti@[???] */
      local_44 = 0;
      iVar2 = png_check_fp_number((png_const_charp)data,length_00,(int *)&local_44,&local_38);
      if ((iVar2 == 0) || (local_38 != length_00)) {
        error_message = "bad height format";
      }
      else {
        if ((local_44 & 0x188) == 0x108) {
          png_set_sCAL_s(png_ptr,info_ptr,(uint)*data,(png_const_charp)(data + 1),
                         (png_const_charp)(data + uVar3));
          return;
        }
        error_message = "non-positive height";
      }
    }
    else {
      error_message = "non-positive width";
    }
  }
  else {
    error_message = "invalid unit";
  }
LAB_003a0704:
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a05ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a05ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a05b0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3a05b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3a05b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3a05b8` | **CBRANCH** | `` | `(ram, 0x3a07e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a05bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3a05bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x3a05bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3a05bc` | **CBRANCH** | `` | `(ram, 0x3a05ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a05c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3a05c0` | **CBRANCH** | `` | `(ram, 0x3a05cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a05c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3a05c4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a05c4` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x3a05c4` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 16 | `0x3a05c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 17 | `0x3a05c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x3a05c8` | **CBRANCH** | `` | `(ram, 0x3a06f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a05c8` | **INT_RIGHT** | `(unique, 0x100000b0, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3a05c8` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x3a05d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 22 | `0x3a05d0` | **CBRANCH** | `` | `(ram, 0x3a0604, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3a05dc` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 24 | `0x3a05dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a05dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a05e4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 27 | `0x3a05e8` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 28 | `0x3a05e8` | **COPY** | `(unique, 0x1000013d, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 29 | `0x3a05f4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 30 | `0x3a05f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a05f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a05fc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 33 | `0x3a0600` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 34 | `0x3a0604` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3a0604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a0608` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x3a0608` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3a060c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x3a060c` | **CBRANCH** | `` | `(ram, 0x3a0630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a0610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3a0610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a0614` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 43 | `0x3a0618` | **CBRANCH** | `` | `(ram, 0x3a065c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a061c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a0628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x3a0628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x3a0628` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3a062c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 49 | `0x3a062c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a062c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a0630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3a0630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3a0638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 54 | `0x3a0638` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a0638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a0640` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x3a0640` | **CBRANCH** | `` | `(ram, 0x3a0724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a0650` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 59 | `0x3a0650` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a0650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a0654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x3a0654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3a0658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 64 | `0x3a0658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3a065c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3a065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3a066c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 69 | `0x3a066c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3a066c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3a067c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 72 | `0x3a067c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3a067c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3a0688` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3a0688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3a068c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 77 | `0x3a068c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3a068c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3a0690` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3a0690` | **CBRANCH** | `` | `(ram, 0x3a070c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3a0694` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 82 | `0x3a0698` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x3a0698` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3a069c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 85 | `0x3a06a0` | **CBRANCH** | `` | `(ram, 0x3a0744, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3a06a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a06ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3a06b8` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 89 | `0x3a06bc` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x3a06c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab50, 8), (unique, 0x1000018d, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 91 | `0x3a06c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3a06c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3a06c0` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 94 | `0x3a06c0` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x3a06c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x3a06c4` | **CBRANCH** | `` | `(ram, 0x3a06e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3a06c4` | **COPY** | `(unique, 0x10000165, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 98 | `0x3a06cc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (stack, 0xffffffffffffffc8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 99 | `0x3a06d0` | **CBRANCH** | `` | `(ram, 0x3a06e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3a06d0` | **COPY** | `(unique, 0x1000016d, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 101 | `0x3a06d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x3a06dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3a06dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3a06e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x3a06e0` | **CBRANCH** | `` | `(ram, 0x3a0750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a06e0` | **COPY** | `(unique, 0x10000175, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x3a06e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000165, 8), (unique, 0x1000016d, 8), (unique, 0x10000175...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a06e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816f97, 8)` | Direct copy/assignment of a value |
| 109 | `0x3a06ec` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 110 | `0x3a06ec` | **COPY** | `(unique, 0x10000145, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 111 | `0x3a06f8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 112 | `0x3a06f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3a06f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3a0700` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 115 | `0x3a0704` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3a0704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3a0704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000013d, 8), (unique, 0x10000145, 8), (unique, 0x1000014d...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3a0708` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 119 | `0x3a0708` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3a0708` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3a0720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x3a0720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x3a0720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x3a0720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x3a0730` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8)` | Direct function call |
| 126 | `0x3a0730` | **COPY** | `(unique, 0x100000bf, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 127 | `0x3a073c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 128 | `0x3a0748` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816f8a, 8)` | Direct copy/assignment of a value |
| 129 | `0x3a074c` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 130 | `0x3a0758` | **INT_AND** | `(unique, 0x24900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x188, 4)` | Bitwise AND |
| 131 | `0x3a075c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x108, 4)` | Integer equality comparison (==) |
| 132 | `0x3a0760` | **CBRANCH** | `` | `(ram, 0x3a07bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3a0764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a0768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3a0774` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3a0778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab50, 8), (unique, 0x1000019d, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 137 | `0x3a0778` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3a0778` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000175, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3a0778` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 140 | `0x3a0778` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x3a077c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x3a077c` | **CBRANCH** | `` | `(ram, 0x3a07c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3a0784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x3a0788` | **CBRANCH** | `` | `(ram, 0x3a07c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3a0794` | **INT_AND** | `(unique, 0x24900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x188, 4)` | Bitwise AND |
| 146 | `0x3a0798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x108, 4)` | Integer equality comparison (==) |
| 147 | `0x3a079c` | **CBRANCH** | `` | `(ram, 0x3a07d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3a07a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3a07a4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3a07a4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 151 | `0x3a07b4` | **CALL** | `` | `(ram, 0x31f530, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 152 | `0x3a07b4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3a07b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3a07b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3a07b4` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 156 | `0x3a07b4` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 157 | `0x3a07c0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816fa8, 8)` | Direct copy/assignment of a value |
| 158 | `0x3a07c4` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 159 | `0x3a07cc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816fbb, 8)` | Direct copy/assignment of a value |
| 160 | `0x3a07d0` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 161 | `0x3a07d0` | **COPY** | `(unique, 0x10000155, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 162 | `0x3a07d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816fcd, 8)` | Direct copy/assignment of a value |
| 163 | `0x3a07dc` | **BRANCH** | `` | `(ram, 0x3a0704, 1)` | Unconditional jump to target address |
| 164 | `0x3a07dc` | **COPY** | `(unique, 0x1000014d, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 165 | `0x3a07ec` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 166 | `0x3a07ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 167 | `0x3a07ec` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 193 | 194 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 235 | 236 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 314 | 315 | 1 |
| length | (register, 0x4010, 4) | ? | — | 32 | 432 | 400 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 262 | 263 | 1 |
| local_38 | (unique, 0x1000013d, 8) | ? | — | 1109 | 1263 | 154 |
| local_38 | (unique, 0x10000145, 8) | ? | — | 1109 | 1264 | 155 |
| local_38 | (unique, 0x1000014d, 8) | ? | — | 1109 | 1265 | 156 |
| local_38 | (unique, 0x10000155, 8) | ? | — | 1109 | 1266 | 157 |
| local_38 | (unique, 0x10000165, 8) | ? | — | 1110 | 1268 | 158 |
| local_38 | (unique, 0x1000016d, 8) | ? | — | 1110 | 1269 | 159 |
| local_38 | (unique, 0x10000175, 8) | ? | — | 1104 | 1270 | 166 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1093 | 1112 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1106 | 1263 | 157 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1093 | 1109 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1095 | 1112 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1096 | 1112 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1096 | 1099 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1099 | 1111 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1100 | 1111 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1100 | 1101 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1101 | 1102 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1102 | 1109 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 230 | 1103 | 873 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 240 | 1269 | 1029 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1110 | 1264 | 154 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1094 | 1109 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1107 | 1109 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1107 | 1107 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 323 | 1266 | 943 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1105 | 1105 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1053 | 1071 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1066 | 1069 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1053 | 1069 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1055 | 1071 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1056 | 1071 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1056 | 1059 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1059 | 1070 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1060 | 1070 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1060 | 1061 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1061 | 1062 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1062 | 1069 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 233 | 1063 | 830 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 280 | 1069 | 789 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1054 | 1069 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1067 | 1069 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1067 | 1067 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 312 | 1064 | 752 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 334 | 1069 | 735 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1065 | 1065 | 0 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 253 | 1270 | 1017 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 120 | 170 | 50 |
| length_00 | (register, 0x40b0, 8) | ? | — | 32 | 323 | 291 |
| data | (register, 0x4000, 8) | ? | — | 157 | 1005 | 848 |
| data | (register, 0x40a8, 8) | ? | — | 176 | 1275 | 1099 |
| data | (register, 0x40a8, 8) | ? | — | 113 | 1005 | 892 |
| png_ptr | (register, 0x4000, 8) | ? | — | 70 | 1251 | 1181 |
| error_message | (unique, 0x23700, 8) | ? | — | 75 | 876 | 801 |
| error_message | (unique, 0x23700, 8) | ? | — | 271 | 876 | 605 |
| error_message | (unique, 0x23700, 8) | ? | — | 369 | 876 | 507 |
| error_message | (register, 0x4008, 8) | ? | — | 82 | 876 | 794 |
| error_message | (register, 0x4008, 8) | ? | — | 381 | 876 | 495 |
| error_message | (register, 0x4008, 8) | ? | — | 390 | 876 | 486 |
| error_message | (register, 0x4008, 8) | ? | — | 399 | 876 | 477 |
| error_message | (register, 0x4008, 8) | ? | — | 428 | 876 | 448 |
| error_message | (register, 0x4008, 8) | ? | — | 440 | 876 | 436 |
| info_ptr | (register, 0x4008, 8) | ? | — | 44 | 1244 | 1200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| length | typedef png_uint_32 dword | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a0630 | INDIRECT@0x3a0638 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a065c | INDIRECT@0x3a066c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a06e4 | COPY@0x3a06ec |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a0704 | INDIRECT@0x3a0708 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3a0630 | INDIRECT@0x3a0638 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3a065c | INDIRECT@0x3a066c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3a0704 | INDIRECT@0x3a0708 |
| data | (register, 0x40a8, 8) | 0x3a065c | CALL@0x3a066c, CALL@0x3a067c, PTRADD@0x3a0688, LOAD@0x3a0694, CAST@0x3a06c0, PTRADD@0x3... |
| error_message | (register, 0x4008, 8) | 0x3a0704 | CALL@0x3a0708 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 200

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0590 | — |
| block_1 | BlockNode | B1 | 0x3a07e0 | — |
| block_2 | BlockNode | B2 | 0x3a05bc | — |
| block_3 | BlockNode | B3 | 0x3a05ec | — |
| block_4 | BlockNode | B4 | 0x3a05c0 | — |
| block_5 | BlockNode | B5 | 0x3a05c4 | — |
| block_6 | BlockNode | B6 | 0x3a05cc | — |
| block_7 | BlockNode | B7 | 0x3a0604 | — |
| block_8 | BlockNode | B8 | 0x3a0610 | — |
| block_9 | BlockNode | B9 | 0x3a061c | — |
| block_10 | BlockNode | B10 | 0x3a0630 | — |
| block_11 | BlockNode | B11 | 0x3a070c | — |
| block_12 | BlockNode | B12 | 0x3a0644 | — |
| block_13 | BlockNode | B13 | 0x3a065c | — |
| block_14 | BlockNode | B14 | 0x3a070c | — |
| block_15 | BlockNode | B15 | 0x3a0694 | — |
| block_16 | BlockNode | B16 | 0x3a0744 | — |
| block_17 | BlockNode | B17 | 0x3a06a4 | — |
| block_18 | BlockNode | B18 | 0x3a06c8 | — |
| block_19 | BlockNode | B19 | 0x3a06d4 | — |
| block_20 | BlockNode | B20 | 0x3a0750 | — |
| block_21 | BlockNode | B21 | 0x3a07bc | — |
| block_22 | BlockNode | B22 | 0x3a0764 | — |
| block_23 | BlockNode | B23 | 0x3a0780 | — |
| block_24 | BlockNode | B24 | 0x3a07c8 | — |
| block_25 | BlockNode | B25 | 0x3a078c | — |
| block_26 | BlockNode | B26 | 0x3a070c | — |
| block_27 | BlockNode | B27 | 0x3a07d4 | — |
| block_28 | BlockNode | B28 | 0x3a06e4 | — |
| block_29 | BlockNode | B29 | 0x3a05d4 | — |
| block_30 | BlockNode | B30 | 0x3a06f0 | — |
| block_31 | BlockNode | B31 | 0x3a0704 | — |
| stmt_0 | StmtNode | load | 0x3a05ac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a05ac | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a05b0 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a05b8 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a05b8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a05b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a07e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a05bc | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a05bc | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a05bc | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a05bc | 9 |
| expr_19 | ExprNode | None (ram, 0x3a05ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a05c0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a05c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a05cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3a05c4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a05c4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a05c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a05c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a05c4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a05c8 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b1, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a05c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a06f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a05c8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a05c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000b0, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a05d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3a05d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3a0604, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3a05dc | 23 |
| expr_47 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a05dc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a05dc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a05e4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3a05e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a05e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013d, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3a05f4 | 29 |
| expr_59 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a05f4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a05f4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1b0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a05fc | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3a0600 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3a0604 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a0604 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a0608 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0608 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a060c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3a060c | 39 |
| expr_79 | ExprNode | None (ram, 0x3a0630, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3a0610 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0610 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a0614 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3a0618 | 43 |
| expr_87 | ExprNode | None (ram, 0x3a065c, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a061c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3a0628 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3a0628 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a0628 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3a062c | 48 |
| expr_97 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a062c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a062c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a0630 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3a0630 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | call | 0x3a0638 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x3a0638 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a0638 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a0640 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a0640 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a0724, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x3a0650 | 58 |
| expr_117 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x3a0650 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0650 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | store | 0x3a0654 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a0654 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3a0658 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a0658 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a065c | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a065c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3a065c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | call | 0x3a066c | 68 |
| expr_137 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_138 | StmtNode | assignment | 0x3a066c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a066c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3a067c | 71 |
| expr_143 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_144 | StmtNode | assignment | 0x3a067c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a067c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a0688 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x3a0688 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3a068c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a068c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a068c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a0690 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3a0690 | 80 |
| expr_161 | ExprNode | None (ram, 0x3a070c, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | load | 0x3a0694 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a0698 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a0698 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a069c | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3a06a0 | 85 |
| expr_171 | ExprNode | None (ram, 0x3a0744, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a06a8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a06ac | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a06b8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a06bc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3a06c0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab50, 8), (unique, 0x1000018d, 8), (register,... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a06c0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a06c0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a06c0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a06c0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000195, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a06c4 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3a06c4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3a06e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a06c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000165, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a06cc | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x3a06d0 | 99 |
| expr_199 | ExprNode | None (ram, 0x3a06e4, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a06d0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000016d, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a06d4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a06dc | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (stack, 0xffffffffffffffc8, 8), (c... | — | — |
| stmt_206 | StmtNode | load | 0x3a06dc | 103 |
| expr_207 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a06e0 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x3a06e0 | 105 |
| expr_211 | ExprNode | None (ram, 0x3a0750, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a06e0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000175, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a06e4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x10000165, 8), (unique, 0x1000016d, ... | — | — |
| stmt_216 | StmtNode | assignment | 0x3a06e8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (const, 0x816f97, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3a06ec | 109 |
| expr_219 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a06ec | 110 |
| expr_221 | ExprNode | (unique, 0x10000145, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x3a06f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a06f8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a06f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1a4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a0700 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x815575, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a0704 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3a0704 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x3a0704 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000013d, 8), (unique, 0x10000145, ... | — | — |
| stmt_236 | StmtNode | call | 0x3a0708 | 118 |
| expr_237 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a0708 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a0708 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_242 | StmtNode | return | 0x3a0720 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x3a0720 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | return | 0x3a0720 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3a0720 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x3a0730 | 125 |
| expr_251 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a0730 | 126 |
| expr_253 | ExprNode | (unique, 0x100000bf, 8) (const, 0x81823d, 8) | — | — |
| stmt_254 | StmtNode | call | 0x3a073c | 127 |
| expr_255 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a0748 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (const, 0x816f8a, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3a074c | 129 |
| expr_259 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a0758 | 130 |
| expr_261 | ExprNode | (unique, 0x24900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x188, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a075c | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x108, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x3a0760 | 132 |
| expr_265 | ExprNode | None (ram, 0x3a07bc, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a0764 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a0768 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a0774 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x3a0778 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab50, 8), (unique, 0x1000019d, 8), (register,... | — | — |
| stmt_274 | StmtNode | assignment | 0x3a0778 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a0778 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x10000175, 8), (const, 0x13a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a0778 | 139 |
| expr_279 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40a8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a0778 | 140 |
| expr_281 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a077c | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3a077c | 142 |
| expr_285 | ExprNode | None (ram, 0x3a07c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a0784 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 8), (register, 0x40b0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3a0788 | 144 |
| expr_289 | ExprNode | None (ram, 0x3a07c8, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a0794 | 145 |
| expr_291 | ExprNode | (unique, 0x24900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x188, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a0798 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x108, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3a079c | 147 |
| expr_295 | ExprNode | None (ram, 0x3a07d4, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a07a0 | 148 |
| expr_297 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | assignment | 0x3a07a4 | 149 |
| expr_299 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3a07a4 | 150 |
| expr_301 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x3a07b4 | 151 |
| expr_303 | ExprNode | None (ram, 0x31f530, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_304 | StmtNode | assignment | 0x3a07b4 | 152 |
| expr_305 | ExprNode | (register, 0x4010, 4) (unique, 0x49f00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a07b4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a07b4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x16b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a07b4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40a8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a07b4 | 156 |
| expr_313 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a07c0 | 157 |
| expr_315 | ExprNode | (register, 0x4008, 8) (const, 0x816fa8, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3a07c4 | 158 |
| expr_317 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a07cc | 159 |
| expr_319 | ExprNode | (register, 0x4008, 8) (const, 0x816fbb, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x3a07d0 | 160 |
| expr_321 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a07d0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000155, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a07d8 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (const, 0x816fcd, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3a07dc | 163 |
| expr_327 | ExprNode | None (ram, 0x3a0704, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a07dc | 164 |
| expr_329 | ExprNode | (unique, 0x1000014d, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x3a07ec | 165 |
| expr_331 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_332 | StmtNode | return | 0x3a07ec | 166 |
| expr_333 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a07ec | 167 |
| expr_335 | ExprNode | (unique, 0x100000b7, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a05ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a05ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x3a05b0 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3a05b8 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3a05b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a05b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a07e0, 1) |  | (ram, 0x3a07e0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3a05bc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3a05bc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3a05bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3a05bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a05ec, 1) |  | (ram, 0x3a05ec, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3a05c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a05c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a05cc, 1) |  | (ram, 0x3a05cc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3a05c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3a05c4 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3a05c4 | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (const, 0x1, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x1, 8) | exact |
| 15 | 0x3a05c4 | (unique, 0x1000017d, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000cf, 8) | inferred |
| 16 | 0x3a05c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8) | inferred |
| 17 | 0x3a05c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 1) | inferred |
| 18 | 0x3a05c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a06f0, 1) |  | (ram, 0x3a06f0, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x3a05c8 | (unique, 0x100000b0, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000b0, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 20 | 0x3a05c8 | (unique, 0x100000b1, 1) = int_and((unique, 0x100000b0, 1), (const, 0x1, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000b0, 1), (const, 0x1, 1) | inferred |
| 21 | 0x3a05d0 | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 22 | 0x3a05d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a0604, 1) |  | (ram, 0x3a0604, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x3a05dc | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 24 | 0x3a05dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x46, 4) | inferred |
| 25 | 0x3a05dc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | inferred |
| 26 | 0x3a05e4 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 27 | 0x3a05e8 | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 28 | 0x3a05e8 | (unique, 0x1000013d, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000013d, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 29 | 0x3a05f4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 30 | 0x3a05f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4) | inferred |
| 31 | 0x3a05f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b0, 4) | inferred |
| 32 | 0x3a05fc | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 33 | 0x3a0600 | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 34 | 0x3a0604 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3a0604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 36 | 0x3a0608 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 37 | 0x3a0608 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x3a060c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3a060c | if ((unique, 0x31600, 1)) goto (ram, 0x3a0630, 1) |  | (ram, 0x3a0630, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3a0610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3a0610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 42 | 0x3a0614 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 43 | 0x3a0618 | if ((register, 0x105, 1)) goto (ram, 0x3a065c, 1) |  | (ram, 0x3a065c, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3a061c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 45 | 0x3a0628 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 46 | 0x3a0628 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 47 | 0x3a0628 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 48 | 0x3a062c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 49 | 0x3a062c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x99, 4) | inferred |
| 50 | 0x3a062c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x99, 4) | inferred |
| 51 | 0x3a0630 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 52 | 0x3a0630 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x3a0638 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 54 | 0x3a0638 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4) | inferred |
| 55 | 0x3a0638 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | inferred |
| 56 | 0x3a0640 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3a0640 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0724, 1) |  | (ram, 0x3a0724, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x3a0650 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 59 | 0x3a0650 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa6, 4) | inferred |
| 60 | 0x3a0650 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa6, 4) | inferred |
| 61 | 0x3a0654 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x3a0654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 63 | 0x3a0658 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 64 | 0x3a0658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 65 | 0x3a065c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3a065c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 67 | 0x3a065c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 68 | 0x3a066c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 69 | 0x3a066c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | inferred |
| 70 | 0x3a066c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb0, 4) | inferred |
| 71 | 0x3a067c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 72 | 0x3a067c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | inferred |
| 73 | 0x3a067c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | inferred |
| 74 | 0x3a0688 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3a0688 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 76 | 0x3a068c | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 77 | 0x3a068c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4) | inferred |
| 78 | 0x3a068c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | inferred |
| 79 | 0x3a0690 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3a0690 | if ((unique, 0x31300, 1)) goto (ram, 0x3a070c, 1) |  | (ram, 0x3a070c, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x3a0694 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 82 | 0x3a0698 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 83 | 0x3a0698 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x3a069c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 85 | 0x3a06a0 | if ((register, 0x105, 1)) goto (ram, 0x3a0744, 1) |  | (ram, 0x3a0744, 1), (register, 0x105, 1) | inferred |
| 86 | 0x3a06a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 87 | 0x3a06ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 88 | 0x3a06b8 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x1, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x1, 8) | inferred |
| 89 | 0x3a06bc | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x3a06c0 | (register, 0x4000, 4) = (ram, 0x31ab50, 8)((unique, 0x1000018d, 8), (register, 0x40b0, 8), (unique, 0x10000195, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31ab50, 8), (unique, 0x1000018d, 8), (register, 0x40b0, 8),... | inferred |
| 91 | 0x3a06c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4) | inferred |
| 92 | 0x3a06c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | inferred |
| 93 | 0x3a06c0 | (unique, 0x1000018d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000018d, 8) | (register, 0x40a8, 8) | inferred |
| 94 | 0x3a06c0 | (unique, 0x10000195, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000195, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x3a06c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x3a06c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a06e4, 1) |  | (ram, 0x3a06e4, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x3a06c4 | (unique, 0x10000165, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x10000165, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 98 | 0x3a06cc | (register, 0x105, 1) = int_lessequal((register, 0x40b0, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x105, 1) | (register, 0x40b0, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 99 | 0x3a06d0 | if ((register, 0x105, 1)) goto (ram, 0x3a06e4, 1) |  | (ram, 0x3a06e4, 1), (register, 0x105, 1) | inferred |
| 100 | 0x3a06d0 | (unique, 0x1000016d, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000016d, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 101 | 0x3a06d4 | (unique, 0x23700, 8) = (stack, 0xffffffffffffffc8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8) | exact |
| 102 | 0x3a06dc | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3a06dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3a06e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 105 | 0x3a06e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0750, 1) |  | (ram, 0x3a0750, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x3a06e0 | (unique, 0x10000175, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000175, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x3a06e4 | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x10000165, 8), (unique, 0x1000016d, 8), (unique, 0x10000175, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x10000165, 8), (unique, 0x1000016d, 8), (unique, 0x100001... | inferred |
| 108 | 0x3a06e8 | (unique, 0x23700, 8) = copy((const, 0x816f97, 8)) | (unique, 0x23700, 8) | (const, 0x816f97, 8) | inferred |
| 109 | 0x3a06ec | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 110 | 0x3a06ec | (unique, 0x10000145, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x10000145, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 111 | 0x3a06f8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 112 | 0x3a06f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4) | inferred |
| 113 | 0x3a06f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1a4, 4) | inferred |
| 114 | 0x3a0700 | (register, 0x4008, 8) = copy((const, 0x815575, 8)) | (register, 0x4008, 8) | (const, 0x815575, 8) | inferred |
| 115 | 0x3a0704 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 116 | 0x3a0704 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 117 | 0x3a0704 | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x1000013d, 8), (unique, 0x10000145, 8), (unique, 0x1000014d, 8), (unique, 0x10000155, 8), (unique, 0x10000175, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000013d, 8), (unique, 0x10000145, 8), (unique, 0x100001... | inferred |
| 118 | 0x3a0708 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x3a0708 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | inferred |
| 120 | 0x3a0708 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 121 | 0x3a0720 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x3a0720 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x3a0720 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x3a0720 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x3a0730 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000bf, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8) | inferred |
| 126 | 0x3a0730 | (unique, 0x100000bf, 8) = copy((const, 0x81823d, 8)) | (unique, 0x100000bf, 8) | (const, 0x81823d, 8) | inferred |
| 127 | 0x3a073c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 128 | 0x3a0748 | (register, 0x4008, 8) = copy((const, 0x816f8a, 8)) | (register, 0x4008, 8) | (const, 0x816f8a, 8) | inferred |
| 129 | 0x3a074c | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 130 | 0x3a0758 | (unique, 0x24900, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0x188, 4)) | (unique, 0x24900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x188, 4) | inferred |
| 131 | 0x3a075c | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x108, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x108, 4) | inferred |
| 132 | 0x3a0760 | if ((register, 0x108, 1)) goto (ram, 0x3a07bc, 1) |  | (ram, 0x3a07bc, 1), (register, 0x108, 1) | inferred |
| 133 | 0x3a0764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 134 | 0x3a0768 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 135 | 0x3a0774 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3a0778 | (register, 0x4000, 4) = (ram, 0x31ab50, 8)((unique, 0x1000019d, 8), (register, 0x40b0, 8), (unique, 0x100001a5, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31ab50, 8), (unique, 0x1000019d, 8), (register, 0x40b0, 8),... | inferred |
| 137 | 0x3a0778 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4) | inferred |
| 138 | 0x3a0778 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x10000175, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x10000175, 8), (const, 0x13a, 4) | inferred |
| 139 | 0x3a0778 | (unique, 0x1000019d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000019d, 8) | (register, 0x40a8, 8) | inferred |
| 140 | 0x3a0778 | (unique, 0x100001a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x3a077c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x3a077c | if ((unique, 0x31500, 1)) goto (ram, 0x3a07c8, 1) |  | (ram, 0x3a07c8, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x3a0784 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 8), (register, 0x40b0, 8) | inferred |
| 144 | 0x3a0788 | if ((register, 0x108, 1)) goto (ram, 0x3a07c8, 1) |  | (ram, 0x3a07c8, 1), (register, 0x108, 1) | inferred |
| 145 | 0x3a0794 | (unique, 0x24900, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0x188, 4)) | (unique, 0x24900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x188, 4) | inferred |
| 146 | 0x3a0798 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x108, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x108, 4) | inferred |
| 147 | 0x3a079c | if ((register, 0x108, 1)) goto (ram, 0x3a07d4, 1) |  | (ram, 0x3a07d4, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3a07a0 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3a07a4 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3a07a4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 151 | 0x3a07b4 | (ram, 0x31f530, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x100001ad, 8), (unique, 0x100001b5, 8)) |  | (ram, 0x31f530, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 152 | 0x3a07b4 | (register, 0x4010, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 4) | (unique, 0x49f00, 1) | inferred |
| 153 | 0x3a07b4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4) | inferred |
| 154 | 0x3a07b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x16b, 4) | inferred |
| 155 | 0x3a07b4 | (unique, 0x100001ad, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001ad, 8) | (register, 0x40a8, 8) | inferred |
| 156 | 0x3a07b4 | (unique, 0x100001b5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001b5, 8) | (unique, 0x24100, 8) | inferred |
| 157 | 0x3a07c0 | (register, 0x4008, 8) = copy((const, 0x816fa8, 8)) | (register, 0x4008, 8) | (const, 0x816fa8, 8) | inferred |
| 158 | 0x3a07c4 | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 159 | 0x3a07cc | (register, 0x4008, 8) = copy((const, 0x816fbb, 8)) | (register, 0x4008, 8) | (const, 0x816fbb, 8) | inferred |
| 160 | 0x3a07d0 | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 161 | 0x3a07d0 | (unique, 0x10000155, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x10000155, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 162 | 0x3a07d8 | (unique, 0x23700, 8) = copy((const, 0x816fcd, 8)) | (unique, 0x23700, 8) | (const, 0x816fcd, 8) | inferred |
| 163 | 0x3a07dc | branch((ram, 0x3a0704, 1)) |  | (ram, 0x3a0704, 1) | inferred |
| 164 | 0x3a07dc | (unique, 0x1000014d, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000014d, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 165 | 0x3a07ec | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000b7, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8) | inferred |
| 166 | 0x3a07ec | return  |  | (const, 0x1, 4) | inferred |
| 167 | 0x3a07ec | (unique, 0x100000b7, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000b7, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0590\n0x3a05b8"]
    BB1["Block 1\n0x3a07e0\n0x3a07ec"]
    BB2["Block 2\n0x3a05bc\n0x3a05bc"]
    BB3["Block 3\n0x3a05ec\n0x3a0600"]
    BB4["Block 4\n0x3a05c0\n0x3a05c0"]
    BB5["Block 5\n0x3a05c4\n0x3a05c8"]
    BB6["Block 6\n0x3a05cc\n0x3a05d0"]
    BB7["Block 7\n0x3a0604\n0x3a060c"]
    BB8["Block 8\n0x3a0610\n0x3a0618"]
    BB9["Block 9\n0x3a061c\n0x3a062c"]
    BB10["Block 10\n0x3a0630\n0x3a0640"]
    BB11["Block 11\n0x3a070c\n0x3a0740"]
    BB12["Block 12\n0x3a0644\n0x3a0658"]
    BB13["Block 13\n0x3a065c\n0x3a0690"]
    BB14["Block 14\n0x3a070c\n0x3a0720"]
    BB15["Block 15\n0x3a0694\n0x3a06a0"]
    BB16["Block 16\n0x3a0744\n0x3a074c"]
    BB17["Block 17\n0x3a06a4\n0x3a06c4"]
    BB18["Block 18\n0x3a06c8\n0x3a06d0"]
    BB19["Block 19\n0x3a06d4\n0x3a06e0"]
    BB20["Block 20\n0x3a0750\n0x3a0760"]
    BB21["Block 21\n0x3a07bc\n0x3a07c4"]
    BB22["Block 22\n0x3a0764\n0x3a077c"]
    BB23["Block 23\n0x3a0780\n0x3a0788"]
    BB24["Block 24\n0x3a07c8\n0x3a07d0"]
    BB25["Block 25\n0x3a078c\n0x3a079c"]
    BB26["Block 26\n0x3a070c\n0x3a07b8"]
    BB27["Block 27\n0x3a07d4\n0x3a07dc"]
    BB28["Block 28\n0x3a06e4\n0x3a06ec"]
    BB29["Block 29\n0x3a05d4\n0x3a05e8"]
    BB30["Block 30\n0x3a06f0\n0x3a0700"]
    BB31["Block 31\n0x3a0704\n0x3a0720"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB30
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB26
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB31
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0590 | 0x3a05b8 | 0 | 2 |
| 1 | 0x3a07e0 | 0x3a07ec | 1 | 0 |
| 2 | 0x3a05bc | 0x3a05bc | 1 | 2 |
| 3 | 0x3a05ec | 0x3a0600 | 1 | 1 |
| 4 | 0x3a05c0 | 0x3a05c0 | 1 | 2 |
| 5 | 0x3a05c4 | 0x3a05c8 | 1 | 2 |
| 6 | 0x3a05cc | 0x3a05d0 | 2 | 2 |
| 7 | 0x3a0604 | 0x3a060c | 1 | 2 |
| 8 | 0x3a0610 | 0x3a0618 | 1 | 2 |
| 9 | 0x3a061c | 0x3a062c | 1 | 1 |
| 10 | 0x3a0630 | 0x3a0640 | 2 | 2 |
| 11 | 0x3a070c | 0x3a0740 | 1 | 0 |
| 12 | 0x3a0644 | 0x3a0658 | 1 | 1 |
| 13 | 0x3a065c | 0x3a0690 | 2 | 2 |
| 14 | 0x3a070c | 0x3a0720 | 1 | 0 |
| 15 | 0x3a0694 | 0x3a06a0 | 1 | 2 |
| 16 | 0x3a0744 | 0x3a074c | 1 | 1 |
| 17 | 0x3a06a4 | 0x3a06c4 | 1 | 2 |
| 18 | 0x3a06c8 | 0x3a06d0 | 1 | 2 |
| 19 | 0x3a06d4 | 0x3a06e0 | 1 | 2 |
| 20 | 0x3a0750 | 0x3a0760 | 1 | 2 |
| 21 | 0x3a07bc | 0x3a07c4 | 1 | 1 |
| 22 | 0x3a0764 | 0x3a077c | 1 | 2 |
| 23 | 0x3a0780 | 0x3a0788 | 1 | 2 |
| 24 | 0x3a07c8 | 0x3a07d0 | 2 | 1 |
| 25 | 0x3a078c | 0x3a079c | 1 | 2 |
| 26 | 0x3a070c | 0x3a07b8 | 1 | 0 |
| 27 | 0x3a07d4 | 0x3a07dc | 1 | 1 |
| 28 | 0x3a06e4 | 0x3a06ec | 3 | 1 |
| 29 | 0x3a05d4 | 0x3a05e8 | 1 | 1 |
| 30 | 0x3a06f0 | 0x3a0700 | 1 | 1 |
| 31 | 0x3a0704 | 0x3a0720 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0590\n0x3a05bb"]
    BB1["Block 1\n0x3a05bc\n0x3a05bf"]
    BB2["Block 2\n0x3a05c0\n0x3a05c3"]
    BB3["Block 3\n0x3a05c4\n0x3a05cb"]
    BB4["Block 4\n0x3a05cc\n0x3a05d3"]
    BB5["Block 5\n0x3a05d4\n0x3a05eb"]
    BB6["Block 6\n0x3a05ec\n0x3a0603"]
    BB7["Block 7\n0x3a0604\n0x3a060f"]
    BB8["Block 8\n0x3a0610\n0x3a061b"]
    BB9["Block 9\n0x3a061c\n0x3a062f"]
    BB10["Block 10\n0x3a0630\n0x3a0643"]
    BB11["Block 11\n0x3a0644\n0x3a065b"]
    BB12["Block 12\n0x3a065c\n0x3a0693"]
    BB13["Block 13\n0x3a0694\n0x3a06a3"]
    BB14["Block 14\n0x3a06a4\n0x3a06c7"]
    BB15["Block 15\n0x3a06c8\n0x3a06d3"]
    BB16["Block 16\n0x3a06d4\n0x3a06e3"]
    BB17["Block 17\n0x3a06e4\n0x3a06ef"]
    BB18["Block 18\n0x3a06f0\n0x3a0703"]
    BB19["Block 19\n0x3a0704\n0x3a070b"]
    BB20["Block 20\n0x3a070c\n0x3a0723"]
    BB21["Block 21\n0x3a0724\n0x3a0743"]
    BB22["Block 22\n0x3a0744\n0x3a074f"]
    BB23["Block 23\n0x3a0750\n0x3a0763"]
    BB24["Block 24\n0x3a0764\n0x3a077f"]
    BB25["Block 25\n0x3a0780\n0x3a078b"]
    BB26["Block 26\n0x3a078c\n0x3a079f"]
    BB27["Block 27\n0x3a07a0\n0x3a07bb"]
    BB28["Block 28\n0x3a07bc\n0x3a07c7"]
    BB29["Block 29\n0x3a07c8\n0x3a07d3"]
    BB30["Block 30\n0x3a07d4\n0x3a07df"]
    BB31["Block 31\n0x3a07e0\n0x3a07ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"UNCONDITIONAL JUMP"| BB20
    BB22 -->|"UNCONDITIONAL JUMP"| BB19
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB20
    BB28 -->|"UNCONDITIONAL JUMP"| BB19
    BB29 -->|"UNCONDITIONAL JUMP"| BB19
    BB30 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0590 | 0x3a05bb | 11 |
| 1 | 0x3a05bc | 0x3a05bf | 1 |
| 2 | 0x3a05c0 | 0x3a05c3 | 1 |
| 3 | 0x3a05c4 | 0x3a05cb | 2 |
| 4 | 0x3a05cc | 0x3a05d3 | 2 |
| 5 | 0x3a05d4 | 0x3a05eb | 6 |
| 6 | 0x3a05ec | 0x3a0603 | 6 |
| 7 | 0x3a0604 | 0x3a060f | 3 |
| 8 | 0x3a0610 | 0x3a061b | 3 |
| 9 | 0x3a061c | 0x3a062f | 5 |
| 10 | 0x3a0630 | 0x3a0643 | 5 |
| 11 | 0x3a0644 | 0x3a065b | 6 |
| 12 | 0x3a065c | 0x3a0693 | 14 |
| 13 | 0x3a0694 | 0x3a06a3 | 4 |
| 14 | 0x3a06a4 | 0x3a06c7 | 9 |
| 15 | 0x3a06c8 | 0x3a06d3 | 3 |
| 16 | 0x3a06d4 | 0x3a06e3 | 4 |
| 17 | 0x3a06e4 | 0x3a06ef | 3 |
| 18 | 0x3a06f0 | 0x3a0703 | 5 |
| 19 | 0x3a0704 | 0x3a070b | 2 |
| 20 | 0x3a070c | 0x3a0723 | 6 |
| 21 | 0x3a0724 | 0x3a0743 | 8 |
| 22 | 0x3a0744 | 0x3a074f | 3 |
| 23 | 0x3a0750 | 0x3a0763 | 5 |
| 24 | 0x3a0764 | 0x3a077f | 7 |
| 25 | 0x3a0780 | 0x3a078b | 3 |
| 26 | 0x3a078c | 0x3a079f | 5 |
| 27 | 0x3a07a0 | 0x3a07bb | 7 |
| 28 | 0x3a07bc | 0x3a07c7 | 3 |
| 29 | 0x3a07c8 | 0x3a07d3 | 3 |
| 30 | 0x3a07d4 | 0x3a07df | 3 |
| 31 | 0x3a07e0 | 0x3a07ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 12 |
| 7 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 7 | 26 |
| 25 | 27 |
| 17 | 28 |
| 6 | 29 |
| 5 | 30 |
| 2 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | length | typedef png_uint_32 dword |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31ab50, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31ab50, 8) |
| call_arg | callee: (ram, 0x31f530, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_sCAL["png_handle_sCAL"]
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_handle_sCAL
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sCAL -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sCAL -->|"call"| png_crc_finish_callee
    png_free_callee["png_free"]
    png_handle_sCAL -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_sCAL -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_sCAL -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_handle_sCAL -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_sCAL -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sCAL -->|"call"| png_crc_finish_callee
    png_check_fp_number_callee["png_check_fp_number"]
    png_handle_sCAL -->|"call"| png_check_fp_number_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sCAL -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_sCAL -->|"call"| png_chunk_benign_error_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_sCAL -->|"call"| png_chunk_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sCAL -->|"call"| png_crc_finish_callee
    png_check_fp_number_callee["png_check_fp_number"]
    png_handle_sCAL -->|"call"| png_check_fp_number_callee
    png_set_sCAL_s_callee["png_set_sCAL_s"]
    png_handle_sCAL -->|"call"| png_set_sCAL_s_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_sCAL -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sCAL` | `—` | `0x331030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a05dc` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a05f4` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x3a062c` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a0638` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a0650` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x3a066c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a067c` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a068c` | No | No |  |
| `png_check_fp_number` | `—` | `0x31ab50` | `0x3a06c0` | No | Yes | png_check_fp_number |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a06f8` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0708` | No | Yes | png_chunk_benign_error |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0730` | No | Yes | png_chunk_benign_error |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a073c` | No | No |  |
| `png_check_fp_number` | `—` | `0x31ab50` | `0x3a0778` | No | Yes | png_check_fp_number |
| `png_set_sCAL_s` | `—` | `0x31f530` | `0x3a07b4` | No | Yes | png_set_sCAL_s |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a07ec` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498c8` | — | — | DATA | No | Yes |
| `0x33103c` | png_handle_sCAL | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3e0` | — | — | INDIRECTION | No | Yes |
| `0x895888` | — | — | DATA | No | Yes |
