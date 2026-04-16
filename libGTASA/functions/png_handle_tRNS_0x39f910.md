# Function: `png_handle_tRNS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39f910` |
| **Signature** | `void png_handle_tRNS(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x39f910` .. `0x39fb3b` |

## Function Metadata

**Comment:**

pngrutil.c:1818
DWARF DIE: 1804fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39f910
 * Signature: void png_handle_tRNS(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_set_tRNS @ 0x324660 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 */

/* pngrutil.c:1818
   DWARF DIE: 1804fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_tRNS(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  png_byte pVar2;
  long lVar3;
  int iVar4;
  char *error_message;
  png_byte local_148;
  byte local_147;
  byte local_146;
  byte local_145;
  byte local_144;
  byte local_143;
  long local_48;
  
                    /* Unresolved local var: png_byte[256] readbuf@[DW_OP_breg31(sp): +8] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = png_ptr->mode;
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((uVar1 >> 2 & 1) == 0) {
    if ((info_ptr == (png_inforp)0x0) || (((byte)info_ptr->valid >> 4 & 1) == 0)) {
      pVar2 = png_ptr->color_type;
      if (pVar2 == '\x03') {
        if ((uVar1 >> 1 & 1) == 0) goto LAB_0039f9d4;
        if ((0x100 < length) || ((uint)png_ptr->num_palette <= length - 1)) goto LAB_0039faf4;
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,&local_148,(ulong)length);
        png_calculate_crc(png_ptr,&local_148,(ulong)length);
        png_ptr->num_trans = (png_uint_16)length;
      }
      else if (pVar2 == '\x02') {
                    /* Begin: lexical_block_2
                       Unresolved local var: png_byte[6] buf@[DW_OP_breg31(sp): +8] */
        if (length != 6) {
LAB_0039faf4:
          png_crc_finish(png_ptr,length);
          error_message = "invalid";
          goto LAB_0039f9e8;
        }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,&local_148,6);
        png_calculate_crc(png_ptr,&local_148,6);
        png_ptr->num_trans = 1;
        (png_ptr->trans_color).red = CONCAT11(local_148,local_147);
        (png_ptr->trans_color).green = CONCAT11(local_146,local_145);
        (png_ptr->trans_color).blue = CONCAT11(local_144,local_143);
      }
      else {
        if (pVar2 != '\0') {
          png_crc_finish(png_ptr,length);
          error_message = "invalid with alpha channel";
          goto LAB_0039f9e8;
        }
                    /* Begin: lexical_block_0
                       Unresolved local var: png_byte[2] buf@[DW_OP_breg31(sp): +8] */
        if (length != 2) goto LAB_0039faf4;
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,&local_148,2);
        png_calculate_crc(png_ptr,&local_148,2);
        png_ptr->num_trans = 1;
        (png_ptr->trans_color).gray = CONCAT11(local_148,local_147);
      }
      iVar4 = png_crc_finish(png_ptr,0);
      if (iVar4 == 0) {
        png_set_tRNS(png_ptr,info_ptr,&local_148,(uint)png_ptr->num_trans,&png_ptr->trans_color);
      }
      else {
        png_ptr->num_trans = 0;
      }
      goto LAB_0039f9f0;
    }
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
  }
  else {
LAB_0039f9d4:
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
LAB_0039f9e8:
  png_chunk_benign_error(png_ptr,error_message);
LAB_0039f9f0:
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
| 0 | `0x39f928` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39f92c` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39f92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39f92c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 4 | `0x39f940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x39f940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39f944` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x39f944` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x39f944` | **CBRANCH** | `` | `(ram, 0x39fb28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39f948` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x39f948` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x39f948` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x39f948` | **CBRANCH** | `` | `(ram, 0x39f9d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39f94c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x39f94c` | **CBRANCH** | `` | `(ram, 0x39f958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39f950` | **LOAD** | `(unique, 0x100001f4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x39f950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x39f950` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x39f954` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x39f954` | **CBRANCH** | `` | `(ram, 0x39f9b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x39f954` | **INT_RIGHT** | `(unique, 0x100000c7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x39f954` | **INT_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x39f958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x39f958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39f95c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 25 | `0x39f960` | **CBRANCH** | `` | `(ram, 0x39f9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x39f964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 27 | `0x39f968` | **CBRANCH** | `` | `(ram, 0x39fa18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x39f96c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x39f96c` | **CBRANCH** | `` | `(ram, 0x39fa80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x39f970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 31 | `0x39f974` | **CBRANCH** | `` | `(ram, 0x39faf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x39f978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x39f984` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 34 | `0x39f984` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x39f984` | **INDIRECT** | `(stack, 0xfffffffffffffeb9, 1)` | `(stack, 0xfffffffffffffeb9, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x39f984` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x39f988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x39f994` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 39 | `0x39f994` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x39f994` | **INDIRECT** | `(stack, 0xfffffffffffffeb9, 1)` | `(stack, 0xfffffffffffffeb9, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x39f994` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x39f9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 43 | `0x39f9a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x39f9ac` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb9, 1)` | Concatenate two values into a larger one |
| 45 | `0x39f9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 46 | `0x39f9b0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x39f9b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x39f9b4` | **BRANCH** | `` | `(ram, 0x39fadc, 1)` | Unconditional jump to target address |
| 49 | `0x39f9c0` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 50 | `0x39f9c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x39f9c8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 52 | `0x39f9cc` | **BRANCH** | `` | `(ram, 0x39f9e8, 1)` | Unconditional jump to target address |
| 53 | `0x39f9d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x39f9d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x39f9d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x39f9d0` | **CBRANCH** | `` | `(ram, 0x39fa98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x39f9dc` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 58 | `0x39f9dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x39f9e4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 60 | `0x39f9e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x39f9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x39f9ec` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x39f9ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x39f9f0` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 65 | `0x39f9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x39f9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x39f9f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 68 | `0x39f9f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 69 | `0x39f9fc` | **CBRANCH** | `` | `(ram, 0x39fb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x39fa14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x39fa18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 72 | `0x39fa1c` | **CBRANCH** | `` | `(ram, 0x39faf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x39fa20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x39fa2c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 75 | `0x39fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x39fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb9, 1)` | `(stack, 0xfffffffffffffeb9, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x39fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffeba, 1)` | `(stack, 0xfffffffffffffeba, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x39fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffebb, 1)` | `(stack, 0xfffffffffffffebb, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x39fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x39fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 1)` | `(stack, 0xfffffffffffffebd, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x39fa2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x39fa30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x39fa3c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 84 | `0x39fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x39fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb9, 1)` | `(stack, 0xfffffffffffffeb9, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x39fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffeba, 1)` | `(stack, 0xfffffffffffffeba, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x39fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffebb, 1)` | `(stack, 0xfffffffffffffebb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x39fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x39fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 1)` | `(stack, 0xfffffffffffffebd, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x39fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x39fa5c` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb9, 1)` | Concatenate two values into a larger one |
| 92 | `0x39fa60` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffeba, 1), (stack, 0xfffffffffffffebb, 1)` | Concatenate two values into a larger one |
| 93 | `0x39fa64` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebd, 1)` | Concatenate two values into a larger one |
| 94 | `0x39fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 95 | `0x39fa6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x39fa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 97 | `0x39fa70` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x39fa70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000164, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x39fa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 100 | `0x39fa74` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x39fa74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x39fa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 103 | `0x39fa78` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x39fa78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x39fa7c` | **BRANCH** | `` | `(ram, 0x39fadc, 1)` | Unconditional jump to target address |
| 106 | `0x39fa88` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 107 | `0x39fa88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x39fa90` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816f02, 8)` | Direct copy/assignment of a value |
| 109 | `0x39fa94` | **BRANCH** | `` | `(ram, 0x39f9e8, 1)` | Unconditional jump to target address |
| 110 | `0x39fa9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x100, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 111 | `0x39fa9c` | **CBRANCH** | `` | `(ram, 0x39faf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x39faa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x39faa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x39faa4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x39faa8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 116 | `0x39faa8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 117 | `0x39faac` | **CBRANCH** | `` | `(ram, 0x39faf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 118 | `0x39fab0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x39fab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x39fac0` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 121 | `0x39fac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x39fac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x39fad0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 124 | `0x39fad0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x39fad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 126 | `0x39fad8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x39fad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x39fadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x39fadc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x39fae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 131 | `0x39fae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x39fae8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x39fae8` | **CBRANCH** | `` | `(ram, 0x39fb0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x39faec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 2)` | Store value to memory address |
| 135 | `0x39faf0` | **BRANCH** | `` | `(ram, 0x39f9f0, 1)` | Unconditional jump to target address |
| 136 | `0x39fafc` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 137 | `0x39fafc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x39fb04` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 139 | `0x39fb08` | **BRANCH** | `` | `(ram, 0x39f9e8, 1)` | Unconditional jump to target address |
| 140 | `0x39fb0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 141 | `0x39fb0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x39fb10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x39fb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x39fb20` | **CALL** | `` | `(ram, 0x324660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 145 | `0x39fb20` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 146 | `0x39fb20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x39fb24` | **BRANCH** | `` | `(ram, 0x39f9f0, 1)` | Unconditional jump to target address |
| 148 | `0x39fb34` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000104, 8)` | Direct function call |
| 149 | `0x39fb34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 150 | `0x39fb34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x39fb34` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |
| 152 | `0x39fb38` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 153 | `0x39fb38` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 154 | `0x39fb38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_143 | (stack, 0xfffffffffffffebd, 1) | ? | — | 1309 | 1309 | 0 |
| local_143 | (stack, 0xfffffffffffffebd, 1) | ? | — | 1309 | 1310 | 1 |
| local_143 | (stack, 0xfffffffffffffebd, 1) | ? | — | 380 | 1310 | 930 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 1332 | 1298 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1332 | 1333 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1333 | 1337 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1323 | 1338 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1326 | 1338 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1331 | 1338 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1331 | 1339 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 183 | 1339 | 1156 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1327 | 1328 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1328 | 1337 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1329 | 1338 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1324 | 1325 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1325 | 1337 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1334 | 1337 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1334 | 1339 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1330 | 1338 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1335 | 1339 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1322 | 1322 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1336 | 1336 | 0 |
| local_145 | (stack, 0xfffffffffffffebb, 1) | ? | — | 1273 | 1273 | 0 |
| local_145 | (stack, 0xfffffffffffffebb, 1) | ? | — | 1273 | 1274 | 1 |
| local_145 | (stack, 0xfffffffffffffebb, 1) | ? | — | 363 | 1274 | 911 |
| local_144 | (stack, 0xfffffffffffffebc, 1) | ? | — | 1291 | 1291 | 0 |
| local_144 | (stack, 0xfffffffffffffebc, 1) | ? | — | 1291 | 1292 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 1) | ? | — | 380 | 1292 | 912 |
| png_ptr | (register, 0x4000, 8) | ? | — | 113 | 1512 | 1399 |
| info_ptr | (register, 0x4008, 8) | ? | — | 54 | 1490 | 1436 |
| length | (register, 0x4010, 4) | ? | — | 96 | 669 | 573 |
| lVar3 | (unique, 0x10000087, 8) | ? | — | 33 | 546 | 513 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 65 | 89 | 24 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 406 | 364 |
| error_message | (unique, 0x23700, 8) | ? | — | 257 | 915 | 658 |
| error_message | (unique, 0x23700, 8) | ? | — | 273 | 915 | 642 |
| error_message | (register, 0x4008, 8) | ? | — | 264 | 915 | 651 |
| error_message | (register, 0x4008, 8) | ? | — | 422 | 915 | 493 |
| error_message | (register, 0x4008, 8) | ? | — | 495 | 915 | 420 |
| iVar4 | (register, 0x4000, 4) | ? | — | 167 | 168 | 1 |
| local_147 | (stack, 0xfffffffffffffeb9, 1) | ? | — | 1237 | 1242 | 5 |
| local_147 | (stack, 0xfffffffffffffeb9, 1) | ? | — | 1242 | 1243 | 1 |
| local_147 | (stack, 0xfffffffffffffeb9, 1) | ? | — | 153 | 1243 | 1090 |
| local_147 | (stack, 0xfffffffffffffeb9, 1) | ? | — | 1237 | 1238 | 1 |
| local_147 | (stack, 0xfffffffffffffeb9, 1) | ? | — | 346 | 1238 | 892 |
| local_146 | (stack, 0xfffffffffffffeba, 1) | ? | — | 1255 | 1255 | 0 |
| local_146 | (stack, 0xfffffffffffffeba, 1) | ? | — | 1255 | 1256 | 1 |
| local_146 | (stack, 0xfffffffffffffeba, 1) | ? | — | 363 | 1256 | 893 |
| local_148 | (stack, 0xfffffffffffffeb8, 1) | ? | — | 1219 | 1224 | 5 |
| local_148 | (stack, 0xfffffffffffffeb8, 1) | ? | — | 1224 | 1225 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 1) | ? | — | 153 | 1225 | 1072 |
| local_148 | (stack, 0xfffffffffffffeb8, 1) | ? | — | 1219 | 1220 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 1) | ? | — | 346 | 1220 | 874 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x39f9e8 | INDIRECT@0x39f9ec |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x39f9f0 | INT_EQUAL@0x39f9f8, INDIRECT@0x39fb38 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x39fadc | INDIRECT@0x39fae4 |
| error_message | (register, 0x4008, 8) | 0x39f9e8 | CALL@0x39f9ec |

### SSA Def-Use Graph

Nodes: 53 | Edges: 148

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39f910 | — |
| block_1 | BlockNode | B1 | 0x39fb28 | — |
| block_2 | BlockNode | B2 | 0x39f948 | — |
| block_3 | BlockNode | B3 | 0x39f94c | — |
| block_4 | BlockNode | B4 | 0x39f950 | — |
| block_5 | BlockNode | B5 | 0x39f9b8 | — |
| block_6 | BlockNode | B6 | 0x39f958 | — |
| block_7 | BlockNode | B7 | 0x39f9d0 | — |
| block_8 | BlockNode | B8 | 0x39fa98 | — |
| block_9 | BlockNode | B9 | 0x39faa0 | — |
| block_10 | BlockNode | B10 | 0x39fab0 | — |
| block_11 | BlockNode | B11 | 0x39f9d4 | — |
| block_12 | BlockNode | B12 | 0x39f964 | — |
| block_13 | BlockNode | B13 | 0x39fa18 | — |
| block_14 | BlockNode | B14 | 0x39fa20 | — |
| block_15 | BlockNode | B15 | 0x39f96c | — |
| block_16 | BlockNode | B16 | 0x39fa80 | — |
| block_17 | BlockNode | B17 | 0x39f970 | — |
| block_18 | BlockNode | B18 | 0x39faf4 | — |
| block_19 | BlockNode | B19 | 0x39f9e8 | — |
| block_20 | BlockNode | B20 | 0x39f978 | — |
| block_21 | BlockNode | B21 | 0x39fadc | — |
| block_22 | BlockNode | B22 | 0x39fb0c | — |
| block_23 | BlockNode | B23 | 0x39faec | — |
| block_24 | BlockNode | B24 | 0x39f9f0 | — |
| block_25 | BlockNode | B25 | 0x39fb38 | — |
| block_26 | BlockNode | B26 | 0x39fa00 | — |
| stmt_0 | StmtNode | call | 0x39f928 | 0 |
| expr_1 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39f92c | 1 |
| expr_3 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39f92c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39f92c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39f940 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39f940 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39f944 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39f944 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39f944 | 8 |
| expr_17 | ExprNode | None (ram, 0x39fb28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39f948 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39f948 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39f948 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x39f948 | 12 |
| expr_25 | ExprNode | None (ram, 0x39f9d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39f94c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x39f94c | 14 |
| expr_29 | ExprNode | None (ram, 0x39f958, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x39f950 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39f950 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39f950 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001f4, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39f954 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c8, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x39f954 | 19 |
| expr_39 | ExprNode | None (ram, 0x39f9b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x39f954 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39f954 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000c7, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x39f958 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39f958 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39f95c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x39f960 | 25 |
| expr_51 | ExprNode | None (ram, 0x39f9d0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x39f964 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x39f968 | 27 |
| expr_55 | ExprNode | None (ram, 0x39fa18, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x39f96c | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x39f96c | 29 |
| expr_59 | ExprNode | None (ram, 0x39fa80, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x39f970 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x39f974 | 31 |
| expr_63 | ExprNode | None (ram, 0x39faf4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x39f978 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x39f984 | 33 |
| expr_67 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x39f984 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffeb8, 1) (stack, 0xfffffffffffffeb8, 1), (const, 0x71, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39f984 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffeb9, 1) (stack, 0xfffffffffffffeb9, 1), (const, 0x71, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39f984 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x71, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39f988 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x39f994 | 38 |
| expr_77 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x39f994 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffeb8, 1) (stack, 0xfffffffffffffeb8, 1), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39f994 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffeb9, 1) (stack, 0xfffffffffffffeb9, 1), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39f994 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | store | 0x39f9a8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x39f9a8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39f9ac | 44 |
| expr_89 | ExprNode | (unique, 0x74a00, 2) (stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffe... | — | — |
| stmt_90 | StmtNode | store | 0x39f9b0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x39f9b0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x39f9b0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x39f9b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x39fadc, 1) | — | — |
| stmt_98 | StmtNode | call | 0x39f9c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39f9c0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x1e7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39f9c8 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x815575, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x39f9cc | 52 |
| expr_105 | ExprNode | None (ram, 0x39f9e8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x39f9d0 | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39f9d0 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x39f9d0 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x39f9d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x39fa98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | call | 0x39f9dc | 57 |
| expr_115 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39f9dc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x19e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39f9e4 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39f9e8 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x39f9e8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | call | 0x39f9ec | 62 |
| expr_125 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x39f9ec | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x108, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x39f9f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x39f9f0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x39f9f0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x39f9f0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x39f9f8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x39f9fc | 69 |
| expr_139 | ExprNode | None (ram, 0x39fb38, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | return | 0x39fa14 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x39fa18 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x39fa1c | 72 |
| expr_145 | ExprNode | None (ram, 0x39faf4, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x39fa20 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x39fa2c | 74 |
| expr_149 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x39fa2c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffeb8, 1) (stack, 0xfffffffffffffeb8, 1), (const, 0x12e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x39fa2c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffeb9, 1) (stack, 0xfffffffffffffeb9, 1), (const, 0x12e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x39fa2c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffeba, 1) (stack, 0xfffffffffffffeba, 1), (const, 0x12e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39fa2c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffebb, 1) (stack, 0xfffffffffffffebb, 1), (const, 0x12e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39fa2c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x12e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x39fa2c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffebd, 1) (stack, 0xfffffffffffffebd, 1), (const, 0x12e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x39fa2c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x12e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x39fa30 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x39fa3c | 83 |
| expr_167 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x39fa3c | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffeb8, 1) (stack, 0xfffffffffffffeb8, 1), (const, 0x13b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39fa3c | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffeb9, 1) (stack, 0xfffffffffffffeb9, 1), (const, 0x13b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x39fa3c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffeba, 1) (stack, 0xfffffffffffffeba, 1), (const, 0x13b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39fa3c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffebb, 1) (stack, 0xfffffffffffffebb, 1), (const, 0x13b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x39fa3c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffebc, 1) (stack, 0xfffffffffffffebc, 1), (const, 0x13b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x39fa3c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffebd, 1) (stack, 0xfffffffffffffebd, 1), (const, 0x13b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39fa3c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39fa5c | 91 |
| expr_183 | ExprNode | (unique, 0x74a00, 2) (stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffe... | — | — |
| stmt_184 | StmtNode | assignment | 0x39fa60 | 92 |
| expr_185 | ExprNode | (unique, 0x74a00, 2) (stack, 0xfffffffffffffeba, 1), (stack, 0xfffffffffffffe... | — | — |
| stmt_186 | StmtNode | assignment | 0x39fa64 | 93 |
| expr_187 | ExprNode | (unique, 0x74a00, 2) (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffe... | — | — |
| stmt_188 | StmtNode | store | 0x39fa6c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x39fa6c | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_192 | StmtNode | store | 0x39fa70 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x39fa70 | 97 |
| expr_195 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x39fa70 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000164, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | store | 0x39fa74 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x39fa74 | 100 |
| expr_201 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x39fa74 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x39fa78 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x39fa78 | 103 |
| expr_207 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x39fa78 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x6, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x39fa7c | 105 |
| expr_211 | ExprNode | None (ram, 0x39fadc, 1) | — | — |
| stmt_212 | StmtNode | call | 0x39fa88 | 106 |
| expr_213 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39fa88 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x10c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x39fa90 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (const, 0x816f02, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x39fa94 | 109 |
| expr_219 | ExprNode | None (ram, 0x39f9e8, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x39fa9c | 110 |
| expr_221 | ExprNode | (unique, 0x1d00, 1) (const, 0x100, 4), (register, 0x4010, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x39fa9c | 111 |
| expr_223 | ExprNode | None (ram, 0x39faf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_224 | StmtNode | load | 0x39faa0 | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39faa0 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x39faa4 | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x39faa8 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x39faa8 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x39faac | 117 |
| expr_235 | ExprNode | None (ram, 0x39faf4, 1), (register, 0x105, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x39fab0 | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x39fab4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x39fac0 | 120 |
| expr_241 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_242 | StmtNode | assignment | 0x39fac0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x1ce, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39fac4 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x39fad0 | 123 |
| expr_247 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_248 | StmtNode | assignment | 0x39fad0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1d9, 4) | — | — |
| stmt_250 | StmtNode | store | 0x39fad8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x39fad8 | 126 |
| expr_253 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x39fad8 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39fadc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x39fadc | 129 |
| expr_259 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_260 | StmtNode | call | 0x39fae4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x39fae4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x39fae8 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x39fae8 | 133 |
| expr_267 | ExprNode | None (ram, 0x39fb0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | store | 0x39faec | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x39faf0 | 135 |
| expr_271 | ExprNode | None (ram, 0x39f9f0, 1) | — | — |
| stmt_272 | StmtNode | call | 0x39fafc | 136 |
| expr_273 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x39fafc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xfc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x39fb04 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x39fb08 | 139 |
| expr_279 | ExprNode | None (ram, 0x39f9e8, 1) | — | — |
| stmt_280 | StmtNode | load | 0x39fb0c | 140 |
| expr_281 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x39fb0c | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x39fb10 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x39fb14 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x39fb20 | 144 |
| expr_289 | ExprNode | None (ram, 0x324660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_290 | StmtNode | assignment | 0x39fb20 | 145 |
| expr_291 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x39fb20 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x39fb24 | 147 |
| expr_295 | ExprNode | None (ram, 0x39f9f0, 1) | — | — |
| stmt_296 | StmtNode | call | 0x39fb34 | 148 |
| expr_297 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000104, 8) | — | — |
| stmt_298 | StmtNode | return | 0x39fb34 | 149 |
| expr_299 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x39fb34 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x1fb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x39fb34 | 151 |
| expr_303 | ExprNode | (unique, 0x10000104, 8) (const, 0x816dd5, 8) | — | — |
| stmt_304 | StmtNode | call | 0x39fb38 | 152 |
| expr_305 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_306 | StmtNode | return | 0x39fb38 | 153 |
| expr_307 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x39fb38 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39f928 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39f92c | (unique, 0x100001f8, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100001f8, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 2 | 0x39f92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39f92c | (unique, 0xc200, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8) | inferred |
| 4 | 0x39f940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x39f940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x39f944 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x39f944 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39f944 | if ((unique, 0x30c00, 1)) goto (ram, 0x39fb28, 1) |  | (ram, 0x39fb28, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x39f948 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x39f948 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x39f948 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x39f948 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f9d4, 1) |  | (ram, 0x39f9d4, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x39f94c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x39f94c | if ((unique, 0x31600, 1)) goto (ram, 0x39f958, 1) |  | (ram, 0x39f958, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x39f950 | (unique, 0x100001f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x39f950 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x39f950 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001f4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001f4, 4), (const, 0x0, 4) | inferred |
| 18 | 0x39f954 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c8, 1), (const, 0x0, 1) | inferred |
| 19 | 0x39f954 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f9b8, 1) |  | (ram, 0x39f9b8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x39f954 | (unique, 0x100000c7, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000c7, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 21 | 0x39f954 | (unique, 0x100000c8, 1) = int_and((unique, 0x100000c7, 1), (const, 0x1, 1)) | (unique, 0x100000c8, 1) | (unique, 0x100000c7, 1), (const, 0x1, 1) | inferred |
| 22 | 0x39f958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x39f958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 24 | 0x39f95c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 25 | 0x39f960 | if ((register, 0x108, 1)) goto (ram, 0x39f9d0, 1) |  | (ram, 0x39f9d0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x39f964 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 27 | 0x39f968 | if ((register, 0x108, 1)) goto (ram, 0x39fa18, 1) |  | (ram, 0x39fa18, 1), (register, 0x108, 1) | inferred |
| 28 | 0x39f96c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x39f96c | if ((unique, 0x31300, 1)) goto (ram, 0x39fa80, 1) |  | (ram, 0x39fa80, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x39f970 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 31 | 0x39f974 | if ((register, 0x108, 1)) goto (ram, 0x39faf4, 1) |  | (ram, 0x39faf4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x39f978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 33 | 0x39f984 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 34 | 0x39f984 | (stack, 0xfffffffffffffeb8, 1) = indirect((stack, 0xfffffffffffffeb8, 1), (const, 0x71, 4)) | (stack, 0xfffffffffffffeb8, 1) | (stack, 0xfffffffffffffeb8, 1), (const, 0x71, 4) | inferred |
| 35 | 0x39f984 | (stack, 0xfffffffffffffeb9, 1) = indirect((stack, 0xfffffffffffffeb9, 1), (const, 0x71, 4)) | (stack, 0xfffffffffffffeb9, 1) | (stack, 0xfffffffffffffeb9, 1), (const, 0x71, 4) | inferred |
| 36 | 0x39f984 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x71, 4) | inferred |
| 37 | 0x39f988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 38 | 0x39f994 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 39 | 0x39f994 | (stack, 0xfffffffffffffeb8, 1) = indirect((stack, 0xfffffffffffffeb8, 1), (const, 0x7c, 4)) | (stack, 0xfffffffffffffeb8, 1) | (stack, 0xfffffffffffffeb8, 1), (const, 0x7c, 4) | inferred |
| 40 | 0x39f994 | (stack, 0xfffffffffffffeb9, 1) = indirect((stack, 0xfffffffffffffeb9, 1), (const, 0x7c, 4)) | (stack, 0xfffffffffffffeb9, 1) | (stack, 0xfffffffffffffeb9, 1), (const, 0x7c, 4) | inferred |
| 41 | 0x39f994 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7c, 4) | inferred |
| 42 | 0x39f9a8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 43 | 0x39f9a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 44 | 0x39f9ac | (unique, 0x74a00, 2) = piece((stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb9, 1)) | (unique, 0x74a00, 2) | (stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb9, 1) | inferred |
| 45 | 0x39f9b0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 46 | 0x39f9b0 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 47 | 0x39f9b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 48 | 0x39f9b4 | branch((ram, 0x39fadc, 1)) |  | (ram, 0x39fadc, 1) | inferred |
| 49 | 0x39f9c0 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 50 | 0x39f9c0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x1e7, 4) | inferred |
| 51 | 0x39f9c8 | (register, 0x4008, 8) = copy((const, 0x815575, 8)) | (register, 0x4008, 8) | (const, 0x815575, 8) | inferred |
| 52 | 0x39f9cc | branch((ram, 0x39f9e8, 1)) |  | (ram, 0x39f9e8, 1) | inferred |
| 53 | 0x39f9d0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 54 | 0x39f9d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x39f9d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x39f9d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x39fa98, 1) |  | (ram, 0x39fa98, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x39f9dc | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 58 | 0x39f9dc | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x19e, 4) | inferred |
| 59 | 0x39f9e4 | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 60 | 0x39f9e8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 61 | 0x39f9e8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 62 | 0x39f9ec | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x39f9ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x108, 4) | inferred |
| 64 | 0x39f9f0 | (unique, 0x10000200, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x10000200, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 65 | 0x39f9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x39f9f0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 67 | 0x39f9f0 | (unique, 0xc200, 8) = cast((unique, 0x10000200, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8) | inferred |
| 68 | 0x39f9f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x39f9fc | if ((register, 0x108, 1)) goto (ram, 0x39fb38, 1) |  | (ram, 0x39fb38, 1), (register, 0x108, 1) | inferred |
| 70 | 0x39fa14 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x39fa18 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 72 | 0x39fa1c | if ((register, 0x108, 1)) goto (ram, 0x39faf4, 1) |  | (ram, 0x39faf4, 1), (register, 0x108, 1) | inferred |
| 73 | 0x39fa20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 74 | 0x39fa2c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x6, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 75 | 0x39fa2c | (stack, 0xfffffffffffffeb8, 1) = indirect((stack, 0xfffffffffffffeb8, 1), (const, 0x12e, 4)) | (stack, 0xfffffffffffffeb8, 1) | (stack, 0xfffffffffffffeb8, 1), (const, 0x12e, 4) | inferred |
| 76 | 0x39fa2c | (stack, 0xfffffffffffffeb9, 1) = indirect((stack, 0xfffffffffffffeb9, 1), (const, 0x12e, 4)) | (stack, 0xfffffffffffffeb9, 1) | (stack, 0xfffffffffffffeb9, 1), (const, 0x12e, 4) | inferred |
| 77 | 0x39fa2c | (stack, 0xfffffffffffffeba, 1) = indirect((stack, 0xfffffffffffffeba, 1), (const, 0x12e, 4)) | (stack, 0xfffffffffffffeba, 1) | (stack, 0xfffffffffffffeba, 1), (const, 0x12e, 4) | inferred |
| 78 | 0x39fa2c | (stack, 0xfffffffffffffebb, 1) = indirect((stack, 0xfffffffffffffebb, 1), (const, 0x12e, 4)) | (stack, 0xfffffffffffffebb, 1) | (stack, 0xfffffffffffffebb, 1), (const, 0x12e, 4) | inferred |
| 79 | 0x39fa2c | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x12e, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x12e, 4) | inferred |
| 80 | 0x39fa2c | (stack, 0xfffffffffffffebd, 1) = indirect((stack, 0xfffffffffffffebd, 1), (const, 0x12e, 4)) | (stack, 0xfffffffffffffebd, 1) | (stack, 0xfffffffffffffebd, 1), (const, 0x12e, 4) | inferred |
| 81 | 0x39fa2c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x12e, 4) | inferred |
| 82 | 0x39fa30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 83 | 0x39fa3c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x6, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 84 | 0x39fa3c | (stack, 0xfffffffffffffeb8, 1) = indirect((stack, 0xfffffffffffffeb8, 1), (const, 0x13b, 4)) | (stack, 0xfffffffffffffeb8, 1) | (stack, 0xfffffffffffffeb8, 1), (const, 0x13b, 4) | inferred |
| 85 | 0x39fa3c | (stack, 0xfffffffffffffeb9, 1) = indirect((stack, 0xfffffffffffffeb9, 1), (const, 0x13b, 4)) | (stack, 0xfffffffffffffeb9, 1) | (stack, 0xfffffffffffffeb9, 1), (const, 0x13b, 4) | inferred |
| 86 | 0x39fa3c | (stack, 0xfffffffffffffeba, 1) = indirect((stack, 0xfffffffffffffeba, 1), (const, 0x13b, 4)) | (stack, 0xfffffffffffffeba, 1) | (stack, 0xfffffffffffffeba, 1), (const, 0x13b, 4) | inferred |
| 87 | 0x39fa3c | (stack, 0xfffffffffffffebb, 1) = indirect((stack, 0xfffffffffffffebb, 1), (const, 0x13b, 4)) | (stack, 0xfffffffffffffebb, 1) | (stack, 0xfffffffffffffebb, 1), (const, 0x13b, 4) | inferred |
| 88 | 0x39fa3c | (stack, 0xfffffffffffffebc, 1) = indirect((stack, 0xfffffffffffffebc, 1), (const, 0x13b, 4)) | (stack, 0xfffffffffffffebc, 1) | (stack, 0xfffffffffffffebc, 1), (const, 0x13b, 4) | inferred |
| 89 | 0x39fa3c | (stack, 0xfffffffffffffebd, 1) = indirect((stack, 0xfffffffffffffebd, 1), (const, 0x13b, 4)) | (stack, 0xfffffffffffffebd, 1) | (stack, 0xfffffffffffffebd, 1), (const, 0x13b, 4) | inferred |
| 90 | 0x39fa3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4) | inferred |
| 91 | 0x39fa5c | (unique, 0x74a00, 2) = piece((stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb9, 1)) | (unique, 0x74a00, 2) | (stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb9, 1) | inferred |
| 92 | 0x39fa60 | (unique, 0x74a00, 2) = piece((stack, 0xfffffffffffffeba, 1), (stack, 0xfffffffffffffebb, 1)) | (unique, 0x74a00, 2) | (stack, 0xfffffffffffffeba, 1), (stack, 0xfffffffffffffebb, 1) | inferred |
| 93 | 0x39fa64 | (unique, 0x74a00, 2) = piece((stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebd, 1)) | (unique, 0x74a00, 2) | (stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebd, 1) | inferred |
| 94 | 0x39fa6c | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 95 | 0x39fa6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 96 | 0x39fa70 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 97 | 0x39fa70 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 98 | 0x39fa70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000164, 8), (const, 0x2, 8) | inferred |
| 99 | 0x39fa74 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 100 | 0x39fa74 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 101 | 0x39fa74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 102 | 0x39fa78 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 103 | 0x39fa78 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 104 | 0x39fa78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x6, 8) | inferred |
| 105 | 0x39fa7c | branch((ram, 0x39fadc, 1)) |  | (ram, 0x39fadc, 1) | inferred |
| 106 | 0x39fa88 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 107 | 0x39fa88 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x10c, 4) | inferred |
| 108 | 0x39fa90 | (unique, 0x23700, 8) = copy((const, 0x816f02, 8)) | (unique, 0x23700, 8) | (const, 0x816f02, 8) | inferred |
| 109 | 0x39fa94 | branch((ram, 0x39f9e8, 1)) |  | (ram, 0x39f9e8, 1) | inferred |
| 110 | 0x39fa9c | (unique, 0x1d00, 1) = int_less((const, 0x100, 4), (register, 0x4010, 4)) | (unique, 0x1d00, 1) | (const, 0x100, 4), (register, 0x4010, 4) | inferred |
| 111 | 0x39fa9c | if ((unique, 0x1d00, 1)) goto (ram, 0x39faf4, 1) |  | (ram, 0x39faf4, 1), (unique, 0x1d00, 1) | inferred |
| 112 | 0x39faa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x39faa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 114 | 0x39faa4 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 115 | 0x39faa8 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 116 | 0x39faa8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 117 | 0x39faac | if ((register, 0x105, 1)) goto (ram, 0x39faf4, 1) |  | (ram, 0x39faf4, 1), (register, 0x105, 1) | inferred |
| 118 | 0x39fab0 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 119 | 0x39fab4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 120 | 0x39fac0 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 121 | 0x39fac0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x1ce, 4) | inferred |
| 122 | 0x39fac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 123 | 0x39fad0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 124 | 0x39fad0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1d9, 4) | inferred |
| 125 | 0x39fad8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 126 | 0x39fad8 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 127 | 0x39fad8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 128 | 0x39fadc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 129 | 0x39fadc | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 130 | 0x39fae4 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 131 | 0x39fae4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4) | inferred |
| 132 | 0x39fae8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x39fae8 | if ((unique, 0x31500, 1)) goto (ram, 0x39fb0c, 1) |  | (ram, 0x39fb0c, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x39faec | *((register, 0x40b0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 2) | exact |
| 135 | 0x39faf0 | branch((ram, 0x39f9f0, 1)) |  | (ram, 0x39f9f0, 1) | inferred |
| 136 | 0x39fafc | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 137 | 0x39fafc | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xfc, 4) | inferred |
| 138 | 0x39fb04 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 139 | 0x39fb08 | branch((ram, 0x39f9e8, 1)) |  | (ram, 0x39f9e8, 1) | inferred |
| 140 | 0x39fb0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 141 | 0x39fb0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 142 | 0x39fb10 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 143 | 0x39fb14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 144 | 0x39fb20 | (ram, 0x324660, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (unique, 0x23700, 8)) |  | (ram, 0x324660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x39fb20 | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 146 | 0x39fb20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4) | inferred |
| 147 | 0x39fb24 | branch((ram, 0x39f9f0, 1)) |  | (ram, 0x39f9f0, 1) | inferred |
| 148 | 0x39fb34 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000104, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000104, 8) | inferred |
| 149 | 0x39fb34 | return  |  | (const, 0x1, 4) | inferred |
| 150 | 0x39fb34 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x1fb, 4) | inferred |
| 151 | 0x39fb34 | (unique, 0x10000104, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000104, 8) | (const, 0x816dd5, 8) | inferred |
| 152 | 0x39fb38 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 153 | 0x39fb38 | return  |  | (const, 0x1, 4) | inferred |
| 154 | 0x39fb38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined1 | local | 0 | 0 | 0 |
| -327 | local_147 | undefined1 | local | 0 | 0 | 0 |
| -326 | local_146 | undefined1 | local | 0 | 0 | 0 |
| -325 | local_145 | undefined1 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined1 | local | 0 | 0 | 0 |
| -323 | local_143 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x39f910\n0x39f944"]
    BB1["Block 1\n0x39fb28\n0x39fb34"]
    BB2["Block 2\n0x39f948\n0x39f948"]
    BB3["Block 3\n0x39f94c\n0x39f94c"]
    BB4["Block 4\n0x39f950\n0x39f954"]
    BB5["Block 5\n0x39f9b8\n0x39f9cc"]
    BB6["Block 6\n0x39f958\n0x39f960"]
    BB7["Block 7\n0x39f9d0\n0x39f9d0"]
    BB8["Block 8\n0x39fa98\n0x39fa9c"]
    BB9["Block 9\n0x39faa0\n0x39faac"]
    BB10["Block 10\n0x39fab0\n0x39fad8"]
    BB11["Block 11\n0x39f9d4\n0x39f9e4"]
    BB12["Block 12\n0x39f964\n0x39f968"]
    BB13["Block 13\n0x39fa18\n0x39fa1c"]
    BB14["Block 14\n0x39fa20\n0x39fa7c"]
    BB15["Block 15\n0x39f96c\n0x39f96c"]
    BB16["Block 16\n0x39fa80\n0x39fa94"]
    BB17["Block 17\n0x39f970\n0x39f974"]
    BB18["Block 18\n0x39faf4\n0x39fb08"]
    BB19["Block 19\n0x39f9e8\n0x39f9ec"]
    BB20["Block 20\n0x39f978\n0x39f9b4"]
    BB21["Block 21\n0x39fadc\n0x39fae8"]
    BB22["Block 22\n0x39fb0c\n0x39fb24"]
    BB23["Block 23\n0x39faec\n0x39faf0"]
    BB24["Block 24\n0x39f9f0\n0x39f9fc"]
    BB25["Block 25\n0x39fb38\n0x39fb38"]
    BB26["Block 26\n0x39fa00\n0x39fa14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39f910 | 0x39f944 | 0 | 2 |
| 1 | 0x39fb28 | 0x39fb34 | 1 | 0 |
| 2 | 0x39f948 | 0x39f948 | 1 | 2 |
| 3 | 0x39f94c | 0x39f94c | 1 | 2 |
| 4 | 0x39f950 | 0x39f954 | 1 | 2 |
| 5 | 0x39f9b8 | 0x39f9cc | 1 | 1 |
| 6 | 0x39f958 | 0x39f960 | 2 | 2 |
| 7 | 0x39f9d0 | 0x39f9d0 | 1 | 2 |
| 8 | 0x39fa98 | 0x39fa9c | 1 | 2 |
| 9 | 0x39faa0 | 0x39faac | 1 | 2 |
| 10 | 0x39fab0 | 0x39fad8 | 1 | 1 |
| 11 | 0x39f9d4 | 0x39f9e4 | 2 | 1 |
| 12 | 0x39f964 | 0x39f968 | 1 | 2 |
| 13 | 0x39fa18 | 0x39fa1c | 1 | 2 |
| 14 | 0x39fa20 | 0x39fa7c | 1 | 1 |
| 15 | 0x39f96c | 0x39f96c | 1 | 2 |
| 16 | 0x39fa80 | 0x39fa94 | 1 | 1 |
| 17 | 0x39f970 | 0x39f974 | 1 | 2 |
| 18 | 0x39faf4 | 0x39fb08 | 4 | 1 |
| 19 | 0x39f9e8 | 0x39f9ec | 4 | 1 |
| 20 | 0x39f978 | 0x39f9b4 | 1 | 1 |
| 21 | 0x39fadc | 0x39fae8 | 3 | 2 |
| 22 | 0x39fb0c | 0x39fb24 | 1 | 1 |
| 23 | 0x39faec | 0x39faf0 | 1 | 1 |
| 24 | 0x39f9f0 | 0x39f9fc | 3 | 2 |
| 25 | 0x39fb38 | 0x39fb38 | 1 | 0 |
| 26 | 0x39fa00 | 0x39fa14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x39f910\n0x39f947"]
    BB1["Block 1\n0x39f948\n0x39f94b"]
    BB2["Block 2\n0x39f94c\n0x39f94f"]
    BB3["Block 3\n0x39f950\n0x39f957"]
    BB4["Block 4\n0x39f958\n0x39f963"]
    BB5["Block 5\n0x39f964\n0x39f96b"]
    BB6["Block 6\n0x39f96c\n0x39f96f"]
    BB7["Block 7\n0x39f970\n0x39f977"]
    BB8["Block 8\n0x39f978\n0x39f9b7"]
    BB9["Block 9\n0x39f9b8\n0x39f9cf"]
    BB10["Block 10\n0x39f9d0\n0x39f9d3"]
    BB11["Block 11\n0x39f9d4\n0x39f9e7"]
    BB12["Block 12\n0x39f9e8\n0x39f9ef"]
    BB13["Block 13\n0x39f9f0\n0x39f9ff"]
    BB14["Block 14\n0x39fa00\n0x39fa17"]
    BB15["Block 15\n0x39fa18\n0x39fa1f"]
    BB16["Block 16\n0x39fa20\n0x39fa7f"]
    BB17["Block 17\n0x39fa80\n0x39fa97"]
    BB18["Block 18\n0x39fa98\n0x39fa9f"]
    BB19["Block 19\n0x39faa0\n0x39faaf"]
    BB20["Block 20\n0x39fab0\n0x39fadb"]
    BB21["Block 21\n0x39fadc\n0x39faeb"]
    BB22["Block 22\n0x39faec\n0x39faf3"]
    BB23["Block 23\n0x39faf4\n0x39fb0b"]
    BB24["Block 24\n0x39fb0c\n0x39fb27"]
    BB25["Block 25\n0x39fb28\n0x39fb37"]
    BB26["Block 26\n0x39fb38\n0x39fb3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB12
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB13
    BB23 -->|"UNCONDITIONAL JUMP"| BB12
    BB24 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39f910 | 0x39f947 | 14 |
| 1 | 0x39f948 | 0x39f94b | 1 |
| 2 | 0x39f94c | 0x39f94f | 1 |
| 3 | 0x39f950 | 0x39f957 | 2 |
| 4 | 0x39f958 | 0x39f963 | 3 |
| 5 | 0x39f964 | 0x39f96b | 2 |
| 6 | 0x39f96c | 0x39f96f | 1 |
| 7 | 0x39f970 | 0x39f977 | 2 |
| 8 | 0x39f978 | 0x39f9b7 | 16 |
| 9 | 0x39f9b8 | 0x39f9cf | 6 |
| 10 | 0x39f9d0 | 0x39f9d3 | 1 |
| 11 | 0x39f9d4 | 0x39f9e7 | 5 |
| 12 | 0x39f9e8 | 0x39f9ef | 2 |
| 13 | 0x39f9f0 | 0x39f9ff | 4 |
| 14 | 0x39fa00 | 0x39fa17 | 6 |
| 15 | 0x39fa18 | 0x39fa1f | 2 |
| 16 | 0x39fa20 | 0x39fa7f | 24 |
| 17 | 0x39fa80 | 0x39fa97 | 6 |
| 18 | 0x39fa98 | 0x39fa9f | 2 |
| 19 | 0x39faa0 | 0x39faaf | 4 |
| 20 | 0x39fab0 | 0x39fadb | 11 |
| 21 | 0x39fadc | 0x39faeb | 4 |
| 22 | 0x39faec | 0x39faf3 | 2 |
| 23 | 0x39faf4 | 0x39fb0b | 6 |
| 24 | 0x39fb0c | 0x39fb27 | 7 |
| 25 | 0x39fb28 | 0x39fb37 | 4 |
| 26 | 0x39fb38 | 0x39fb3b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 2 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 6 | 18 |
| 2 | 19 |
| 17 | 20 |
| 6 | 21 |
| 21 | 22 |
| 21 | 23 |
| 2 | 24 |
| 24 | 25 |
| 24 | 26 |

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
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x324660, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_tRNS["png_handle_tRNS"]
    png_handle_tRNS_caller["png_handle_tRNS"]
    png_handle_tRNS_caller --> png_handle_tRNS
    None_callee[""]
    png_handle_tRNS -->|"call"| None_callee
    png_read_data_callee["png_read_data"]
    png_handle_tRNS -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_tRNS -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tRNS -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tRNS -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_tRNS -->|"call"| png_chunk_benign_error_callee
    png_read_data_callee["png_read_data"]
    png_handle_tRNS -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_tRNS -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tRNS -->|"call"| png_crc_finish_callee
    png_read_data_callee["png_read_data"]
    png_handle_tRNS -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_tRNS -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tRNS -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tRNS -->|"call"| png_crc_finish_callee
    png_set_tRNS_callee["png_set_tRNS"]
    png_handle_tRNS -->|"call"| png_set_tRNS_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_tRNS -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_handle_tRNS -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tRNS` | `—` | `0x328980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39f928` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39f984` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39f994` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f9c0` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f9dc` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39f9ec` | No | Yes | png_chunk_benign_error |
| `png_read_data` | `—` | `0x31cf50` | `0x39fa2c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39fa3c` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fa88` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39fac0` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39fad0` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fae4` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fafc` | No | No |  |
| `png_set_tRNS` | `—` | `0x324660` | `0x39fb20` | No | Yes | png_set_tRNS |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39fb34` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39fb38` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945570` | — | — | DATA | No | Yes |
| `0x32898c` | png_handle_tRNS | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3a8` | — | — | INDIRECTION | No | Yes |
| `0x895780` | — | — | DATA | No | Yes |
