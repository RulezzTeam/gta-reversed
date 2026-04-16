# Function: `png_write_cHRM_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aa6f4` |
| **Signature** | `void png_write_cHRM_fixed(png_structrp png_ptr, png_xy * xy)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x3aa6f4` .. `0x3aa85f` |

## Function Metadata

**Comment:**

pngwutil.c:1324
DWARF DIE: 18eb12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aa6f4
 * Signature: void png_write_cHRM_fixed(png_structrp png_ptr, png_xy * xy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_save_int_32 @ 0x31bd00 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: png_xy * | png_xy
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: long | long
 */

/* pngwutil.c:1324
   DWARF DIE: 18eb12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_cHRM_fixed(png_structrp png_ptr,png_xy *xy)

{
  png_uint_32 pVar1;
  long lVar2;
  png_byte apVar3 [8];
  png_byte apStack_60 [4];
  png_byte apStack_5c [4];
  png_byte apStack_58 [4];
  png_byte apStack_54 [4];
  png_byte apStack_50 [4];
  png_byte apStack_4c [4];
  png_byte apStack_48 [4];
  png_byte apStack_44 [4];
  png_byte local_40 [8];
  long local_38;
  
                    /* Unresolved local var: png_byte[32] buf@[DW_OP_breg31(sp): 0] */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  png_save_int_32(apStack_60,xy->whitex);
  png_save_int_32(apStack_5c,xy->whitey);
  png_save_int_32(apStack_58,xy->redx);
  png_save_int_32(apStack_54,xy->redy);
  png_save_int_32(apStack_50,xy->greenx);
  png_save_int_32(apStack_4c,xy->greeny);
  png_save_int_32(apStack_48,xy->bluex);
  png_save_int_32(apStack_44,xy->bluey);
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +32]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = ' ';
    local_40[4] = 'c';
    local_40[5] = 'H';
    local_40[6] = 'R';
    local_40[7] = 'M';
    png_write_data(png_ptr,local_40,8);
    png_ptr->chunk_name = 0x6348524d;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    png_ptr->io_state = 0x42;
    png_write_data(png_ptr,apStack_60,0x20);
    png_calculate_crc(png_ptr,apStack_60,0x20);
    apVar3 = local_40;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +32] */
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_40[1] = (char)(pVar1 >> 0x10);
    local_40[0] = (char)(pVar1 >> 0x18);
    local_40[2] = (char)(pVar1 >> 8);
    local_40._4_4_ = apVar3._4_4_;
    local_40[3] = (char)pVar1;
    png_write_data(png_ptr,local_40,4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aa6f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3aa6f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3aa6f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3aa708` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3aa70c` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x3aa70c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3aa70c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 7 | `0x3aa720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3aa720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3aa728` | **CALL** | `` | `(ram, 0x31bd00, 8), (register, 0x8, 8), (unique, 0x48f00, 4)` | Direct function call |
| 10 | `0x3aa728` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3aa728` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3aa72c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3aa72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3aa730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3aa734` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 16 | `0x3aa734` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3aa734` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3aa738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 19 | `0x3aa738` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3aa73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3aa740` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 22 | `0x3aa740` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3aa740` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3aa744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3aa744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3aa748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3aa74c` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 28 | `0x3aa74c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3aa74c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3aa750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3aa750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3aa754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3aa758` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 34 | `0x3aa758` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3aa758` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3aa75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3aa75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3aa760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3aa764` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 40 | `0x3aa764` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3aa764` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3aa768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3aa768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3aa76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3aa770` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 46 | `0x3aa770` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3aa770` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3aa774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3aa774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3aa778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3aa77c` | **CALL** | `` | `(ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 52 | `0x3aa77c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3aa77c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3aa780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3aa780` | **CBRANCH** | `` | `(ram, 0x3aa838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3aa798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3aa7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 58 | `0x3aa7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 60 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 61 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 62 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 63 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 64 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 65 | `0x3aa7a8` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 66 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 70 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x63, 1)` | Direct copy/assignment of a value |
| 71 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 72 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 73 | `0x3aa7a8` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 74 | `0x3aa7ac` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3aa7ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3aa7b0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 77 | `0x3aa7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3aa7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3aa7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6348524d, 4)` | Store value to memory address |
| 80 | `0x3aa7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3aa7c4` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x3aa7c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3aa7c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3aa7d4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 85 | `0x3aa7d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3aa7d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3aa7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 88 | `0x3aa7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3aa7ec` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 90 | `0x3aa7ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3aa7ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3aa7fc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 93 | `0x3aa7fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3aa7fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3aa7fc` | **COPY** | `(unique, 0x10000185, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 96 | `0x3aa800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x3aa800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3aa808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 99 | `0x3aa808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3aa80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3aa824` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x3aa824` | **INT_RIGHT** | `(unique, 0x10000179, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x3aa828` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000017d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3aa828` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 105 | `0x3aa828` | **INT_RIGHT** | `(unique, 0x1000017d, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x3aa828` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 107 | `0x3aa828` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 108 | `0x3aa82c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3aa82c` | **PIECE** | `(stack, 0xffffffffffffffc0, 3)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)` | Concatenate two values into a larger one |
| 110 | `0x3aa82c` | **INT_RIGHT** | `(unique, 0x10000181, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x3aa82c` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 112 | `0x3aa830` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3aa830` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000185, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x3aa830` | **PIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)` | Concatenate two values into a larger one |
| 115 | `0x3aa830` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 116 | `0x3aa830` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 117 | `0x3aa834` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 118 | `0x3aa834` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3aa834` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3aa838` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 121 | `0x3aa838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3aa838` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3aa838` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3aa838` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 125 | `0x3aa840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 126 | `0x3aa844` | **CBRANCH** | `` | `(ram, 0x3aa85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3aa858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x3aa85c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 129 | `0x3aa85c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 130 | `0x3aa85c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3aa85c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 124 | 778 | 654 |
| xy | (register, 0x4008, 8) | ? | — | 756 | 769 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 620 | 620 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 620 | 621 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 621 | 622 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 622 | 623 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 623 | 624 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 624 | 625 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 625 | 626 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 626 | 627 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 627 | 635 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 628 | 786 | 158 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 628 | 629 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 629 | 630 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 630 | 631 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 631 | 632 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 632 | 802 | 170 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 619 | 633 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 633 | 635 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 634 | 635 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 634 | 634 | 0 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 189 | 797 | 608 |
| lVar2 | (unique, 0x10000087, 8) | ? | — | 27 | 299 | 272 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 636 | 608 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 636 | 637 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 637 | 638 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 638 | 639 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 639 | 640 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 640 | 641 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 641 | 642 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 642 | 643 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 643 | 651 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 644 | 645 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 645 | 646 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 646 | 647 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 647 | 648 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 648 | 649 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 649 | 651 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 231 | 651 | 420 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 650 | 650 | 0 |
| apVar3 | (unique, 0x10000185, 8) | ? | — | 616 | 802 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| xy | png_xy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3aa838 | INDIRECT@0x3aa85c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3aa838 | INT_EQUAL@0x3aa840, INDIRECT@0x3aa85c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 101

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aa6f4 | — |
| block_1 | BlockNode | B1 | 0x3aa784 | — |
| block_2 | BlockNode | B2 | 0x3aa838 | — |
| block_3 | BlockNode | B3 | 0x3aa85c | — |
| block_4 | BlockNode | B4 | 0x3aa848 | — |
| stmt_0 | StmtNode | assignment | 0x3aa6f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aa6f4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3aa6f4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3aa708 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3aa70c | 4 |
| expr_9 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3aa70c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aa70c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3aa720 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aa720 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3aa728 | 9 |
| expr_19 | ExprNode | None (ram, 0x31bd00, 8), (register, 0x8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3aa728 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aa728 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3aa72c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aa72c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aa730 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3aa734 | 15 |
| expr_31 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aa734 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aa734 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | load | 0x3aa738 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aa738 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aa73c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3aa740 | 21 |
| expr_43 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aa740 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aa740 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | load | 0x3aa744 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aa744 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aa748 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3aa74c | 27 |
| expr_55 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aa74c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3aa74c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3aa750 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aa750 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aa754 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3aa758 | 33 |
| expr_67 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aa758 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aa758 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3aa75c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aa75c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aa760 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3aa764 | 39 |
| expr_79 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aa764 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aa764 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3aa768 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aa768 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aa76c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3aa770 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aa770 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aa770 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | load | 0x3aa774 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3aa774 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aa778 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3aa77c | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3aa77c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aa77c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aa780 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3aa780 | 55 |
| expr_111 | ExprNode | None (ram, 0x3aa838, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aa798 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3aa7a4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aa7a4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aa7a8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3aa7a8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x3aa7a8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x3aa7a8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x3aa7a8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x3aa7a8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3aa7a8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3aa7a8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3aa7a8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aa7a8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3aa7a8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x20, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aa7a8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x63, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3aa7a8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x48, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aa7a8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x52, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3aa7a8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x4d, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aa7ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000141, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3aa7ac | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000141, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3aa7b0 | 76 |
| expr_153 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x3aa7b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aa7b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x3aa7c0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6348524d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3aa7c0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3aa7c4 | 81 |
| expr_163 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3aa7c4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3aa7c4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4) | — | — |
| stmt_168 | StmtNode | call | 0x3aa7d4 | 84 |
| expr_169 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x3aa7d4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aa7d4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3aa7e8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aa7e8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3aa7ec | 89 |
| expr_179 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x3aa7ec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aa7ec | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | call | 0x3aa7fc | 92 |
| expr_185 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x3aa7fc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aa7fc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aa7fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3aa800 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3aa800 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3aa808 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3aa808 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3aa80c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3aa824 | 101 |
| expr_203 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000179, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3aa824 | 102 |
| expr_205 | ExprNode | (unique, 0x10000179, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3aa828 | 103 |
| expr_207 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000017d, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3aa828 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 2) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x3aa828 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3aa828 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3aa828 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3aa82c | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000181, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3aa82c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 3) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3aa82c | 110 |
| expr_221 | ExprNode | (unique, 0x10000181, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3aa82c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3aa830 | 112 |
| expr_225 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aa830 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000185, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aa830 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x3aa830 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x3aa830 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1) | — | — |
| stmt_234 | StmtNode | call | 0x3aa834 | 117 |
| expr_235 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x3aa834 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aa834 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3aa838 | 120 |
| expr_241 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3aa838 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aa838 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x3aa838 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x3aa838 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3aa840 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3aa844 | 126 |
| expr_253 | ExprNode | None (ram, 0x3aa85c, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | return | 0x3aa858 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x3aa85c | 128 |
| expr_257 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_258 | StmtNode | return | 0x3aa85c | 129 |
| expr_259 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3aa85c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3aa85c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aa6f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3aa6f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x3aa6f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x3aa708 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x3aa70c | (unique, 0x1000018d, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x1000018d, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 5 | 0x3aa70c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3aa70c | (unique, 0xc200, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8) | inferred |
| 7 | 0x3aa720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3aa720 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 9 | 0x3aa728 | (ram, 0x31bd00, 8)((register, 0x8, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (register, 0x8, 8), (unique, 0x48f00, 4) | inferred |
| 10 | 0x3aa728 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x27, 4) | inferred |
| 11 | 0x3aa728 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 12 | 0x3aa72c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3aa72c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x3aa730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 15 | 0x3aa734 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 16 | 0x3aa734 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x33, 4) | inferred |
| 17 | 0x3aa734 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x33, 4) | inferred |
| 18 | 0x3aa738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 19 | 0x3aa738 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3aa73c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 21 | 0x3aa740 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 22 | 0x3aa740 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4) | inferred |
| 23 | 0x3aa740 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | inferred |
| 24 | 0x3aa744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3aa744 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3aa748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 27 | 0x3aa74c | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 28 | 0x3aa74c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4) | inferred |
| 29 | 0x3aa74c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4b, 4) | inferred |
| 30 | 0x3aa750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3aa750 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3aa754 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 33 | 0x3aa758 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 34 | 0x3aa758 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | inferred |
| 35 | 0x3aa758 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | inferred |
| 36 | 0x3aa75c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3aa75c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 38 | 0x3aa760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 39 | 0x3aa764 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 40 | 0x3aa764 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x63, 4) | inferred |
| 41 | 0x3aa764 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x63, 4) | inferred |
| 42 | 0x3aa768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3aa768 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 44 | 0x3aa76c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 45 | 0x3aa770 | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 46 | 0x3aa770 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6f, 4) | inferred |
| 47 | 0x3aa770 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4) | inferred |
| 48 | 0x3aa774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3aa774 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 50 | 0x3aa778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 51 | 0x3aa77c | (ram, 0x31bd00, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bd00, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 52 | 0x3aa77c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4) | inferred |
| 53 | 0x3aa77c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4) | inferred |
| 54 | 0x3aa780 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3aa780 | if ((unique, 0x31600, 1)) goto (ram, 0x3aa838, 1) |  | (ram, 0x3aa838, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3aa798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 57 | 0x3aa7a4 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 58 | 0x3aa7a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 59 | 0x3aa7a8 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 60 | 0x3aa7a8 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 61 | 0x3aa7a8 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 62 | 0x3aa7a8 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 63 | 0x3aa7a8 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 64 | 0x3aa7a8 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 65 | 0x3aa7a8 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 66 | 0x3aa7a8 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x3aa7a8 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x3aa7a8 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x3aa7a8 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x20, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x20, 1) | inferred |
| 70 | 0x3aa7a8 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x63, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x63, 1) | inferred |
| 71 | 0x3aa7a8 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x48, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x48, 1) | inferred |
| 72 | 0x3aa7a8 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x52, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x52, 1) | inferred |
| 73 | 0x3aa7a8 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x4d, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x4d, 1) | inferred |
| 74 | 0x3aa7ac | (unique, 0x10000141, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x10000141, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 75 | 0x3aa7ac | (unique, 0x23700, 8) = ptradd((unique, 0x10000141, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000141, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3aa7b0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 77 | 0x3aa7b0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa0, 4) | inferred |
| 78 | 0x3aa7b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | inferred |
| 79 | 0x3aa7c0 | *((unique, 0xc000, 8)) = (const, 0x6348524d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6348524d, 4) | exact |
| 80 | 0x3aa7c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 81 | 0x3aa7c4 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x3aa7c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa9, 4) | inferred |
| 83 | 0x3aa7c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4) | inferred |
| 84 | 0x3aa7d4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 85 | 0x3aa7d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | inferred |
| 86 | 0x3aa7d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | inferred |
| 87 | 0x3aa7e8 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 88 | 0x3aa7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 89 | 0x3aa7ec | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x20, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 90 | 0x3aa7ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4) | inferred |
| 91 | 0x3aa7ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | inferred |
| 92 | 0x3aa7fc | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x20, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 93 | 0x3aa7fc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4) | inferred |
| 94 | 0x3aa7fc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4) | inferred |
| 95 | 0x3aa7fc | (unique, 0x10000185, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000185, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 96 | 0x3aa800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x3aa800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 98 | 0x3aa808 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 99 | 0x3aa808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 100 | 0x3aa80c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 101 | 0x3aa824 | (unique, 0x74700, 1) = subpiece((unique, 0x10000179, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000179, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3aa824 | (unique, 0x10000179, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000179, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 103 | 0x3aa828 | (unique, 0x74700, 1) = subpiece((unique, 0x1000017d, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000017d, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3aa828 | (stack, 0xffffffffffffffc0, 2) = piece((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 105 | 0x3aa828 | (unique, 0x1000017d, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000017d, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 106 | 0x3aa828 | (stack, 0xffffffffffffffc1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1) | inferred |
| 107 | 0x3aa828 | (stack, 0xffffffffffffffc0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1) | inferred |
| 108 | 0x3aa82c | (unique, 0x74700, 1) = subpiece((unique, 0x10000181, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000181, 4), (const, 0x0, 4) | inferred |
| 109 | 0x3aa82c | (stack, 0xffffffffffffffc0, 3) = piece((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)) | (stack, 0xffffffffffffffc0, 3) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2) | inferred |
| 110 | 0x3aa82c | (unique, 0x10000181, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000181, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 111 | 0x3aa82c | (stack, 0xffffffffffffffc2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1) | inferred |
| 112 | 0x3aa830 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3aa830 | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x10000185, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000185, 8), (const, 0x4, 4) | inferred |
| 114 | 0x3aa830 | (stack, 0xffffffffffffffc0, 4) = piece((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3) | inferred |
| 115 | 0x3aa830 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 116 | 0x3aa830 | (stack, 0xffffffffffffffc3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1) | inferred |
| 117 | 0x3aa834 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 118 | 0x3aa834 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | inferred |
| 119 | 0x3aa834 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | inferred |
| 120 | 0x3aa838 | (unique, 0x10000195, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x10000195, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 121 | 0x3aa838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3aa838 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 123 | 0x3aa838 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 124 | 0x3aa838 | (unique, 0xc200, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8) | inferred |
| 125 | 0x3aa840 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 126 | 0x3aa844 | if ((register, 0x108, 1)) goto (ram, 0x3aa85c, 1) |  | (ram, 0x3aa85c, 1), (register, 0x108, 1) | inferred |
| 127 | 0x3aa858 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x3aa85c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 129 | 0x3aa85c | return  |  | (const, 0x1, 4) | inferred |
| 130 | 0x3aa85c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4) | inferred |
| 131 | 0x3aa85c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa6f4\n0x3aa780"]
    BB1["Block 1\n0x3aa784\n0x3aa834"]
    BB2["Block 2\n0x3aa838\n0x3aa844"]
    BB3["Block 3\n0x3aa85c\n0x3aa85c"]
    BB4["Block 4\n0x3aa848\n0x3aa858"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aa6f4 | 0x3aa780 | 0 | 2 |
| 1 | 0x3aa784 | 0x3aa834 | 1 | 1 |
| 2 | 0x3aa838 | 0x3aa844 | 2 | 2 |
| 3 | 0x3aa85c | 0x3aa85c | 1 | 0 |
| 4 | 0x3aa848 | 0x3aa858 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa6f4\n0x3aa783"]
    BB1["Block 1\n0x3aa784\n0x3aa837"]
    BB2["Block 2\n0x3aa838\n0x3aa847"]
    BB3["Block 3\n0x3aa848\n0x3aa85b"]
    BB4["Block 4\n0x3aa85c\n0x3aa85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aa6f4 | 0x3aa783 | 36 |
| 1 | 0x3aa784 | 0x3aa837 | 45 |
| 2 | 0x3aa838 | 0x3aa847 | 4 |
| 3 | 0x3aa848 | 0x3aa85b | 5 |
| 4 | 0x3aa85c | 0x3aa85f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | xy | png_xy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
| call_arg | callee: (ram, 0x31bd00, 8) |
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
    png_write_cHRM_fixed["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller --> png_write_cHRM_fixed
    None_callee[""]
    png_write_cHRM_fixed -->|"call"| None_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_save_int_32_callee["png_save_int_32"]
    png_write_cHRM_fixed -->|"call"| png_save_int_32_callee
    png_write_data_callee["png_write_data"]
    png_write_cHRM_fixed -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_cHRM_fixed -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_cHRM_fixed -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_cHRM_fixed -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_cHRM_fixed -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_cHRM_fixed -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_cHRM_fixed -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_cHRM_fixed` | `—` | `0x31c470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aa708` | No | No |  |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa728` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa734` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa740` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa74c` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa758` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa764` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa770` | No | Yes | png_save_int_32 |
| `png_save_int_32` | `—` | `0x31bd00` | `0x3aa77c` | No | Yes | png_save_int_32 |
| `png_write_data` | `—` | `0x32d890` | `0x3aa7b0` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aa7c4` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa7d4` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa7ec` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa7fc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa834` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aa85c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2e8` | — | — | DATA | No | Yes |
| `0x31c47c` | png_write_cHRM_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a888` | — | — | INDIRECTION | No | Yes |
| `0x896ba0` | — | — | DATA | No | Yes |
