# Function: `png_write_pHYs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3abe98` |
| **Signature** | `void png_write_pHYs(png_structrp png_ptr, png_uint_32 x_pixels_per_unit, png_uint_32 y_pixels_per_unit, int unit_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x3abe98` .. `0x3ac003` |

## Function Metadata

**Comment:**

pngwutil.c:1841
DWARF DIE: 18fe81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3abe98
 * Signature: void png_write_pHYs(png_structrp png_ptr, png_uint_32 x_pixels_per_unit, png_uint_32 y_pixels_per_unit, int unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngwutil.c:1841
   DWARF DIE: 18fe81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_pHYs(png_structrp png_ptr,png_uint_32 x_pixels_per_unit,png_uint_32 y_pixels_per_unit
                   ,int unit_type)

{
  png_uint_32 pVar1;
  long lVar2;
  png_byte apVar3 [8];
  png_byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  png_byte local_50 [8];
  long local_48;
  
                    /* Unresolved local var: png_byte[9] buf@[DW_OP_breg31(sp): +4] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (1 < unit_type) {
    png_warning(png_ptr,"Unrecognized unit type for pHYs chunk");
  }
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
  local_5c = (png_byte)(x_pixels_per_unit >> 0x18);
  local_5b = (undefined1)(x_pixels_per_unit >> 0x10);
  local_5a = (undefined1)(x_pixels_per_unit >> 8);
  local_58 = (undefined1)(y_pixels_per_unit >> 0x18);
  local_57 = (undefined1)(y_pixels_per_unit >> 0x10);
  local_56 = (undefined1)(y_pixels_per_unit >> 8);
  local_59 = (undefined1)x_pixels_per_unit;
  local_55 = (undefined1)y_pixels_per_unit;
  local_54 = (undefined1)unit_type;
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\t';
    local_50[4] = 'p';
    local_50[5] = 'H';
    local_50[6] = 'Y';
    local_50[7] = 's';
    png_write_data(png_ptr,local_50,8);
    png_ptr->chunk_name = 0x70485973;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_50 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,&local_5c,9);
    png_calculate_crc(png_ptr,&local_5c,9);
    apVar3 = local_50;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_50[1] = (char)(pVar1 >> 0x10);
    local_50[0] = (char)(pVar1 >> 0x18);
    local_50[2] = (char)(pVar1 >> 8);
    local_50._4_4_ = apVar3._4_4_;
    local_50[3] = (char)pVar1;
    png_write_data(png_ptr,local_50,4);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3abeb0` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3abeb4` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3abeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3abeb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 4 | `0x3abed0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 5 | `0x3abed0` | **CBRANCH** | `` | `(ram, 0x3abee4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3abee0` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000103, 8)` | Direct function call |
| 7 | `0x3abee0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3abee0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3abee0` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x8188dd, 8)` | Direct copy/assignment of a value |
| 10 | `0x3abee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3abee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3abefc` | **SUBPIECE** | `(unique, 0x100000cb, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3abefc` | **INT_RIGHT** | `(unique, 0x10000163, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3abf00` | **SUBPIECE** | `(unique, 0x100000d5, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x3abf00` | **INT_RIGHT** | `(unique, 0x10000167, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x3abf04` | **SUBPIECE** | `(unique, 0x100000e0, 1)` | `(unique, 0x1000016b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x3abf04` | **INT_RIGHT** | `(unique, 0x1000016b, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x3abf08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3abf0c` | **SUBPIECE** | `(unique, 0x100000e9, 1)` | `(unique, 0x1000016f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x3abf0c` | **INT_RIGHT** | `(unique, 0x1000016f, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x3abf10` | **SUBPIECE** | `(unique, 0x100000f3, 1)` | `(unique, 0x10000173, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x3abf10` | **INT_RIGHT** | `(unique, 0x10000173, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3abf14` | **SUBPIECE** | `(unique, 0x100000fe, 1)` | `(unique, 0x10000177, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3abf14` | **INT_RIGHT** | `(unique, 0x10000177, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3abf18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x3abf1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x3abf20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3abf20` | **CBRANCH** | `` | `(ram, 0x3abfd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3abf38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3abf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 31 | `0x3abf44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb6, 2)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb6, 1)` | Concatenate two values into a larger one |
| 33 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb5, 3)` | `(stack, 0xffffffffffffffb6, 2), (stack, 0xffffffffffffffb5, 1)` | Concatenate two values into a larger one |
| 34 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb5, 3), (stack, 0xffffffffffffffb4, 1)` | Concatenate two values into a larger one |
| 35 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb3, 5)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb3, 1)` | Concatenate two values into a larger one |
| 36 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb2, 6)` | `(stack, 0xffffffffffffffb3, 5), (stack, 0xffffffffffffffb2, 1)` | Concatenate two values into a larger one |
| 37 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb1, 7)` | `(stack, 0xffffffffffffffb2, 6), (stack, 0xffffffffffffffb1, 1)` | Concatenate two values into a larger one |
| 38 | `0x3abf48` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb1, 7), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 39 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 43 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x70, 1)` | Direct copy/assignment of a value |
| 44 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb5, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 45 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb6, 1)` | `(const, 0x59, 1)` | Direct copy/assignment of a value |
| 46 | `0x3abf48` | **COPY** | `(stack, 0xffffffffffffffb7, 1)` | `(const, 0x73, 1)` | Direct copy/assignment of a value |
| 47 | `0x3abf4c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3abf4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3abf50` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 50 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x100000cb, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(unique, 0x100000d5, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(unique, 0x100000e0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(unique, 0x74700, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100000e9, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x100000f3, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(unique, 0x100000fe, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(unique, 0x74700, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x74700, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3abf50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3abf60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x70485973, 4)` | Store value to memory address |
| 62 | `0x3abf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3abf64` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3abf64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3abf74` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 76 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3abf74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3abf7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3abf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 89 | `0x3abf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3abf8c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 91 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3abf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3abf90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3abf9c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 104 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3abf9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3abf9c` | **COPY** | `(unique, 0x10000187, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 116 | `0x3abfa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x3abfa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3abfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 119 | `0x3abfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3abfac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3abfc4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000017b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3abfc4` | **INT_RIGHT** | `(unique, 0x1000017b, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x3abfc8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000017f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3abfc8` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 125 | `0x3abfc8` | **INT_RIGHT** | `(unique, 0x1000017f, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3abfc8` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 127 | `0x3abfc8` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 128 | `0x3abfcc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000183, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x3abfcc` | **PIECE** | `(stack, 0xffffffffffffffb0, 3)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb0, 2)` | Concatenate two values into a larger one |
| 130 | `0x3abfcc` | **INT_RIGHT** | `(unique, 0x10000183, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3abfcc` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 132 | `0x3abfd0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x3abfd0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000187, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x3abfd0` | **PIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb0, 3)` | Concatenate two values into a larger one |
| 135 | `0x3abfd0` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 136 | `0x3abfd0` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 137 | `0x3abfd4` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 138 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3abfd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3abfd8` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 150 | `0x3abfd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x100000cb, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(unique, 0x100000d5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa6, 1)` | `(unique, 0x100000e0, 1), (stack, 0xffffffffffffffa6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffa7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100000e9, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x100000f3, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaa, 1)` | `(unique, 0x100000fe, 1), (stack, 0xffffffffffffffaa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3abfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3abfd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 163 | `0x3abfe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 164 | `0x3abfe4` | **CBRANCH** | `` | `(ram, 0x3ac000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3abffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x3ac000` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 167 | `0x3ac000` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 168 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3ac000` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 688 | 697 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 688 | 697 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 696 | 697 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 689 | 805 | 116 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 689 | 690 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 690 | 691 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 691 | 692 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 692 | 693 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 693 | 821 | 128 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 687 | 694 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 694 | 696 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 695 | 696 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 695 | 695 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 707 | 677 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 698 | 707 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 699 | 707 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 699 | 700 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 700 | 701 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 701 | 702 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 702 | 703 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 703 | 704 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 704 | 706 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 218 | 706 | 488 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 705 | 705 | 0 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 176 | 816 | 640 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 29 | 277 | 248 |
| apVar3 | (unique, 0x10000187, 8) | ? | — | 684 | 821 | 137 |
| local_5c | (unique, 0x100000cb, 1) | ? | — | 557 | 592 | 35 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 585 | 586 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 586 | 587 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 587 | 588 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 588 | 589 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 589 | 590 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 590 | 592 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 591 | 592 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 591 | 591 | 0 |
| local_59 | (unique, 0x74700, 1) | ? | — | 291 | 622 | 331 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 615 | 616 | 1 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 616 | 617 | 1 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 617 | 618 | 1 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 618 | 619 | 1 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 619 | 620 | 1 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 620 | 622 | 2 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 621 | 622 | 1 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | ? | — | 621 | 621 | 0 |
| local_58 | (unique, 0x100000e9, 1) | ? | — | 572 | 632 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 625 | 626 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 626 | 627 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 627 | 628 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 628 | 629 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 629 | 630 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 630 | 632 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 631 | 632 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 631 | 631 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 59 | 791 | 732 |
| local_5b | (unique, 0x100000d5, 1) | ? | — | 562 | 602 | 40 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 595 | 596 | 1 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 596 | 597 | 1 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 597 | 598 | 1 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 598 | 599 | 1 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 599 | 600 | 1 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 600 | 602 | 2 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 601 | 602 | 1 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 601 | 601 | 0 |
| x_pixels_per_unit | (register, 0x4008, 4) | ? | — | 291 | 795 | 504 |
| local_5a | (unique, 0x100000e0, 1) | ? | — | 567 | 612 | 45 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 605 | 606 | 1 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 606 | 607 | 1 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 607 | 608 | 1 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 608 | 609 | 1 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 609 | 610 | 1 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 610 | 612 | 2 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 611 | 612 | 1 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | ? | — | 611 | 611 | 0 |
| y_pixels_per_unit | (register, 0x4010, 4) | ? | — | 295 | 798 | 503 |
| local_55 | (unique, 0x74700, 1) | ? | — | 295 | 662 | 367 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 655 | 656 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 656 | 657 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 657 | 658 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 658 | 659 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 659 | 660 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 660 | 662 | 2 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 661 | 662 | 1 |
| local_55 | (stack, 0xffffffffffffffab, 1) | ? | — | 661 | 661 | 0 |
| unit_type | (register, 0x4018, 4) | ? | — | 47 | 296 | 249 |
| local_54 | (unique, 0x74700, 1) | ? | — | 296 | 672 | 376 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 665 | 666 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 666 | 667 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 667 | 668 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 668 | 669 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 669 | 670 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 670 | 672 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 671 | 672 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 671 | 671 | 0 |
| local_57 | (unique, 0x100000f3, 1) | ? | — | 577 | 642 | 65 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 635 | 636 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 636 | 637 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 637 | 638 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 638 | 639 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 639 | 640 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 640 | 642 | 2 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 641 | 642 | 1 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | ? | — | 641 | 641 | 0 |
| local_56 | (unique, 0x100000fe, 1) | ? | — | 582 | 652 | 70 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 645 | 646 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 646 | 647 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 647 | 648 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 648 | 649 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 649 | 650 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 650 | 652 | 2 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 651 | 652 | 1 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 651 | 651 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| x_pixels_per_unit | typedef png_uint_32 dword | 1 |
| y_pixels_per_unit | typedef png_uint_32 dword | 1 |
| unit_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3abee4 | MULTIEQUAL@0x3abfd8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3abee4 | INDIRECT@0x3abf50, MULTIEQUAL@0x3abfd8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3abfd8 | INT_EQUAL@0x3abfe0, INDIRECT@0x3ac000 |
| local_5c | (stack, 0xffffffffffffffa4, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_59 | (stack, 0xffffffffffffffa7, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_5b | (stack, 0xffffffffffffffa5, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_5a | (stack, 0xffffffffffffffa6, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_55 | (stack, 0xffffffffffffffab, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_57 | (stack, 0xffffffffffffffa9, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | 0x3abfd8 | INDIRECT@0x3ac000 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 244

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3abe98 | — |
| block_1 | BlockNode | B1 | 0x3abed4 | — |
| block_2 | BlockNode | B2 | 0x3abee4 | — |
| block_3 | BlockNode | B3 | 0x3abf24 | — |
| block_4 | BlockNode | B4 | 0x3abfd8 | — |
| block_5 | BlockNode | B5 | 0x3ac000 | — |
| block_6 | BlockNode | B6 | 0x3abfe8 | — |
| stmt_0 | StmtNode | call | 0x3abeb0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3abeb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3abeb4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3abeb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3abed0 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3abed0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3abee4, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3abee0 | 6 |
| expr_13 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000103, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3abee0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3abee0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3abee0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000103, 8) (const, 0x8188dd, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3abee4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x3abee4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3abefc | 12 |
| expr_25 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x10000163, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3abefc | 13 |
| expr_27 | ExprNode | (unique, 0x10000163, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3abf00 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x10000167, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3abf00 | 15 |
| expr_31 | ExprNode | (unique, 0x10000167, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3abf04 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x1000016b, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3abf04 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016b, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3abf08 | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3abf0c | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x1000016f, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3abf0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000016f, 4) (register, 0x4010, 4), (const, 0x18, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3abf10 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x10000173, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3abf10 | 22 |
| expr_45 | ExprNode | (unique, 0x10000173, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3abf14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x10000177, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3abf14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000177, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3abf18 | 25 |
| expr_51 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3abf1c | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3abf20 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3abf20 | 28 |
| expr_57 | ExprNode | None (ram, 0x3abfd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3abf38 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3abf44 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3abf44 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3abf48 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb6, 2) (stack, 0xffffffffffffffb7, 1), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x3abf48 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb5, 3) (stack, 0xffffffffffffffb6, 2), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x3abf48 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb5, 3), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x3abf48 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb3, 5) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x3abf48 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb2, 6) (stack, 0xffffffffffffffb3, 5), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x3abf48 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb1, 7) (stack, 0xffffffffffffffb2, 6), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x3abf48 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb1, 7), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x3abf48 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3abf48 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb1, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3abf48 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb2, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3abf48 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb3, 1) (const, 0x9, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3abf48 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 1) (const, 0x70, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3abf48 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb5, 1) (const, 0x48, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3abf48 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb6, 1) (const, 0x59, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3abf48 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb7, 1) (const, 0x73, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3abf4c | 47 |
| expr_95 | ExprNode | (unique, 0x1000011b, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3abf4c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3abf50 | 49 |
| expr_99 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x3abf50 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x100000cb, 1), (const, 0x87, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3abf50 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa5, 1) (unique, 0x100000d5, 1), (const, 0x87, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3abf50 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa6, 1) (unique, 0x100000e0, 1), (const, 0x87, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3abf50 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa7, 1) (unique, 0x74700, 1), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3abf50 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x100000e9, 1), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3abf50 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x100000f3, 1), (const, 0x87, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3abf50 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffaa, 1) (unique, 0x100000fe, 1), (const, 0x87, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3abf50 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffab, 1) (unique, 0x74700, 1), (const, 0x87, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3abf50 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x74700, 1), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3abf50 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3abf50 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | store | 0x3abf60 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x70485973, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3abf60 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3abf64 | 63 |
| expr_127 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3abf64 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3abf64 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3abf64 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3abf64 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa7, 1), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3abf64 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3abf64 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x90, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3abf64 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x90, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3abf64 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x90, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3abf64 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3abf64 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3abf64 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3abf74 | 75 |
| expr_151 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x3abf74 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3abf74 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3abf74 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0x95, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3abf74 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa7, 1), (const, 0x95, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3abf74 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x95, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3abf74 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x95, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3abf74 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x95, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3abf74 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x95, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3abf74 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x95, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3abf74 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3abf74 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3abf7c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3abf88 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3abf88 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_180 | StmtNode | call | 0x3abf8c | 90 |
| expr_181 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_182 | StmtNode | assignment | 0x3abf8c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xa3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3abf8c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3abf8c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3abf8c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa7, 1), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3abf8c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xa3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3abf8c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3abf8c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3abf8c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3abf8c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xa3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3abf8c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3abf8c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3abf90 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_206 | StmtNode | call | 0x3abf9c | 103 |
| expr_207 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x3abf9c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xae, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3abf9c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xae, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3abf9c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0xae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3abf9c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa7, 1), (const, 0xae, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3abf9c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xae, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3abf9c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xae, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3abf9c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xae, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3abf9c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xae, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3abf9c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xae, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3abf9c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3abf9c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3abf9c | 115 |
| expr_231 | ExprNode | (unique, 0x10000187, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3abfa0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3abfa0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3abfa8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3abfa8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3abfac | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3abfc4 | 121 |
| expr_243 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000017b, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3abfc4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000017b, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3abfc8 | 123 |
| expr_247 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000017f, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3abfc8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3abfc8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000017f, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3abfc8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3abfc8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3abfcc | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000183, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3abfcc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb0, 3) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x3abfcc | 130 |
| expr_261 | ExprNode | (unique, 0x10000183, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3abfcc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3abfd0 | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3abfd0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000187, 8), (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3abfd0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x3abfd0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x3abfd0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1) | — | — |
| stmt_274 | StmtNode | call | 0x3abfd4 | 137 |
| expr_275 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x3abfd4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3abfd4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xd1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3abfd4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0xd1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3abfd4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa7, 1), (const, 0xd1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3abfd4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xd1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3abfd4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xd1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3abfd4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xd1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3abfd4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xd1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3abfd4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xd1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3abfd4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3abfd4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3abfd8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3abfd8 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3abfd8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x100000cb, 1), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3abfd8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa5, 1) (unique, 0x100000d5, 1), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3abfd8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa6, 1) (unique, 0x100000e0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3abfd8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa7, 1) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3abfd8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x100000e9, 1), (stack, 0xfffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3abfd8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x100000f3, 1), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3abfd8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffaa, 1) (unique, 0x100000fe, 1), (stack, 0xfffffffffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x3abfd8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffab, 1) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x3abfd8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x3abfd8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x3abfd8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x3abfd8 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3abfe0 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3abfe4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3ac000, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | return | 0x3abffc | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | call | 0x3ac000 | 166 |
| expr_333 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_334 | StmtNode | return | 0x3ac000 | 167 |
| expr_335 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ac000 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ac000 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ac000 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa6, 1) (stack, 0xffffffffffffffa6, 1), (const, 0xff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ac000 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa7, 1) (stack, 0xffffffffffffffa7, 1), (const, 0xff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ac000 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ac000 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ac000 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ac000 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ac000 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ac000 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ac000 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3abeb0 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3abeb4 | (unique, 0x1000018f, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3abeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3abeb4 | (unique, 0xc200, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8) | inferred |
| 4 | 0x3abed0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4018, 4) | inferred |
| 5 | 0x3abed0 | if ((unique, 0x2400, 1)) goto (ram, 0x3abee4, 1) |  | (ram, 0x3abee4, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3abee0 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000103, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000103, 8) | inferred |
| 7 | 0x3abee0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4) | inferred |
| 8 | 0x3abee0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x3abee0 | (unique, 0x10000103, 8) = copy((const, 0x8188dd, 8)) | (unique, 0x10000103, 8) | (const, 0x8188dd, 8) | inferred |
| 10 | 0x3abee4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 11 | 0x3abee4 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x3abefc | (unique, 0x100000cb, 1) = subpiece((unique, 0x10000163, 4), (const, 0x0, 4)) | (unique, 0x100000cb, 1) | (unique, 0x10000163, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3abefc | (unique, 0x10000163, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x10000163, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 14 | 0x3abf00 | (unique, 0x100000d5, 1) = subpiece((unique, 0x10000167, 4), (const, 0x0, 4)) | (unique, 0x100000d5, 1) | (unique, 0x10000167, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3abf00 | (unique, 0x10000167, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x10000167, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 16 | 0x3abf04 | (unique, 0x100000e0, 1) = subpiece((unique, 0x1000016b, 4), (const, 0x0, 4)) | (unique, 0x100000e0, 1) | (unique, 0x1000016b, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3abf04 | (unique, 0x1000016b, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x1000016b, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 18 | 0x3abf08 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3abf0c | (unique, 0x100000e9, 1) = subpiece((unique, 0x1000016f, 4), (const, 0x0, 4)) | (unique, 0x100000e9, 1) | (unique, 0x1000016f, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3abf0c | (unique, 0x1000016f, 4) = int_right((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x1000016f, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 21 | 0x3abf10 | (unique, 0x100000f3, 1) = subpiece((unique, 0x10000173, 4), (const, 0x0, 4)) | (unique, 0x100000f3, 1) | (unique, 0x10000173, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3abf10 | (unique, 0x10000173, 4) = int_right((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x10000173, 4) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 23 | 0x3abf14 | (unique, 0x100000fe, 1) = subpiece((unique, 0x10000177, 4), (const, 0x0, 4)) | (unique, 0x100000fe, 1) | (unique, 0x10000177, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3abf14 | (unique, 0x10000177, 4) = int_right((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x10000177, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 25 | 0x3abf18 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3abf1c | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3abf20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3abf20 | if ((unique, 0x31600, 1)) goto (ram, 0x3abfd8, 1) |  | (ram, 0x3abfd8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3abf38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 30 | 0x3abf44 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 31 | 0x3abf44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 32 | 0x3abf48 | (stack, 0xffffffffffffffb6, 2) = piece((stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb6, 1)) | (stack, 0xffffffffffffffb6, 2) | (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb6, 1) | inferred |
| 33 | 0x3abf48 | (stack, 0xffffffffffffffb5, 3) = piece((stack, 0xffffffffffffffb6, 2), (stack, 0xffffffffffffffb5, 1)) | (stack, 0xffffffffffffffb5, 3) | (stack, 0xffffffffffffffb6, 2), (stack, 0xffffffffffffffb5, 1) | inferred |
| 34 | 0x3abf48 | (stack, 0xffffffffffffffb4, 4) = piece((stack, 0xffffffffffffffb5, 3), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb5, 3), (stack, 0xffffffffffffffb4, 1) | inferred |
| 35 | 0x3abf48 | (stack, 0xffffffffffffffb3, 5) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 5) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb3, 1) | inferred |
| 36 | 0x3abf48 | (stack, 0xffffffffffffffb2, 6) = piece((stack, 0xffffffffffffffb3, 5), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 6) | (stack, 0xffffffffffffffb3, 5), (stack, 0xffffffffffffffb2, 1) | inferred |
| 37 | 0x3abf48 | (stack, 0xffffffffffffffb1, 7) = piece((stack, 0xffffffffffffffb2, 6), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 7) | (stack, 0xffffffffffffffb2, 6), (stack, 0xffffffffffffffb1, 1) | inferred |
| 38 | 0x3abf48 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb1, 7), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb1, 7), (stack, 0xffffffffffffffb0, 1) | inferred |
| 39 | 0x3abf48 | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x3abf48 | (stack, 0xffffffffffffffb1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb1, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x3abf48 | (stack, 0xffffffffffffffb2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb2, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x3abf48 | (stack, 0xffffffffffffffb3, 1) = copy((const, 0x9, 1)) | (stack, 0xffffffffffffffb3, 1) | (const, 0x9, 1) | inferred |
| 43 | 0x3abf48 | (stack, 0xffffffffffffffb4, 1) = copy((const, 0x70, 1)) | (stack, 0xffffffffffffffb4, 1) | (const, 0x70, 1) | inferred |
| 44 | 0x3abf48 | (stack, 0xffffffffffffffb5, 1) = copy((const, 0x48, 1)) | (stack, 0xffffffffffffffb5, 1) | (const, 0x48, 1) | inferred |
| 45 | 0x3abf48 | (stack, 0xffffffffffffffb6, 1) = copy((const, 0x59, 1)) | (stack, 0xffffffffffffffb6, 1) | (const, 0x59, 1) | inferred |
| 46 | 0x3abf48 | (stack, 0xffffffffffffffb7, 1) = copy((const, 0x73, 1)) | (stack, 0xffffffffffffffb7, 1) | (const, 0x73, 1) | inferred |
| 47 | 0x3abf4c | (unique, 0x1000011b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x1000011b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 48 | 0x3abf4c | (unique, 0x23700, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3abf50 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 50 | 0x3abf50 | (stack, 0xffffffffffffffa4, 1) = indirect((unique, 0x100000cb, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x100000cb, 1), (const, 0x87, 4) | inferred |
| 51 | 0x3abf50 | (stack, 0xffffffffffffffa5, 1) = indirect((unique, 0x100000d5, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa5, 1) | (unique, 0x100000d5, 1), (const, 0x87, 4) | inferred |
| 52 | 0x3abf50 | (stack, 0xffffffffffffffa6, 1) = indirect((unique, 0x100000e0, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa6, 1) | (unique, 0x100000e0, 1), (const, 0x87, 4) | inferred |
| 53 | 0x3abf50 | (stack, 0xffffffffffffffa7, 1) = indirect((unique, 0x74700, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa7, 1) | (unique, 0x74700, 1), (const, 0x87, 4) | inferred |
| 54 | 0x3abf50 | (stack, 0xffffffffffffffa8, 1) = indirect((unique, 0x100000e9, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x100000e9, 1), (const, 0x87, 4) | inferred |
| 55 | 0x3abf50 | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x100000f3, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x100000f3, 1), (const, 0x87, 4) | inferred |
| 56 | 0x3abf50 | (stack, 0xffffffffffffffaa, 1) = indirect((unique, 0x100000fe, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffaa, 1) | (unique, 0x100000fe, 1), (const, 0x87, 4) | inferred |
| 57 | 0x3abf50 | (stack, 0xffffffffffffffab, 1) = indirect((unique, 0x74700, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffab, 1) | (unique, 0x74700, 1), (const, 0x87, 4) | inferred |
| 58 | 0x3abf50 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x74700, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x74700, 1), (const, 0x87, 4) | inferred |
| 59 | 0x3abf50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x87, 4) | inferred |
| 60 | 0x3abf50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x87, 4) | inferred |
| 61 | 0x3abf60 | *((unique, 0xc000, 8)) = (const, 0x70485973, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x70485973, 4) | exact |
| 62 | 0x3abf60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 63 | 0x3abf64 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3abf64 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x90, 4) | inferred |
| 65 | 0x3abf64 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x90, 4) | inferred |
| 66 | 0x3abf64 | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0x90, 4) | inferred |
| 67 | 0x3abf64 | (stack, 0xffffffffffffffa7, 1) = indirect((stack, 0xffffffffffffffa7, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa7, 1), (const, 0x90, 4) | inferred |
| 68 | 0x3abf64 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x90, 4) | inferred |
| 69 | 0x3abf64 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x90, 4) | inferred |
| 70 | 0x3abf64 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x90, 4) | inferred |
| 71 | 0x3abf64 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x90, 4) | inferred |
| 72 | 0x3abf64 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x90, 4) | inferred |
| 73 | 0x3abf64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 74 | 0x3abf64 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | inferred |
| 75 | 0x3abf74 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 76 | 0x3abf74 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x95, 4) | inferred |
| 77 | 0x3abf74 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x95, 4) | inferred |
| 78 | 0x3abf74 | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0x95, 4) | inferred |
| 79 | 0x3abf74 | (stack, 0xffffffffffffffa7, 1) = indirect((stack, 0xffffffffffffffa7, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa7, 1), (const, 0x95, 4) | inferred |
| 80 | 0x3abf74 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x95, 4) | inferred |
| 81 | 0x3abf74 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x95, 4) | inferred |
| 82 | 0x3abf74 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x95, 4) | inferred |
| 83 | 0x3abf74 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x95, 4) | inferred |
| 84 | 0x3abf74 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x95, 4) | inferred |
| 85 | 0x3abf74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | inferred |
| 86 | 0x3abf74 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | inferred |
| 87 | 0x3abf7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 88 | 0x3abf88 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 89 | 0x3abf88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 90 | 0x3abf8c | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 91 | 0x3abf8c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xa3, 4) | inferred |
| 92 | 0x3abf8c | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4) | inferred |
| 93 | 0x3abf8c | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0xa3, 4) | inferred |
| 94 | 0x3abf8c | (stack, 0xffffffffffffffa7, 1) = indirect((stack, 0xffffffffffffffa7, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa7, 1), (const, 0xa3, 4) | inferred |
| 95 | 0x3abf8c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xa3, 4) | inferred |
| 96 | 0x3abf8c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xa3, 4) | inferred |
| 97 | 0x3abf8c | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xa3, 4) | inferred |
| 98 | 0x3abf8c | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xa3, 4) | inferred |
| 99 | 0x3abf8c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xa3, 4) | inferred |
| 100 | 0x3abf8c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa3, 4) | inferred |
| 101 | 0x3abf8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4) | inferred |
| 102 | 0x3abf90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 103 | 0x3abf9c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 104 | 0x3abf9c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xae, 4) | inferred |
| 105 | 0x3abf9c | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xae, 4) | inferred |
| 106 | 0x3abf9c | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0xae, 4) | inferred |
| 107 | 0x3abf9c | (stack, 0xffffffffffffffa7, 1) = indirect((stack, 0xffffffffffffffa7, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa7, 1), (const, 0xae, 4) | inferred |
| 108 | 0x3abf9c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xae, 4) | inferred |
| 109 | 0x3abf9c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xae, 4) | inferred |
| 110 | 0x3abf9c | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xae, 4) | inferred |
| 111 | 0x3abf9c | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xae, 4) | inferred |
| 112 | 0x3abf9c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xae, 4) | inferred |
| 113 | 0x3abf9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | inferred |
| 114 | 0x3abf9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | inferred |
| 115 | 0x3abf9c | (unique, 0x10000187, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000187, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 116 | 0x3abfa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x3abfa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 118 | 0x3abfa8 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 119 | 0x3abfa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 120 | 0x3abfac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 121 | 0x3abfc4 | (unique, 0x74700, 1) = subpiece((unique, 0x1000017b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000017b, 4), (const, 0x0, 4) | inferred |
| 122 | 0x3abfc4 | (unique, 0x1000017b, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x1000017b, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 123 | 0x3abfc8 | (unique, 0x74700, 1) = subpiece((unique, 0x1000017f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000017f, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3abfc8 | (stack, 0xffffffffffffffb0, 2) = piece((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 125 | 0x3abfc8 | (unique, 0x1000017f, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000017f, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 126 | 0x3abfc8 | (stack, 0xffffffffffffffb1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1) | inferred |
| 127 | 0x3abfc8 | (stack, 0xffffffffffffffb0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1) | inferred |
| 128 | 0x3abfcc | (unique, 0x74700, 1) = subpiece((unique, 0x10000183, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000183, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3abfcc | (stack, 0xffffffffffffffb0, 3) = piece((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 3) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb0, 2) | inferred |
| 130 | 0x3abfcc | (unique, 0x10000183, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000183, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 131 | 0x3abfcc | (stack, 0xffffffffffffffb2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1) | inferred |
| 132 | 0x3abfd0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3abfd0 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x10000187, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000187, 8), (const, 0x4, 4) | inferred |
| 134 | 0x3abfd0 | (stack, 0xffffffffffffffb0, 4) = piece((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb0, 3)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb0, 3) | inferred |
| 135 | 0x3abfd0 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 136 | 0x3abfd0 | (stack, 0xffffffffffffffb3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1) | inferred |
| 137 | 0x3abfd4 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 138 | 0x3abfd4 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xd1, 4) | inferred |
| 139 | 0x3abfd4 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xd1, 4) | inferred |
| 140 | 0x3abfd4 | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0xd1, 4) | inferred |
| 141 | 0x3abfd4 | (stack, 0xffffffffffffffa7, 1) = indirect((stack, 0xffffffffffffffa7, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa7, 1), (const, 0xd1, 4) | inferred |
| 142 | 0x3abfd4 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xd1, 4) | inferred |
| 143 | 0x3abfd4 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xd1, 4) | inferred |
| 144 | 0x3abfd4 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xd1, 4) | inferred |
| 145 | 0x3abfd4 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xd1, 4) | inferred |
| 146 | 0x3abfd4 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xd1, 4) | inferred |
| 147 | 0x3abfd4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4) | inferred |
| 148 | 0x3abfd4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | inferred |
| 149 | 0x3abfd8 | (unique, 0x10000197, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000197, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 150 | 0x3abfd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x3abfd8 | (stack, 0xffffffffffffffa4, 1) = phi((unique, 0x100000cb, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x100000cb, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 152 | 0x3abfd8 | (stack, 0xffffffffffffffa5, 1) = phi((unique, 0x100000d5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (unique, 0x100000d5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 153 | 0x3abfd8 | (stack, 0xffffffffffffffa6, 1) = phi((unique, 0x100000e0, 1), (stack, 0xffffffffffffffa6, 1)) | (stack, 0xffffffffffffffa6, 1) | (unique, 0x100000e0, 1), (stack, 0xffffffffffffffa6, 1) | inferred |
| 154 | 0x3abfd8 | (stack, 0xffffffffffffffa7, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffa7, 1)) | (stack, 0xffffffffffffffa7, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffa7, 1) | inferred |
| 155 | 0x3abfd8 | (stack, 0xffffffffffffffa8, 1) = phi((unique, 0x100000e9, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x100000e9, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 156 | 0x3abfd8 | (stack, 0xffffffffffffffa9, 1) = phi((unique, 0x100000f3, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x100000f3, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 157 | 0x3abfd8 | (stack, 0xffffffffffffffaa, 1) = phi((unique, 0x100000fe, 1), (stack, 0xffffffffffffffaa, 1)) | (stack, 0xffffffffffffffaa, 1) | (unique, 0x100000fe, 1), (stack, 0xffffffffffffffaa, 1) | inferred |
| 158 | 0x3abfd8 | (stack, 0xffffffffffffffab, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffab, 1)) | (stack, 0xffffffffffffffab, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffab, 1) | inferred |
| 159 | 0x3abfd8 | (stack, 0xffffffffffffffac, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 160 | 0x3abfd8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 161 | 0x3abfd8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 162 | 0x3abfd8 | (unique, 0xc200, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8) | inferred |
| 163 | 0x3abfe0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 164 | 0x3abfe4 | if ((register, 0x108, 1)) goto (ram, 0x3ac000, 1) |  | (ram, 0x3ac000, 1), (register, 0x108, 1) | inferred |
| 165 | 0x3abffc | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x3ac000 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 167 | 0x3ac000 | return  |  | (const, 0x1, 4) | inferred |
| 168 | 0x3ac000 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xff, 4) | inferred |
| 169 | 0x3ac000 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xff, 4) | inferred |
| 170 | 0x3ac000 | (stack, 0xffffffffffffffa6, 1) = indirect((stack, 0xffffffffffffffa6, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa6, 1) | (stack, 0xffffffffffffffa6, 1), (const, 0xff, 4) | inferred |
| 171 | 0x3ac000 | (stack, 0xffffffffffffffa7, 1) = indirect((stack, 0xffffffffffffffa7, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa7, 1) | (stack, 0xffffffffffffffa7, 1), (const, 0xff, 4) | inferred |
| 172 | 0x3ac000 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xff, 4) | inferred |
| 173 | 0x3ac000 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xff, 4) | inferred |
| 174 | 0x3ac000 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xff, 4) | inferred |
| 175 | 0x3ac000 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xff, 4) | inferred |
| 176 | 0x3ac000 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xff, 4) | inferred |
| 177 | 0x3ac000 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | inferred |
| 178 | 0x3ac000 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -92 | local_5c | undefined1 | local | 0 | 0 | 0 |
| -91 | local_5b | undefined1 | local | 0 | 0 | 0 |
| -90 | local_5a | undefined1 | local | 0 | 0 | 0 |
| -89 | local_59 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -85 | local_55 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3abe98\n0x3abed0"]
    BB1["Block 1\n0x3abed4\n0x3abee0"]
    BB2["Block 2\n0x3abee4\n0x3abf20"]
    BB3["Block 3\n0x3abf24\n0x3abfd4"]
    BB4["Block 4\n0x3abfd8\n0x3abfe4"]
    BB5["Block 5\n0x3ac000\n0x3ac000"]
    BB6["Block 6\n0x3abfe8\n0x3abffc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3abe98 | 0x3abed0 | 0 | 2 |
| 1 | 0x3abed4 | 0x3abee0 | 1 | 1 |
| 2 | 0x3abee4 | 0x3abf20 | 2 | 2 |
| 3 | 0x3abf24 | 0x3abfd4 | 1 | 1 |
| 4 | 0x3abfd8 | 0x3abfe4 | 2 | 2 |
| 5 | 0x3ac000 | 0x3ac000 | 1 | 0 |
| 6 | 0x3abfe8 | 0x3abffc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3abe98\n0x3abed3"]
    BB1["Block 1\n0x3abed4\n0x3abee3"]
    BB2["Block 2\n0x3abee4\n0x3abf23"]
    BB3["Block 3\n0x3abf24\n0x3abfd7"]
    BB4["Block 4\n0x3abfd8\n0x3abfe7"]
    BB5["Block 5\n0x3abfe8\n0x3abfff"]
    BB6["Block 6\n0x3ac000\n0x3ac003"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3abe98 | 0x3abed3 | 15 |
| 1 | 0x3abed4 | 0x3abee3 | 4 |
| 2 | 0x3abee4 | 0x3abf23 | 16 |
| 3 | 0x3abf24 | 0x3abfd7 | 45 |
| 4 | 0x3abfd8 | 0x3abfe7 | 4 |
| 5 | 0x3abfe8 | 0x3abfff | 6 |
| 6 | 0x3ac000 | 0x3ac003 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | x_pixels_per_unit | typedef png_uint_32 dword |
| parameter | y_pixels_per_unit | typedef png_uint_32 dword |
| parameter | unit_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_pHYs["png_write_pHYs"]
    png_write_pHYs_caller["png_write_pHYs"]
    png_write_pHYs_caller --> png_write_pHYs
    None_callee[""]
    png_write_pHYs -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_pHYs -->|"call"| png_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_pHYs -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_pHYs -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pHYs -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_pHYs -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_pHYs -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_pHYs -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_pHYs -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_pHYs` | `—` | `0x328380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3abeb0` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3abee0` | No | Yes | png_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3abf50` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3abf64` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abf74` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abf8c` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abf9c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abfd4` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ac000` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945270` | — | — | DATA | No | Yes |
| `0x32838c` | png_write_pHYs | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8e0` | — | — | INDIRECTION | No | Yes |
| `0x896d78` | — | — | DATA | No | Yes |
