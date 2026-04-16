# Function: `png_write_oFFs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ab890` |
| **Signature** | `void png_write_oFFs(png_structrp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x3ab890` .. `0x3ab9df` |

## Function Metadata

**Comment:**

pngwutil.c:1726
DWARF DIE: 18f978
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ab890
 * Signature: void png_write_oFFs(png_structrp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_save_int_32 @ 0x31bd00 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

/* pngwutil.c:1726
   DWARF DIE: 18f978
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_oFFs(png_structrp png_ptr,png_int_32 x_offset,png_int_32 y_offset,int unit_type)

{
  png_uint_32 pVar1;
  long lVar2;
  png_byte apVar3 [8];
  png_byte apStack_5c [4];
  png_byte apStack_58 [4];
  byte local_54;
  png_byte local_50 [8];
  long local_48;
  
                    /* Unresolved local var: png_byte[9] buf@[DW_OP_breg31(sp): +4] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (1 < unit_type) {
    png_warning(png_ptr,"Unrecognized unit type for oFFs chunk");
  }
  png_save_int_32(apStack_5c,x_offset);
  png_save_int_32(apStack_58,y_offset);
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
    local_50[4] = 'o';
    local_50[5] = 'F';
    local_50[6] = 'F';
    local_50[7] = 's';
    png_write_data(png_ptr,local_50,8);
    png_ptr->chunk_name = 0x6f464673;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_50 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,apStack_5c,9);
    png_calculate_crc(png_ptr,apStack_5c,9);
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
| 0 | `0x3ab8a8` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3ab8ac` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3ab8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ab8ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 4 | `0x3ab8c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 5 | `0x3ab8c8` | **CBRANCH** | `` | `(ram, 0x3ab8dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ab8d8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8)` | Direct function call |
| 7 | `0x3ab8d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ab8d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ab8d8` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x818853, 8)` | Direct copy/assignment of a value |
| 10 | `0x3ab8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3ab8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3ab8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ab8e8` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 14 | `0x3ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3ab8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ab8f4` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (register, 0x4010, 4)` | Direct function call |
| 18 | `0x3ab8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ab8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ab8f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3ab8fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3ab8fc` | **CBRANCH** | `` | `(ram, 0x3ab9b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ab914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ab920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 25 | `0x3ab920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb6, 2)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb6, 1)` | Concatenate two values into a larger one |
| 27 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb5, 3)` | `(stack, 0xffffffffffffffb6, 2), (stack, 0xffffffffffffffb5, 1)` | Concatenate two values into a larger one |
| 28 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb5, 3), (stack, 0xffffffffffffffb4, 1)` | Concatenate two values into a larger one |
| 29 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb3, 5)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb3, 1)` | Concatenate two values into a larger one |
| 30 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb2, 6)` | `(stack, 0xffffffffffffffb3, 5), (stack, 0xffffffffffffffb2, 1)` | Concatenate two values into a larger one |
| 31 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb1, 7)` | `(stack, 0xffffffffffffffb2, 6), (stack, 0xffffffffffffffb1, 1)` | Concatenate two values into a larger one |
| 32 | `0x3ab924` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb1, 7), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 33 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 37 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x6f, 1)` | Direct copy/assignment of a value |
| 38 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb5, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 39 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb6, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 40 | `0x3ab924` | **COPY** | `(stack, 0xffffffffffffffb7, 1)` | `(const, 0x73, 1)` | Direct copy/assignment of a value |
| 41 | `0x3ab928` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ab928` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3ab92c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 44 | `0x3ab92c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x74700, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ab92c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3ab92c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3ab93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6f464673, 4)` | Store value to memory address |
| 48 | `0x3ab93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ab940` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x3ab940` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ab940` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ab940` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ab950` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 54 | `0x3ab950` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ab950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ab950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ab958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ab964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 59 | `0x3ab964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3ab968` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 61 | `0x3ab968` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3ab968` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ab968` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ab96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ab978` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 66 | `0x3ab978` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ab978` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ab978` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ab978` | **COPY** | `(unique, 0x100000f5, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 70 | `0x3ab97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x3ab97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ab984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 73 | `0x3ab984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ab988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ab9a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x3ab9a0` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x3ab9a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3ab9a4` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 79 | `0x3ab9a4` | **INT_RIGHT** | `(unique, 0x100000ed, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x3ab9a4` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 81 | `0x3ab9a4` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 82 | `0x3ab9a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x3ab9a8` | **PIECE** | `(stack, 0xffffffffffffffb0, 3)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb0, 2)` | Concatenate two values into a larger one |
| 84 | `0x3ab9a8` | **INT_RIGHT** | `(unique, 0x100000f1, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3ab9a8` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 86 | `0x3ab9ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x3ab9ac` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000f5, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x3ab9ac` | **PIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb0, 3)` | Concatenate two values into a larger one |
| 89 | `0x3ab9ac` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 90 | `0x3ab9ac` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 91 | `0x3ab9b0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 92 | `0x3ab9b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ab9b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ab9b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3ab9b4` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 96 | `0x3ab9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3ab9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3ab9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3ab9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ab9b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 101 | `0x3ab9bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 102 | `0x3ab9c0` | **CBRANCH** | `` | `(ram, 0x3ab9dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3ab9d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x3ab9dc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 105 | `0x3ab9dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 106 | `0x3ab9dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ab9dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ab9dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x1000005a, 8) | ? | — | 33 | 280 | 247 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 171 | 721 | 550 |
| apVar3 | (unique, 0x100000f5, 8) | ? | — | 563 | 726 | 163 |
| png_ptr | (register, 0x4000, 8) | ? | — | 63 | 702 | 639 |
| x_offset | (register, 0x4008, 4) | ? | — | 80 | 80 | 0 |
| y_offset | (register, 0x4010, 4) | ? | — | 90 | 90 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 567 | 578 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 567 | 578 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 568 | 578 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 568 | 569 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 569 | 577 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 570 | 710 | 140 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 570 | 571 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 571 | 572 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 572 | 573 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 573 | 574 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 574 | 726 | 152 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 566 | 575 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 575 | 577 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 576 | 577 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 576 | 576 | 0 |
| unit_type | (register, 0x4018, 4) | ? | — | 51 | 291 | 240 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 590 | 556 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 579 | 590 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 580 | 590 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 580 | 581 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 581 | 589 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 582 | 583 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 583 | 584 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 584 | 585 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 585 | 586 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 586 | 587 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 587 | 589 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 213 | 589 | 376 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 588 | 588 | 0 |
| local_54 | (unique, 0x74700, 1) | ? | — | 291 | 551 | 260 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 544 | 545 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 545 | 546 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 546 | 547 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 547 | 548 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 548 | 549 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 549 | 551 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 550 | 551 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 550 | 550 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| x_offset | typedef png_int_32 sdword | 1 |
| y_offset | typedef png_int_32 sdword | 1 |
| unit_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3ab8dc | INDIRECT@0x3ab8e8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3ab9b4 | INDIRECT@0x3ab9dc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab8dc | INDIRECT@0x3ab8e8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab9b4 | INT_EQUAL@0x3ab9bc, INDIRECT@0x3ab9dc |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3ab9b4 | INDIRECT@0x3ab9dc |

### SSA Def-Use Graph

Nodes: 44 | Edges: 102

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ab890 | — |
| block_1 | BlockNode | B1 | 0x3ab8cc | — |
| block_2 | BlockNode | B2 | 0x3ab8dc | — |
| block_3 | BlockNode | B3 | 0x3ab900 | — |
| block_4 | BlockNode | B4 | 0x3ab9b4 | — |
| block_5 | BlockNode | B5 | 0x3ab9dc | — |
| block_6 | BlockNode | B6 | 0x3ab9c4 | — |
| stmt_0 | StmtNode | call | 0x3ab8a8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ab8ac | 1 |
| expr_3 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ab8ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ab8ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ab8c8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3ab8c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ab8dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3ab8d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ab8d8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ab8d8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ab8d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (const, 0x818853, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ab8dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x3ab8dc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3ab8dc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3ab8e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ab8e8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x50, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ab8e8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ab8ec | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3ab8f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ab8f4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ab8f4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ab8f8 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ab8fc | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3ab8fc | 22 |
| expr_45 | ExprNode | None (ram, 0x3ab9b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ab914 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3ab920 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ab920 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ab924 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb6, 2) (stack, 0xffffffffffffffb7, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x3ab924 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb5, 3) (stack, 0xffffffffffffffb6, 2), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x3ab924 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb5, 3), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x3ab924 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb3, 5) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x3ab924 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb2, 6) (stack, 0xffffffffffffffb3, 5), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x3ab924 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb1, 7) (stack, 0xffffffffffffffb2, 6), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x3ab924 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb1, 7), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x3ab924 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ab924 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb1, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ab924 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb2, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ab924 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb3, 1) (const, 0x9, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ab924 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 1) (const, 0x6f, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ab924 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb5, 1) (const, 0x46, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ab924 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb6, 1) (const, 0x46, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ab924 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb7, 1) (const, 0x73, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ab928 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a1, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ab928 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a1, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3ab92c | 43 |
| expr_87 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x3ab92c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x74700, 1), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ab92c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ab92c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3ab93c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6f464673, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ab93c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3ab940 | 49 |
| expr_99 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ab940 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ab940 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ab940 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | call | 0x3ab950 | 53 |
| expr_107 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x3ab950 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x90, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ab950 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ab950 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ab958 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3ab964 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ab964 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3ab968 | 60 |
| expr_121 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x3ab968 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x9e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ab968 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ab968 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ab96c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3ab978 | 65 |
| expr_131 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x3ab978 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xa9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ab978 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ab978 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ab978 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3ab97c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ab97c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3ab984 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ab984 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ab988 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ab9a0 | 75 |
| expr_151 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000e9, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ab9a0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ab9a4 | 77 |
| expr_155 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ed, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ab9a4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3ab9a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ab9a4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ab9a4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ab9a8 | 82 |
| expr_165 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000f1, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ab9a8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 3) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x3ab9a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f1, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ab9a8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ab9ac | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ab9ac | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x100000f5, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ab9ac | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x3ab9ac | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x3ab9ac | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1) | — | — |
| stmt_182 | StmtNode | call | 0x3ab9b0 | 91 |
| expr_183 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x3ab9b0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xcc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ab9b0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ab9b0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ab9b4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3ab9b4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ab9b4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3ab9b4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x3ab9b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3ab9b4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ab9bc | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3ab9c0 | 102 |
| expr_205 | ExprNode | None (ram, 0x3ab9dc, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | return | 0x3ab9d8 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x3ab9dc | 104 |
| expr_209 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_210 | StmtNode | return | 0x3ab9dc | 105 |
| expr_211 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ab9dc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xfe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ab9dc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ab9dc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ab8a8 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3ab8ac | (unique, 0x100000fd, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000fd, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x3ab8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ab8ac | (unique, 0xc200, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8) | inferred |
| 4 | 0x3ab8c8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4018, 4) | inferred |
| 5 | 0x3ab8c8 | if ((unique, 0x2400, 1)) goto (ram, 0x3ab8dc, 1) |  | (ram, 0x3ab8dc, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3ab8d8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000079, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8) | inferred |
| 7 | 0x3ab8d8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4) | inferred |
| 8 | 0x3ab8d8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 9 | 0x3ab8d8 | (unique, 0x10000079, 8) = copy((const, 0x818853, 8)) | (unique, 0x10000079, 8) | (const, 0x818853, 8) | inferred |
| 10 | 0x3ab8dc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 11 | 0x3ab8dc | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x3ab8dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 13 | 0x3ab8e8 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 14 | 0x3ab8e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x50, 4) | inferred |
| 15 | 0x3ab8e8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | inferred |
| 16 | 0x3ab8ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 17 | 0x3ab8f4 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (register, 0x4010, 4) | inferred |
| 18 | 0x3ab8f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4) | inferred |
| 19 | 0x3ab8f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | inferred |
| 20 | 0x3ab8f8 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3ab8fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3ab8fc | if ((unique, 0x31600, 1)) goto (ram, 0x3ab9b4, 1) |  | (ram, 0x3ab9b4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3ab914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 24 | 0x3ab920 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 25 | 0x3ab920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 26 | 0x3ab924 | (stack, 0xffffffffffffffb6, 2) = piece((stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb6, 1)) | (stack, 0xffffffffffffffb6, 2) | (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb6, 1) | inferred |
| 27 | 0x3ab924 | (stack, 0xffffffffffffffb5, 3) = piece((stack, 0xffffffffffffffb6, 2), (stack, 0xffffffffffffffb5, 1)) | (stack, 0xffffffffffffffb5, 3) | (stack, 0xffffffffffffffb6, 2), (stack, 0xffffffffffffffb5, 1) | inferred |
| 28 | 0x3ab924 | (stack, 0xffffffffffffffb4, 4) = piece((stack, 0xffffffffffffffb5, 3), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb5, 3), (stack, 0xffffffffffffffb4, 1) | inferred |
| 29 | 0x3ab924 | (stack, 0xffffffffffffffb3, 5) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 5) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb3, 1) | inferred |
| 30 | 0x3ab924 | (stack, 0xffffffffffffffb2, 6) = piece((stack, 0xffffffffffffffb3, 5), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 6) | (stack, 0xffffffffffffffb3, 5), (stack, 0xffffffffffffffb2, 1) | inferred |
| 31 | 0x3ab924 | (stack, 0xffffffffffffffb1, 7) = piece((stack, 0xffffffffffffffb2, 6), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 7) | (stack, 0xffffffffffffffb2, 6), (stack, 0xffffffffffffffb1, 1) | inferred |
| 32 | 0x3ab924 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb1, 7), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb1, 7), (stack, 0xffffffffffffffb0, 1) | inferred |
| 33 | 0x3ab924 | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x3ab924 | (stack, 0xffffffffffffffb1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb1, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x3ab924 | (stack, 0xffffffffffffffb2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb2, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x3ab924 | (stack, 0xffffffffffffffb3, 1) = copy((const, 0x9, 1)) | (stack, 0xffffffffffffffb3, 1) | (const, 0x9, 1) | inferred |
| 37 | 0x3ab924 | (stack, 0xffffffffffffffb4, 1) = copy((const, 0x6f, 1)) | (stack, 0xffffffffffffffb4, 1) | (const, 0x6f, 1) | inferred |
| 38 | 0x3ab924 | (stack, 0xffffffffffffffb5, 1) = copy((const, 0x46, 1)) | (stack, 0xffffffffffffffb5, 1) | (const, 0x46, 1) | inferred |
| 39 | 0x3ab924 | (stack, 0xffffffffffffffb6, 1) = copy((const, 0x46, 1)) | (stack, 0xffffffffffffffb6, 1) | (const, 0x46, 1) | inferred |
| 40 | 0x3ab924 | (stack, 0xffffffffffffffb7, 1) = copy((const, 0x73, 1)) | (stack, 0xffffffffffffffb7, 1) | (const, 0x73, 1) | inferred |
| 41 | 0x3ab928 | (unique, 0x100000a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x100000a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 42 | 0x3ab928 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3ab92c | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 44 | 0x3ab92c | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x74700, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x74700, 1), (const, 0x82, 4) | inferred |
| 45 | 0x3ab92c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x82, 4) | inferred |
| 46 | 0x3ab92c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x82, 4) | inferred |
| 47 | 0x3ab93c | *((unique, 0xc000, 8)) = (const, 0x6f464673, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6f464673, 4) | exact |
| 48 | 0x3ab93c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 49 | 0x3ab940 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3ab940 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x8b, 4) | inferred |
| 51 | 0x3ab940 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4) | inferred |
| 52 | 0x3ab940 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4) | inferred |
| 53 | 0x3ab950 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 54 | 0x3ab950 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x90, 4) | inferred |
| 55 | 0x3ab950 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 56 | 0x3ab950 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | inferred |
| 57 | 0x3ab958 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 58 | 0x3ab964 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 59 | 0x3ab964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 60 | 0x3ab968 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 61 | 0x3ab968 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x9e, 4) | inferred |
| 62 | 0x3ab968 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4) | inferred |
| 63 | 0x3ab968 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4) | inferred |
| 64 | 0x3ab96c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 65 | 0x3ab978 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 66 | 0x3ab978 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xa9, 4) | inferred |
| 67 | 0x3ab978 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4) | inferred |
| 68 | 0x3ab978 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4) | inferred |
| 69 | 0x3ab978 | (unique, 0x100000f5, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x100000f5, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 70 | 0x3ab97c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x3ab97c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 72 | 0x3ab984 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 73 | 0x3ab984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 74 | 0x3ab988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 75 | 0x3ab9a0 | (unique, 0x74700, 1) = subpiece((unique, 0x100000e9, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000e9, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3ab9a0 | (unique, 0x100000e9, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x100000e9, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 77 | 0x3ab9a4 | (unique, 0x74700, 1) = subpiece((unique, 0x100000ed, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000ed, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3ab9a4 | (stack, 0xffffffffffffffb0, 2) = piece((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 79 | 0x3ab9a4 | (unique, 0x100000ed, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x100000ed, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 80 | 0x3ab9a4 | (stack, 0xffffffffffffffb1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1) | inferred |
| 81 | 0x3ab9a4 | (stack, 0xffffffffffffffb0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1) | inferred |
| 82 | 0x3ab9a8 | (unique, 0x74700, 1) = subpiece((unique, 0x100000f1, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000f1, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3ab9a8 | (stack, 0xffffffffffffffb0, 3) = piece((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 3) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb0, 2) | inferred |
| 84 | 0x3ab9a8 | (unique, 0x100000f1, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x100000f1, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 85 | 0x3ab9a8 | (stack, 0xffffffffffffffb2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1) | inferred |
| 86 | 0x3ab9ac | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3ab9ac | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x100000f5, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100000f5, 8), (const, 0x4, 4) | inferred |
| 88 | 0x3ab9ac | (stack, 0xffffffffffffffb0, 4) = piece((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb0, 3)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb0, 3) | inferred |
| 89 | 0x3ab9ac | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 90 | 0x3ab9ac | (stack, 0xffffffffffffffb3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1) | inferred |
| 91 | 0x3ab9b0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 92 | 0x3ab9b0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xcc, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xcc, 4) | inferred |
| 93 | 0x3ab9b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4) | inferred |
| 94 | 0x3ab9b0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcc, 4) | inferred |
| 95 | 0x3ab9b4 | (unique, 0x10000105, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000105, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 96 | 0x3ab9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3ab9b4 | (stack, 0xffffffffffffffac, 1) = phi((unique, 0x74700, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x74700, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 98 | 0x3ab9b4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 99 | 0x3ab9b4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 100 | 0x3ab9b4 | (unique, 0xc200, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8) | inferred |
| 101 | 0x3ab9bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 102 | 0x3ab9c0 | if ((register, 0x108, 1)) goto (ram, 0x3ab9dc, 1) |  | (ram, 0x3ab9dc, 1), (register, 0x108, 1) | inferred |
| 103 | 0x3ab9d8 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x3ab9dc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 105 | 0x3ab9dc | return  |  | (const, 0x1, 4) | inferred |
| 106 | 0x3ab9dc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xfe, 4) | inferred |
| 107 | 0x3ab9dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4) | inferred |
| 108 | 0x3ab9dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x3ab890\n0x3ab8c8"]
    BB1["Block 1\n0x3ab8cc\n0x3ab8d8"]
    BB2["Block 2\n0x3ab8dc\n0x3ab8fc"]
    BB3["Block 3\n0x3ab900\n0x3ab9b0"]
    BB4["Block 4\n0x3ab9b4\n0x3ab9c0"]
    BB5["Block 5\n0x3ab9dc\n0x3ab9dc"]
    BB6["Block 6\n0x3ab9c4\n0x3ab9d8"]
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
| 0 | 0x3ab890 | 0x3ab8c8 | 0 | 2 |
| 1 | 0x3ab8cc | 0x3ab8d8 | 1 | 1 |
| 2 | 0x3ab8dc | 0x3ab8fc | 2 | 2 |
| 3 | 0x3ab900 | 0x3ab9b0 | 1 | 1 |
| 4 | 0x3ab9b4 | 0x3ab9c0 | 2 | 2 |
| 5 | 0x3ab9dc | 0x3ab9dc | 1 | 0 |
| 6 | 0x3ab9c4 | 0x3ab9d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab890\n0x3ab8cb"]
    BB1["Block 1\n0x3ab8cc\n0x3ab8db"]
    BB2["Block 2\n0x3ab8dc\n0x3ab8ff"]
    BB3["Block 3\n0x3ab900\n0x3ab9b3"]
    BB4["Block 4\n0x3ab9b4\n0x3ab9c3"]
    BB5["Block 5\n0x3ab9c4\n0x3ab9db"]
    BB6["Block 6\n0x3ab9dc\n0x3ab9df"]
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
| 0 | 0x3ab890 | 0x3ab8cb | 15 |
| 1 | 0x3ab8cc | 0x3ab8db | 4 |
| 2 | 0x3ab8dc | 0x3ab8ff | 9 |
| 3 | 0x3ab900 | 0x3ab9b3 | 45 |
| 4 | 0x3ab9b4 | 0x3ab9c3 | 4 |
| 5 | 0x3ab9c4 | 0x3ab9db | 6 |
| 6 | 0x3ab9dc | 0x3ab9df | 1 |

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
| parameter | x_offset | typedef png_int_32 sdword |
| parameter | y_offset | typedef png_int_32 sdword |
| parameter | unit_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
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
    png_write_oFFs["png_write_oFFs"]
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> png_write_oFFs
    None_callee[""]
    png_write_oFFs -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_oFFs -->|"call"| png_warning_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_oFFs -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_oFFs -->|"call"| png_save_int_32_callee
    png_write_data_callee["png_write_data"]
    png_write_oFFs -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_oFFs -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_oFFs -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_oFFs -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_oFFs -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_oFFs -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_oFFs -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_oFFs` | `—` | `0x322ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3ab8a8` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3ab8d8` | No | Yes | png_warning |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3ab8e8` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3ab8f4` | No | Yes | png_save_int_32 |
| `png_write_data` | `—` | `0x32d890` | `0x3ab92c` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3ab940` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab950` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab968` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab978` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab9b0` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ab9dc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942610` | — | — | DATA | No | Yes |
| `0x322acc` | png_write_oFFs | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8c8` | — | — | INDIRECTION | No | Yes |
| `0x896cf0` | — | — | DATA | No | Yes |
