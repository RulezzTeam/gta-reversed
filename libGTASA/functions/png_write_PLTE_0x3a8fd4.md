# Function: `png_write_PLTE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8fd4` |
| **Signature** | `void png_write_PLTE(png_structrp png_ptr, png_const_colorp palette, png_uint_32 num_pal)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x3a8fd4` .. `0x3a91ab` |

## Function Metadata

**Comment:**

pngwutil.c:843
DWARF DIE: 18d8f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8fd4
 * Signature: void png_write_PLTE(png_structrp png_ptr, png_const_colorp palette, png_uint_32 num_pal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_colorp png_color * | typedef png_const_colorp png_color
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: int | int
 */

/* pngwutil.c:843
   DWARF DIE: 18d8f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_PLTE(png_structrp png_ptr,png_const_colorp palette,png_uint_32 num_pal)

{
  png_uint_32 pVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  char *warning_message;
  png_byte local_54;
  png_byte local_53;
  png_byte local_52;
  png_byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  uint local_4c;
  long local_48;
  
                    /* Unresolved local var: png_byte[3] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: png_uint_32 max_palette_length@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_const_colorp pal_ptr@[???] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  bVar2 = png_ptr->color_type;
  if (bVar2 == 3) {
    if ((uint)(1 << (ulong)(png_ptr->bit_depth & 0x1f)) < num_pal) goto LAB_003a9054;
LAB_003a9034:
    if ((png_ptr->mng_features_permitted & 1) == 0 && num_pal == 0) goto LAB_003a9054;
    if ((bVar2 >> 1 & 1) != 0) {
      iVar4 = num_pal * 3;
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16] */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->num_palette = (png_uint_16)num_pal;
      local_50 = (png_byte)((uint)iVar4 >> 0x18);
      local_4f = (undefined1)((uint)iVar4 >> 0x10);
      local_4e = (undefined1)((uint)iVar4 >> 8);
      local_4d = (undefined1)iVar4;
      local_4c = 0x45544c50;
      png_write_data(png_ptr,&local_50,8);
      png_ptr->chunk_name = 0x504c5445;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,(png_const_bytep)&local_4c,4);
      png_ptr->io_state = 0x42;
      for (; num_pal != 0; num_pal = num_pal - 1) {
        local_54 = palette->red;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
        local_53 = palette->green;
        local_52 = palette->blue;
        png_write_data(png_ptr,&local_54,3);
        png_calculate_crc(png_ptr,&local_54,3);
        palette = palette + 1;
      }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
      pVar1 = png_ptr->crc;
      png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_50 = (png_byte)(pVar1 >> 0x18);
      local_4f = (undefined1)(pVar1 >> 0x10);
      local_4e = (undefined1)(pVar1 >> 8);
      local_4d = (undefined1)pVar1;
      png_write_data(png_ptr,&local_50,4);
      png_ptr->mode = png_ptr->mode | 2;
      goto LAB_003a9178;
    }
    warning_message = "Ignoring request to write a PLTE chunk in grayscale PNG";
  }
  else {
    if (num_pal < 0x101) goto LAB_003a9034;
LAB_003a9054:
    warning_message = "Invalid number of colors in palette";
    if (bVar2 == 3) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid number of colors in palette");
    }
  }
  png_warning(png_ptr,warning_message);
LAB_003a9178:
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
| 0 | `0x3a8fec` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a8ff0` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a8ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a8ff0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 4 | `0x3a9004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3a9004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a9008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 7 | `0x3a900c` | **CBRANCH** | `` | `(ram, 0x3a9028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a9010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x3a9010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a9018` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 11 | `0x3a9018` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3a9018` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 13 | `0x3a9018` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a901c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000016b, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 15 | `0x3a901c` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 16 | `0x3a9020` | **CBRANCH** | `` | `(ram, 0x3a9034, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a902c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 18 | `0x3a9030` | **CBRANCH** | `` | `(ram, 0x3a9054, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a9034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3a9034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a9038` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x3a9040` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000007b, 1), (unique, 0x1000007c, 1)` | Boolean AND |
| 23 | `0x3a9040` | **CBRANCH** | `` | `(ram, 0x3a9054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a9040` | **INT_EQUAL** | `(unique, 0x1000007b, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3a9040` | **INT_EQUAL** | `(unique, 0x1000007c, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x3a9044` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x3a9044` | **CBRANCH** | `` | `(ram, 0x3a9070, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3a9044` | **INT_RIGHT** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x3a9044` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x10000065, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x3a904c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8184d1, 8)` | Direct copy/assignment of a value |
| 31 | `0x3a9050` | **BRANCH** | `` | `(ram, 0x3a9064, 1)` | Unconditional jump to target address |
| 32 | `0x3a9058` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8184ad, 8)` | Direct copy/assignment of a value |
| 33 | `0x3a905c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 34 | `0x3a9060` | **CBRANCH** | `` | `(ram, 0x3a91a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a9064` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3a9068` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a9068` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a906c` | **BRANCH** | `` | `(ram, 0x3a9178, 1)` | Unconditional jump to target address |
| 47 | `0x3a9070` | **INT_MULT** | `(unique, 0x10000077, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 48 | `0x3a9084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 49 | `0x3a9084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a9094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a90a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 52 | `0x3a90a0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x3a90a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a90a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a90a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000014b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x3a90a8` | **INT_RIGHT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000016f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x3a90a8` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| 58 | `0x3a90ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000014f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x3a90ac` | **INT_RIGHT** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000173, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x3a90ac` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| 61 | `0x3a90b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000153, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x3a90b0` | **INT_RIGHT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000177, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x3a90b0` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| 64 | `0x3a90b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x3a90b8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x45544c50, 4)` | Direct copy/assignment of a value |
| 66 | `0x3a90bc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 67 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3a90bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3a90cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x504c5445, 4)` | Store value to memory address |
| 77 | `0x3a90cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a90d0` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3a90d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3a90e0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000017b, 8), (...` | Direct function call |
| 89 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3a90e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3a90e0` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x3a90e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 100 | `0x3a90e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3a90ec` | **INT_NOTEQUAL** | `(unique, 0x10000081, 1)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x3a90ec` | **CBRANCH** | `` | `(ram, 0x3a9134, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x1000008e, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x1000008f, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000090, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000091, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000092, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000093, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000094, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3a90ec` | **MULTIEQUAL** | `(unique, 0x10000099, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a90f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 115 | `0x3a90f0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3a90f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3a9104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x3a9104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3a910c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x3a910c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3a9114` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 122 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x4a100, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x4a100, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(unique, 0x4a100, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x10000091, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x10000092, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x10000093, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x10000094, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000095, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3a9114` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000099, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3a9118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3a9124` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 133 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3a9124` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3a9128` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000008a, 4), (const, 0x1, 4)` | Integer subtraction |
| 143 | `0x3a912c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3a9134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3a9134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3a913c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 147 | `0x3a913c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3a9140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3a9158` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000157, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x3a9158` | **INT_RIGHT** | `(unique, 0x10000157, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x3a915c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x3a915c` | **INT_RIGHT** | `(unique, 0x1000015b, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x3a9160` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x3a9160` | **INT_RIGHT** | `(unique, 0x1000015f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x3a9164` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x3a9168` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 157 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x1000008e, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x1000008f, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(unique, 0x10000090, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000095, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3a9168` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000099, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3a916c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x3a916c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3a9170` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 169 | `0x3a9174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 170 | `0x3a9174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3a9178` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 172 | `0x3a9178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3a9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3a9178` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 183 | `0x3a9180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 184 | `0x3a9184` | **CBRANCH** | `` | `(ram, 0x3a91a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3a919c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 186 | `0x3a91a0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 187 | `0x3a91a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 188 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3a91a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3a91a8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 198 | `0x3a91a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 199 | `0x3a91a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3a91a8` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x8184ad, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_54 | (unique, 0x4a100, 1) | ? | — | 252 | 845 | 593 |
| local_54 | (unique, 0x1000008e, 1) | ? | — | 847 | 1041 | 194 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 842 | 849 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 849 | 851 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 842 | 843 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 843 | 844 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 844 | 1041 | 197 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 845 | 846 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 846 | 1041 | 195 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 847 | 851 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 850 | 851 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 850 | 850 | 0 |
| local_53 | (unique, 0x4a100, 1) | ? | — | 269 | 857 | 588 |
| local_53 | (unique, 0x1000008f, 1) | ? | — | 859 | 1042 | 183 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 854 | 861 | 7 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 861 | 863 | 2 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 854 | 855 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 855 | 856 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 856 | 1042 | 186 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 857 | 858 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 858 | 1042 | 184 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 859 | 863 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 862 | 863 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 862 | 862 | 0 |
| local_4f | (unique, 0x74700, 1) | ? | — | 471 | 895 | 424 |
| local_4f | (unique, 0x74700, 1) | ? | — | 464 | 890 | 426 |
| local_4f | (unique, 0x10000092, 1) | ? | — | 893 | 1045 | 152 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 897 | 897 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 897 | 901 | 4 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 890 | 891 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 891 | 892 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 892 | 1045 | 153 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 893 | 894 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 894 | 1045 | 151 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 895 | 901 | 6 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 898 | 901 | 3 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 898 | 898 | 0 |
| local_4e | (unique, 0x74700, 1) | ? | — | 472 | 907 | 435 |
| local_4e | (unique, 0x74700, 1) | ? | — | 465 | 902 | 437 |
| local_4e | (unique, 0x10000093, 1) | ? | — | 905 | 1046 | 141 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 909 | 909 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 909 | 913 | 4 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 902 | 903 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 903 | 904 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 904 | 1046 | 142 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 905 | 906 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 906 | 1046 | 140 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 907 | 913 | 6 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 910 | 913 | 3 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 910 | 910 | 0 |
| local_52 | (unique, 0x4a100, 1) | ? | — | 275 | 869 | 594 |
| local_52 | (unique, 0x10000090, 1) | ? | — | 871 | 1043 | 172 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 866 | 873 | 7 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 873 | 875 | 2 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 866 | 867 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 867 | 868 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 868 | 1043 | 175 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 869 | 870 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 870 | 1043 | 173 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 871 | 875 | 4 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 874 | 875 | 1 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 874 | 874 | 0 |
| local_50 | (unique, 0x74700, 1) | ? | — | 470 | 883 | 413 |
| local_50 | (unique, 0x74700, 1) | ? | — | 463 | 878 | 415 |
| local_50 | (unique, 0x10000091, 1) | ? | — | 881 | 1044 | 163 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 885 | 885 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 885 | 889 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 878 | 879 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 879 | 880 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 880 | 1044 | 164 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 881 | 882 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 882 | 1044 | 162 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 883 | 889 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 886 | 889 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 886 | 886 | 0 |
| local_48 | (unique, 0x10000099, 8) | ? | — | 941 | 1049 | 108 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 945 | 915 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 945 | 947 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 938 | 939 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 939 | 940 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 940 | 1049 | 109 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 941 | 942 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 942 | 1049 | 107 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 943 | 947 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 101 | 947 | 846 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 946 | 946 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 944 | 944 | 0 |
| local_4d | (unique, 0x74700, 1) | ? | — | 473 | 919 | 446 |
| local_4d | (unique, 0x74700, 1) | ? | — | 466 | 914 | 448 |
| local_4d | (unique, 0x10000094, 1) | ? | — | 917 | 1047 | 130 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 921 | 921 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 921 | 925 | 4 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 914 | 915 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 915 | 916 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 916 | 1047 | 131 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 917 | 918 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 918 | 1047 | 129 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 919 | 925 | 6 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 922 | 925 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 922 | 922 | 0 |
| local_4c | (unique, 0x10000095, 4) | ? | — | 929 | 1048 | 119 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 933 | 933 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 933 | 935 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 229 | 926 | 697 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 926 | 927 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 927 | 928 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 928 | 1048 | 120 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 929 | 930 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 930 | 1048 | 118 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 931 | 935 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 934 | 935 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 934 | 934 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 91 | 1071 | 980 |
| palette | (unique, 0x23700, 8) | ? | — | 1039 | 1066 | 27 |
| palette | (unique, 0x10000082, 8) | ? | — | 1039 | 1066 | 27 |
| palette | (register, 0x4008, 8) | ? | — | 1039 | 1039 | 0 |
| num_pal | (unique, 0x78c00, 4) | ? | — | 295 | 1040 | 745 |
| num_pal | (unique, 0x1000008a, 4) | ? | — | 249 | 1040 | 791 |
| num_pal | (register, 0x4010, 4) | ? | — | 59 | 1040 | 981 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 307 | 1078 | 771 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 37 | 810 | 773 |
| warning_message | (unique, 0x23700, 8) | ? | — | 74 | 640 | 566 |
| warning_message | (unique, 0x23700, 8) | ? | — | 164 | 640 | 476 |
| warning_message | (register, 0x4008, 8) | ? | — | 91 | 640 | 549 |
| lVar3 | (unique, 0x10000051, 8) | ? | — | 29 | 379 | 350 |
| iVar4 | (unique, 0x10000077, 4) | ? | — | 466 | 1083 | 617 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| palette | typedef png_const_colorp png_color * | 3 |
| num_pal | typedef png_uint_32 dword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_54 | (unique, 0x1000008e, 1) | 0x3a90ec | INDIRECT@0x3a9168 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_53 | (unique, 0x1000008f, 1) | 0x3a90ec | INDIRECT@0x3a9168 |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_4f | (unique, 0x10000092, 1) | 0x3a90ec | INDIRECT@0x3a9114 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_4e | (unique, 0x10000093, 1) | 0x3a90ec | INDIRECT@0x3a9114 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_52 | (unique, 0x10000090, 1) | 0x3a90ec | INDIRECT@0x3a9168 |
| local_52 | (stack, 0xffffffffffffffae, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_50 | (unique, 0x10000091, 1) | 0x3a90ec | INDIRECT@0x3a9114 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_48 | (unique, 0x10000099, 8) | 0x3a90ec | INDIRECT@0x3a9114, INDIRECT@0x3a9168 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a9178 | INT_EQUAL@0x3a9180, INDIRECT@0x3a91a0 |
| local_4d | (unique, 0x10000094, 1) | 0x3a90ec | INDIRECT@0x3a9114 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3a9178 | INDIRECT@0x3a91a0 |
| local_4c | (unique, 0x10000095, 4) | 0x3a90ec | INDIRECT@0x3a9114, INDIRECT@0x3a9168 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3a9178 | INDIRECT@0x3a91a0 |
| palette | (unique, 0x10000082, 8) | 0x3a90ec | PTRSUB@0x3a90f0, PTRSUB@0x3a9104, PTRSUB@0x3a910c, PTRADD@0x3a912c |
| num_pal | (unique, 0x1000008a, 4) | 0x3a90ec | INT_NOTEQUAL@0x3a90ec, INT_SUB@0x3a9128 |
| warning_message | (register, 0x4008, 8) | 0x3a9064 | CALL@0x3a9068 |

### SSA Def-Use Graph

Nodes: 126 | Edges: 275

## Decompiler AST

Nodes: 419 | Edges: 418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8fd4 | — |
| block_1 | BlockNode | B1 | 0x3a9028 | — |
| block_2 | BlockNode | B2 | 0x3a9010 | — |
| block_3 | BlockNode | B3 | 0x3a9034 | — |
| block_4 | BlockNode | B4 | 0x3a9054 | — |
| block_5 | BlockNode | B5 | 0x3a91a4 | — |
| block_6 | BlockNode | B6 | 0x3a9044 | — |
| block_7 | BlockNode | B7 | 0x3a9070 | — |
| block_8 | BlockNode | B8 | 0x3a90ec | — |
| block_9 | BlockNode | B9 | 0x3a90f0 | — |
| block_10 | BlockNode | B10 | 0x3a9134 | — |
| block_11 | BlockNode | B11 | 0x3a9048 | — |
| block_12 | BlockNode | B12 | 0x3a9064 | — |
| block_13 | BlockNode | B13 | 0x3a9178 | — |
| block_14 | BlockNode | B14 | 0x3a91a0 | — |
| block_15 | BlockNode | B15 | 0x3a9188 | — |
| stmt_0 | StmtNode | call | 0x3a8fec | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a8ff0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a8ff0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a8ff0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a9004 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a9004 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a9008 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3a900c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a9028, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a9010 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a9010 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9018 | 10 |
| expr_21 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a9018 | 11 |
| expr_23 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a9018 | 12 |
| expr_25 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9018 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a901c | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x1000016b, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a901c | 15 |
| expr_31 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x4f200, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3a9020 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a9034, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a902c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (const, 0x101, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3a9030 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a9054, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3a9034 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9034 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9038 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9040 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000007b, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3a9040 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a9054, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a9040 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a9040 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9044 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000066, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x3a9044 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a9070, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a9044 | 28 |
| expr_57 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a9044 | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000065, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a904c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (const, 0x8184d1, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3a9050 | 31 |
| expr_63 | ExprNode | None (ram, 0x3a9064, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a9058 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (const, 0x8184ad, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a905c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3a9060 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a91a4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a9064 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3a9068 | 36 |
| expr_73 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a9068 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a9068 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a9068 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a9068 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a9068 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a9068 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a9068 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9068 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a9068 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3a906c | 46 |
| expr_93 | ExprNode | None (ram, 0x3a9178, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a9070 | 47 |
| expr_95 | ExprNode | (unique, 0x10000077, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3a9084 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a9084 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a9094 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3a90a0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a90a0 | 52 |
| expr_105 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a90a0 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a90a4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a90a8 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000014b, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a90a8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x1000016f, 4), (const, 0x18, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a90a8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016f, 4) (unique, 0x10000077, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a90ac | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000014f, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a90ac | 59 |
| expr_119 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x10000173, 4), (const, 0x10, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a90ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000173, 4) (unique, 0x10000077, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a90b0 | 61 |
| expr_123 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000153, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a90b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000153, 4) (unique, 0x10000177, 4), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a90b0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000177, 4) (unique, 0x10000077, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a90b4 | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000077, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a90b8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x45544c50, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3a90bc | 66 |
| expr_133 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x3a90bc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xe7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a90bc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xe7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a90bc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0xe7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a90bc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1), (const, 0xe7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a90bc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1), (const, 0xe7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a90bc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1), (const, 0xe7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a90bc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0xe7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a90bc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a90bc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xe7, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3a90cc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x504c5445, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a90cc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_156 | StmtNode | call | 0x3a90d0 | 78 |
| expr_157 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a90d0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xf0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a90d0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xf0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a90d0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0xf0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a90d0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xf0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a90d0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xf0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a90d0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xf0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a90d0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xf0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a90d0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a90d0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3a90e0 | 88 |
| expr_177 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000017b, 8), (con... | — | — |
| stmt_178 | StmtNode | assignment | 0x3a90e0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xf5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a90e0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xf5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a90e0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0xf5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a90e0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xf5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a90e0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xf5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a90e0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xf5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a90e0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xf5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a90e0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a90e0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a90e0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3a90e8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a90e8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a90ec | 101 |
| expr_203 | ExprNode | (unique, 0x10000081, 1) (unique, 0x1000008a, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3a90ec | 102 |
| expr_205 | ExprNode | None (ram, 0x3a9134, 1), (unique, 0x10000081, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a90ec | 103 |
| expr_207 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a90ec | 104 |
| expr_209 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a90ec | 105 |
| expr_211 | ExprNode | (unique, 0x1000008e, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xfffffffffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3a90ec | 106 |
| expr_213 | ExprNode | (unique, 0x1000008f, 1) (stack, 0xffffffffffffffad, 1), (stack, 0xfffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x3a90ec | 107 |
| expr_215 | ExprNode | (unique, 0x10000090, 1) (stack, 0xffffffffffffffae, 1), (stack, 0xfffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3a90ec | 108 |
| expr_217 | ExprNode | (unique, 0x10000091, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a90ec | 109 |
| expr_219 | ExprNode | (unique, 0x10000092, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3a90ec | 110 |
| expr_221 | ExprNode | (unique, 0x10000093, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xfffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3a90ec | 111 |
| expr_223 | ExprNode | (unique, 0x10000094, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xfffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3a90ec | 112 |
| expr_225 | ExprNode | (unique, 0x10000095, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x3a90ec | 113 |
| expr_227 | ExprNode | (unique, 0x10000099, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_228 | StmtNode | load | 0x3a90f0 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a90f0 | 115 |
| expr_231 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a90f4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3a9104 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a9104 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3a910c | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a910c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | call | 0x3a9114 | 121 |
| expr_243 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_244 | StmtNode | assignment | 0x3a9114 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x4a100, 1), (const, 0x119, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a9114 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffad, 1) (unique, 0x4a100, 1), (const, 0x119, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a9114 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffae, 1) (unique, 0x4a100, 1), (const, 0x119, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a9114 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x10000091, 1), (const, 0x119, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a9114 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x10000092, 1), (const, 0x119, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a9114 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x10000093, 1), (const, 0x119, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a9114 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x10000094, 1), (const, 0x119, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a9114 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000095, 4), (const, 0x119, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a9114 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000099, 8), (const, 0x119, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a9118 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_264 | StmtNode | call | 0x3a9124 | 132 |
| expr_265 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_266 | StmtNode | assignment | 0x3a9124 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x126, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a9124 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x126, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a9124 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0x126, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a9124 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x126, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a9124 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x126, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a9124 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x126, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a9124 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x126, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a9124 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x126, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a9124 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x126, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a9128 | 142 |
| expr_285 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000008a, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a912c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x3, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3a9134 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a9134 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3a913c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a913c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a9140 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a9158 | 149 |
| expr_299 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000157, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a9158 | 150 |
| expr_301 | ExprNode | (unique, 0x10000157, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a915c | 151 |
| expr_303 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000015b, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a915c | 152 |
| expr_305 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a9160 | 153 |
| expr_307 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000015f, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a9160 | 154 |
| expr_309 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a9164 | 155 |
| expr_311 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x3a9168 | 156 |
| expr_313 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_314 | StmtNode | assignment | 0x3a9168 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x1000008e, 1), (const, 0x154, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a9168 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffad, 1) (unique, 0x1000008f, 1), (const, 0x154, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a9168 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffae, 1) (unique, 0x10000090, 1), (const, 0x154, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a9168 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1), (const, 0x154, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a9168 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1), (const, 0x154, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a9168 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1), (const, 0x154, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a9168 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0x154, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a9168 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000095, 4), (const, 0x154, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a9168 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000099, 8), (const, 0x154, 4) | — | — |
| stmt_332 | StmtNode | load | 0x3a916c | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a916c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a9170 | 168 |
| expr_337 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_338 | StmtNode | store | 0x3a9174 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a9174 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a9178 | 171 |
| expr_343 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3a9178 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a9178 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x3a9178 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x3a9178 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x3a9178 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x3a9178 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x3a9178 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x3a9178 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3a9178 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3a9178 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3a9178 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a9180 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x3a9184 | 184 |
| expr_369 | ExprNode | None (ram, 0x3a91a0, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | return | 0x3a919c | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | call | 0x3a91a0 | 186 |
| expr_373 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_374 | StmtNode | return | 0x3a91a0 | 187 |
| expr_375 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a91a0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x8a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a91a0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x8a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a91a0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0x8a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a91a0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a91a0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a91a0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a91a0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a91a0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a91a0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4) | — | — |
| stmt_394 | StmtNode | call | 0x3a91a8 | 197 |
| expr_395 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_396 | StmtNode | return | 0x3a91a8 | 198 |
| expr_397 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a91a8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x8f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a91a8 | 200 |
| expr_401 | ExprNode | (unique, 0x100000a2, 8) (const, 0x8184ad, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8fec | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a8ff0 | (unique, 0x10000163, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000163, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a8ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a8ff0 | (unique, 0xc200, 8) = cast((unique, 0x10000163, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8) | inferred |
| 4 | 0x3a9004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3a9004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 6 | 0x3a9008 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 7 | 0x3a900c | if ((register, 0x108, 1)) goto (ram, 0x3a9028, 1) |  | (ram, 0x3a9028, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3a9010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x3a9010 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 10 | 0x3a9018 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x3a9018 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 12 | 0x3a9018 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 13 | 0x3a9018 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x3a901c | (register, 0x105, 1) = int_less((unique, 0x1000016b, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x1000016b, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x3a901c | (unique, 0x1000016b, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x1000016b, 4) | (unique, 0x4f200, 4) | inferred |
| 16 | 0x3a9020 | if ((register, 0x105, 1)) goto (ram, 0x3a9034, 1) |  | (ram, 0x3a9034, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3a902c | (register, 0x105, 1) = int_less((register, 0x4010, 4), (const, 0x101, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (const, 0x101, 4) | inferred |
| 18 | 0x3a9030 | if ((register, 0x105, 1)) goto (ram, 0x3a9054, 1) |  | (ram, 0x3a9054, 1), (register, 0x105, 1) | inferred |
| 19 | 0x3a9034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3a9034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 21 | 0x3a9038 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3a9040 | (unique, 0x31500, 1) = bool_and((unique, 0x1000007b, 1), (unique, 0x1000007c, 1)) | (unique, 0x31500, 1) | (unique, 0x1000007b, 1), (unique, 0x1000007c, 1) | inferred |
| 23 | 0x3a9040 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9054, 1) |  | (ram, 0x3a9054, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3a9040 | (unique, 0x1000007b, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3a9040 | (unique, 0x1000007c, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000007c, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3a9044 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000066, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 1) | inferred |
| 27 | 0x3a9044 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a9070, 1) |  | (ram, 0x3a9070, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x3a9044 | (unique, 0x10000065, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 29 | 0x3a9044 | (unique, 0x10000066, 1) = int_and((unique, 0x10000065, 1), (const, 0x1, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000065, 1), (const, 0x1, 1) | inferred |
| 30 | 0x3a904c | (unique, 0x23700, 8) = copy((const, 0x8184d1, 8)) | (unique, 0x23700, 8) | (const, 0x8184d1, 8) | inferred |
| 31 | 0x3a9050 | branch((ram, 0x3a9064, 1)) |  | (ram, 0x3a9064, 1) | inferred |
| 32 | 0x3a9058 | (unique, 0x23700, 8) = copy((const, 0x8184ad, 8)) | (unique, 0x23700, 8) | (const, 0x8184ad, 8) | inferred |
| 33 | 0x3a905c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 34 | 0x3a9060 | if ((register, 0x108, 1)) goto (ram, 0x3a91a4, 1) |  | (ram, 0x3a91a4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3a9064 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x3a9068 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x3a9068 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x5b, 4) | inferred |
| 38 | 0x3a9068 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x5b, 4) | inferred |
| 39 | 0x3a9068 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0x5b, 4) | inferred |
| 40 | 0x3a9068 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x5b, 4) | inferred |
| 41 | 0x3a9068 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x5b, 4) | inferred |
| 42 | 0x3a9068 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x5b, 4) | inferred |
| 43 | 0x3a9068 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x3a9068 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x3a9068 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x5b, 4) | inferred |
| 46 | 0x3a906c | branch((ram, 0x3a9178, 1)) |  | (ram, 0x3a9178, 1) | inferred |
| 47 | 0x3a9070 | (unique, 0x10000077, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000077, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 48 | 0x3a9084 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 49 | 0x3a9084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 50 | 0x3a9094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 51 | 0x3a90a0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 52 | 0x3a90a0 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3a90a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 54 | 0x3a90a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 55 | 0x3a90a8 | (unique, 0x74700, 1) = subpiece((unique, 0x1000014b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000014b, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3a90a8 | (unique, 0x1000014b, 4) = int_right((unique, 0x1000016f, 4), (const, 0x18, 4)) | (unique, 0x1000014b, 4) | (unique, 0x1000016f, 4), (const, 0x18, 4) | inferred |
| 57 | 0x3a90a8 | (unique, 0x1000016f, 4) = cast((unique, 0x10000077, 4)) | (unique, 0x1000016f, 4) | (unique, 0x10000077, 4) | inferred |
| 58 | 0x3a90ac | (unique, 0x74700, 1) = subpiece((unique, 0x1000014f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000014f, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3a90ac | (unique, 0x1000014f, 4) = int_right((unique, 0x10000173, 4), (const, 0x10, 4)) | (unique, 0x1000014f, 4) | (unique, 0x10000173, 4), (const, 0x10, 4) | inferred |
| 60 | 0x3a90ac | (unique, 0x10000173, 4) = cast((unique, 0x10000077, 4)) | (unique, 0x10000173, 4) | (unique, 0x10000077, 4) | inferred |
| 61 | 0x3a90b0 | (unique, 0x74700, 1) = subpiece((unique, 0x10000153, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000153, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3a90b0 | (unique, 0x10000153, 4) = int_right((unique, 0x10000177, 4), (const, 0x8, 4)) | (unique, 0x10000153, 4) | (unique, 0x10000177, 4), (const, 0x8, 4) | inferred |
| 63 | 0x3a90b0 | (unique, 0x10000177, 4) = cast((unique, 0x10000077, 4)) | (unique, 0x10000177, 4) | (unique, 0x10000077, 4) | inferred |
| 64 | 0x3a90b4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000077, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000077, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3a90b8 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x45544c50, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x45544c50, 4) | inferred |
| 66 | 0x3a90bc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 67 | 0x3a90bc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xe7, 4) | inferred |
| 68 | 0x3a90bc | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xe7, 4) | inferred |
| 69 | 0x3a90bc | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0xe7, 4) | inferred |
| 70 | 0x3a90bc | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74700, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1), (const, 0xe7, 4) | inferred |
| 71 | 0x3a90bc | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74700, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1), (const, 0xe7, 4) | inferred |
| 72 | 0x3a90bc | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74700, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1), (const, 0xe7, 4) | inferred |
| 73 | 0x3a90bc | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0xe7, 4) | inferred |
| 74 | 0x3a90bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4) | inferred |
| 75 | 0x3a90bc | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xe7, 4) | inferred |
| 76 | 0x3a90cc | *((unique, 0xc000, 8)) = (const, 0x504c5445, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x504c5445, 4) | exact |
| 77 | 0x3a90cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 78 | 0x3a90d0 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x3a90d0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xf0, 4) | inferred |
| 80 | 0x3a90d0 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xf0, 4) | inferred |
| 81 | 0x3a90d0 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0xf0, 4) | inferred |
| 82 | 0x3a90d0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xf0, 4) | inferred |
| 83 | 0x3a90d0 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xf0, 4) | inferred |
| 84 | 0x3a90d0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xf0, 4) | inferred |
| 85 | 0x3a90d0 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xf0, 4) | inferred |
| 86 | 0x3a90d0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4) | inferred |
| 87 | 0x3a90d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4) | inferred |
| 88 | 0x3a90e0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x1000017b, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000017b, 8),... | inferred |
| 89 | 0x3a90e0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xf5, 4) | inferred |
| 90 | 0x3a90e0 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xf5, 4) | inferred |
| 91 | 0x3a90e0 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0xf5, 4) | inferred |
| 92 | 0x3a90e0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xf5, 4) | inferred |
| 93 | 0x3a90e0 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xf5, 4) | inferred |
| 94 | 0x3a90e0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xf5, 4) | inferred |
| 95 | 0x3a90e0 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xf5, 4) | inferred |
| 96 | 0x3a90e0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf5, 4) | inferred |
| 97 | 0x3a90e0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4) | inferred |
| 98 | 0x3a90e0 | (unique, 0x1000017b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017b, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x3a90e8 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 100 | 0x3a90e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 101 | 0x3a90ec | (unique, 0x10000081, 1) = int_notequal((unique, 0x1000008a, 4), (const, 0x0, 4)) | (unique, 0x10000081, 1) | (unique, 0x1000008a, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3a90ec | if ((unique, 0x10000081, 1)) goto (ram, 0x3a9134, 1) |  | (ram, 0x3a9134, 1), (unique, 0x10000081, 1) | inferred |
| 103 | 0x3a90ec | (unique, 0x10000082, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x3a90ec | (unique, 0x1000008a, 4) = phi((register, 0x4010, 4), (unique, 0x78c00, 4)) | (unique, 0x1000008a, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 105 | 0x3a90ec | (unique, 0x1000008e, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (unique, 0x1000008e, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 106 | 0x3a90ec | (unique, 0x1000008f, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (unique, 0x1000008f, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1) | inferred |
| 107 | 0x3a90ec | (unique, 0x10000090, 1) = phi((stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffae, 1)) | (unique, 0x10000090, 1) | (stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffae, 1) | inferred |
| 108 | 0x3a90ec | (unique, 0x10000091, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (unique, 0x10000091, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 109 | 0x3a90ec | (unique, 0x10000092, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (unique, 0x10000092, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 110 | 0x3a90ec | (unique, 0x10000093, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (unique, 0x10000093, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 111 | 0x3a90ec | (unique, 0x10000094, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (unique, 0x10000094, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 112 | 0x3a90ec | (unique, 0x10000095, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000095, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 113 | 0x3a90ec | (unique, 0x10000099, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000099, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 114 | 0x3a90f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 115 | 0x3a90f0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3a90f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 117 | 0x3a9104 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x3a9104 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3a910c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x3a910c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x2, 8) | inferred |
| 121 | 0x3a9114 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x3, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 122 | 0x3a9114 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x4a100, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x4a100, 1), (const, 0x119, 4) | inferred |
| 123 | 0x3a9114 | (stack, 0xffffffffffffffad, 1) = indirect((unique, 0x4a100, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffad, 1) | (unique, 0x4a100, 1), (const, 0x119, 4) | inferred |
| 124 | 0x3a9114 | (stack, 0xffffffffffffffae, 1) = indirect((unique, 0x4a100, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffae, 1) | (unique, 0x4a100, 1), (const, 0x119, 4) | inferred |
| 125 | 0x3a9114 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x10000091, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x10000091, 1), (const, 0x119, 4) | inferred |
| 126 | 0x3a9114 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x10000092, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x10000092, 1), (const, 0x119, 4) | inferred |
| 127 | 0x3a9114 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x10000093, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x10000093, 1), (const, 0x119, 4) | inferred |
| 128 | 0x3a9114 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x10000094, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x10000094, 1), (const, 0x119, 4) | inferred |
| 129 | 0x3a9114 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000095, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000095, 4), (const, 0x119, 4) | inferred |
| 130 | 0x3a9114 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000099, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000099, 8), (const, 0x119, 4) | inferred |
| 131 | 0x3a9118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 132 | 0x3a9124 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x3, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 133 | 0x3a9124 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x126, 4) | inferred |
| 134 | 0x3a9124 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x126, 4) | inferred |
| 135 | 0x3a9124 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0x126, 4) | inferred |
| 136 | 0x3a9124 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x126, 4) | inferred |
| 137 | 0x3a9124 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x126, 4) | inferred |
| 138 | 0x3a9124 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x126, 4) | inferred |
| 139 | 0x3a9124 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x126, 4) | inferred |
| 140 | 0x3a9124 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x126, 4) | inferred |
| 141 | 0x3a9124 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x126, 4) | inferred |
| 142 | 0x3a9128 | (unique, 0x78c00, 4) = (unique, 0x1000008a, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000008a, 4), (const, 0x1, 4) | exact |
| 143 | 0x3a912c | (unique, 0x23700, 8) = ptradd((unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x3, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x3, 8) | inferred |
| 144 | 0x3a9134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3a9134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 146 | 0x3a913c | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 147 | 0x3a913c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 148 | 0x3a9140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 149 | 0x3a9158 | (unique, 0x74700, 1) = subpiece((unique, 0x10000157, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000157, 4), (const, 0x0, 4) | inferred |
| 150 | 0x3a9158 | (unique, 0x10000157, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000157, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 151 | 0x3a915c | (unique, 0x74700, 1) = subpiece((unique, 0x1000015b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000015b, 4), (const, 0x0, 4) | inferred |
| 152 | 0x3a915c | (unique, 0x1000015b, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000015b, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 153 | 0x3a9160 | (unique, 0x74700, 1) = subpiece((unique, 0x1000015f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000015f, 4), (const, 0x0, 4) | inferred |
| 154 | 0x3a9160 | (unique, 0x1000015f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000015f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 155 | 0x3a9164 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x3a9168 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 157 | 0x3a9168 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x1000008e, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x1000008e, 1), (const, 0x154, 4) | inferred |
| 158 | 0x3a9168 | (stack, 0xffffffffffffffad, 1) = indirect((unique, 0x1000008f, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffad, 1) | (unique, 0x1000008f, 1), (const, 0x154, 4) | inferred |
| 159 | 0x3a9168 | (stack, 0xffffffffffffffae, 1) = indirect((unique, 0x10000090, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffae, 1) | (unique, 0x10000090, 1), (const, 0x154, 4) | inferred |
| 160 | 0x3a9168 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74700, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1), (const, 0x154, 4) | inferred |
| 161 | 0x3a9168 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74700, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1), (const, 0x154, 4) | inferred |
| 162 | 0x3a9168 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74700, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1), (const, 0x154, 4) | inferred |
| 163 | 0x3a9168 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0x154, 4) | inferred |
| 164 | 0x3a9168 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000095, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000095, 4), (const, 0x154, 4) | inferred |
| 165 | 0x3a9168 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000099, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000099, 8), (const, 0x154, 4) | inferred |
| 166 | 0x3a916c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x3a916c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 168 | 0x3a9170 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 169 | 0x3a9174 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 170 | 0x3a9174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 171 | 0x3a9178 | (unique, 0x10000183, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000183, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 172 | 0x3a9178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3a9178 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 174 | 0x3a9178 | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1) | inferred |
| 175 | 0x3a9178 | (stack, 0xffffffffffffffae, 1) = phi((stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffae, 1)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffae, 1) | inferred |
| 176 | 0x3a9178 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 177 | 0x3a9178 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 178 | 0x3a9178 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 179 | 0x3a9178 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 180 | 0x3a9178 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 181 | 0x3a9178 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 182 | 0x3a9178 | (unique, 0xc200, 8) = cast((unique, 0x10000183, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8) | inferred |
| 183 | 0x3a9180 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 184 | 0x3a9184 | if ((register, 0x108, 1)) goto (ram, 0x3a91a0, 1) |  | (ram, 0x3a91a0, 1), (register, 0x108, 1) | inferred |
| 185 | 0x3a919c | return  |  | (const, 0x0, 8) | inferred |
| 186 | 0x3a91a0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 187 | 0x3a91a0 | return  |  | (const, 0x1, 4) | inferred |
| 188 | 0x3a91a0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x8a, 4) | inferred |
| 189 | 0x3a91a0 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x8a, 4) | inferred |
| 190 | 0x3a91a0 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0x8a, 4) | inferred |
| 191 | 0x3a91a0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4) | inferred |
| 192 | 0x3a91a0 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4) | inferred |
| 193 | 0x3a91a0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4) | inferred |
| 194 | 0x3a91a0 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4) | inferred |
| 195 | 0x3a91a0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | inferred |
| 196 | 0x3a91a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4) | inferred |
| 197 | 0x3a91a8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000a2, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a2, 8) | inferred |
| 198 | 0x3a91a8 | return  |  | (const, 0x1, 4) | inferred |
| 199 | 0x3a91a8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x8f, 4) | inferred |
| 200 | 0x3a91a8 | (unique, 0x100000a2, 8) = copy((const, 0x8184ad, 8)) | (unique, 0x100000a2, 8) | (const, 0x8184ad, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -83 | local_53 | undefined1 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -79 | local_4f | undefined1 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined1 | local | 0 | 0 | 0 |
| -77 | local_4d | undefined1 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8fd4\n0x3a900c"]
    BB1["Block 1\n0x3a9028\n0x3a9030"]
    BB2["Block 2\n0x3a9010\n0x3a9020"]
    BB3["Block 3\n0x3a9034\n0x3a9040"]
    BB4["Block 4\n0x3a9054\n0x3a9060"]
    BB5["Block 5\n0x3a91a4\n0x3a91a8"]
    BB6["Block 6\n0x3a9044\n0x3a9044"]
    BB7["Block 7\n0x3a9070\n0x3a90ec"]
    BB8["Block 8\n0x3a90ec\n0x3a90ec"]
    BB9["Block 9\n0x3a90f0\n0x3a9130"]
    BB10["Block 10\n0x3a9134\n0x3a9174"]
    BB11["Block 11\n0x3a9048\n0x3a9050"]
    BB12["Block 12\n0x3a9064\n0x3a906c"]
    BB13["Block 13\n0x3a9178\n0x3a9184"]
    BB14["Block 14\n0x3a91a0\n0x3a91a0"]
    BB15["Block 15\n0x3a9188\n0x3a919c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8fd4 | 0x3a900c | 0 | 2 |
| 1 | 0x3a9028 | 0x3a9030 | 1 | 2 |
| 2 | 0x3a9010 | 0x3a9020 | 1 | 2 |
| 3 | 0x3a9034 | 0x3a9040 | 2 | 2 |
| 4 | 0x3a9054 | 0x3a9060 | 3 | 2 |
| 5 | 0x3a91a4 | 0x3a91a8 | 1 | 0 |
| 6 | 0x3a9044 | 0x3a9044 | 1 | 2 |
| 7 | 0x3a9070 | 0x3a90ec | 1 | 1 |
| 8 | 0x3a90ec | 0x3a90ec | 2 | 2 |
| 9 | 0x3a90f0 | 0x3a9130 | 1 | 1 |
| 10 | 0x3a9134 | 0x3a9174 | 1 | 1 |
| 11 | 0x3a9048 | 0x3a9050 | 1 | 1 |
| 12 | 0x3a9064 | 0x3a906c | 2 | 1 |
| 13 | 0x3a9178 | 0x3a9184 | 2 | 2 |
| 14 | 0x3a91a0 | 0x3a91a0 | 1 | 0 |
| 15 | 0x3a9188 | 0x3a919c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8fd4\n0x3a900f"]
    BB1["Block 1\n0x3a9010\n0x3a9023"]
    BB2["Block 2\n0x3a9024\n0x3a9027"]
    BB3["Block 3\n0x3a9028\n0x3a9033"]
    BB4["Block 4\n0x3a9034\n0x3a9043"]
    BB5["Block 5\n0x3a9044\n0x3a9047"]
    BB6["Block 6\n0x3a9048\n0x3a9053"]
    BB7["Block 7\n0x3a9054\n0x3a9063"]
    BB8["Block 8\n0x3a9064\n0x3a906f"]
    BB9["Block 9\n0x3a9070\n0x3a90ef"]
    BB10["Block 10\n0x3a90f0\n0x3a9133"]
    BB11["Block 11\n0x3a9134\n0x3a9177"]
    BB12["Block 12\n0x3a9178\n0x3a9187"]
    BB13["Block 13\n0x3a9188\n0x3a919f"]
    BB14["Block 14\n0x3a91a0\n0x3a91a3"]
    BB15["Block 15\n0x3a91a4\n0x3a91ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8fd4 | 0x3a900f | 15 |
| 1 | 0x3a9010 | 0x3a9023 | 5 |
| 2 | 0x3a9024 | 0x3a9027 | 1 |
| 3 | 0x3a9028 | 0x3a9033 | 3 |
| 4 | 0x3a9034 | 0x3a9043 | 4 |
| 5 | 0x3a9044 | 0x3a9047 | 1 |
| 6 | 0x3a9048 | 0x3a9053 | 3 |
| 7 | 0x3a9054 | 0x3a9063 | 4 |
| 8 | 0x3a9064 | 0x3a906f | 3 |
| 9 | 0x3a9070 | 0x3a90ef | 32 |
| 10 | 0x3a90f0 | 0x3a9133 | 17 |
| 11 | 0x3a9134 | 0x3a9177 | 17 |
| 12 | 0x3a9178 | 0x3a9187 | 4 |
| 13 | 0x3a9188 | 0x3a919f | 6 |
| 14 | 0x3a91a0 | 0x3a91a3 | 1 |
| 15 | 0x3a91a4 | 0x3a91ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 0 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | palette | typedef png_const_colorp png_color * |
| parameter | num_pal | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_PLTE["png_write_PLTE"]
    png_write_PLTE_caller["png_write_PLTE"]
    png_write_PLTE_caller --> png_write_PLTE
    None_callee[""]
    png_write_PLTE -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_PLTE -->|"call"| png_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_PLTE -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_PLTE -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_PLTE -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_PLTE -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_PLTE -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_PLTE -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_PLTE -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_write_PLTE -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_PLTE` | `—` | `0x329ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a8fec` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3a9068` | No | Yes | png_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3a90bc` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a90d0` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a90e0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9114` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9124` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9168` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a91a0` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x3a91a8` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e18` | — | — | DATA | No | Yes |
| `0x329adc` | png_write_PLTE | — | COMPUTED_CALL | Yes | Yes |
| `0x86a830` | — | — | INDIRECTION | No | Yes |
| `0x8969e8` | — | — | DATA | No | Yes |
