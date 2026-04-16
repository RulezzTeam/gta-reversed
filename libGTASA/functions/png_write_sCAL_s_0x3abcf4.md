# Function: `png_write_sCAL_s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3abcf4` |
| **Signature** | `void png_write_sCAL_s(png_structrp png_ptr, int unit, png_const_charp width, png_const_charp height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x3abcf4` .. `0x3abe97` |

## Function Metadata

**Comment:**

pngwutil.c:1811
DWARF DIE: 18fcec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3abcf4
 * Signature: void png_write_sCAL_s(png_structrp png_ptr, int unit, png_const_charp width, png_const_charp height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: png_byte[2] | png_byte[2
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngwutil.c:1811
   DWARF DIE: 18fcec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_sCAL_s(png_structrp png_ptr,int unit,png_const_charp width,png_const_charp height)

{
  ulong length;
  png_uint_32 pVar1;
  long lVar2;
  size_t sVar3;
  size_t __n;
  png_byte local_a0 [2];
  undefined1[62] auStack_9e [62];
  png_byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  png_byte local_5c [4];
  long local_58;
  
                    /* Unresolved local var: png_byte[64] buf@[DW_OP_breg31(sp): 0]
                       Unresolved local var: png_size_t wlen@[???]
                       Unresolved local var: png_size_t hlen@[???]
                       Unresolved local var: png_size_t total_len@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar3 = strlen(width);
  __n = strlen(height);
  length = sVar3 + __n + 2;
  if (length < 0x41) {
    local_a0[0] = (png_byte)unit;
    memcpy((void *)((ulong)local_a0 | 1),width,sVar3 + 1);
    memcpy(auStack_9e + sVar3,height,__n);
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
    if (png_ptr != (png_structrp)0x0) {
      local_60 = (png_byte)(length >> 0x18);
      local_5f = (undefined1)(length >> 0x10);
      local_5e = (undefined1)(length >> 8);
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +64]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
      local_5d = (undefined1)length;
      builtin_memcpy(local_5c,"sCAL",4);
      png_write_data(png_ptr,&local_60,8);
      png_ptr->chunk_name = 0x7343414c;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_5c,4);
      png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (length != 0) {
        png_write_data(png_ptr,local_a0,length);
        png_calculate_crc(png_ptr,local_a0,length);
      }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +64] */
      pVar1 = png_ptr->crc;
      png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_60 = (png_byte)(pVar1 >> 0x18);
      local_5f = (undefined1)(pVar1 >> 0x10);
      local_5e = (undefined1)(pVar1 >> 8);
      local_5d = (undefined1)pVar1;
      png_write_data(png_ptr,&local_60,4);
    }
  }
  else {
    png_warning(png_ptr,"Can\'t write sCAL (buffer too small)");
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3abcf4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3abcf4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3abcf4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3abd10` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3abd14` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x3abd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3abd14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 7 | `0x3abd30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 8 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3abd30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3abd3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4018, 8)` | Direct function call |
| 16 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3abd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3abd44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer addition |
| 24 | `0x3abd48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x3abd4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x41, 8)` | Unsigned integer less-than (<) |
| 26 | `0x3abd50` | **CBRANCH** | `` | `(ram, 0x3abd68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3abd60` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8)` | Direct function call |
| 28 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3abd60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3abd60` | **COPY** | `(unique, 0x100000e3, 8)` | `(const, 0x8188b9, 8)` | Direct copy/assignment of a value |
| 36 | `0x3abd64` | **BRANCH** | `` | `(ram, 0x3abe68, 1)` | Unconditional jump to target address |
| 37 | `0x3abd68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x3abd70` | **INT_OR** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x1, 8)` | Bitwise OR |
| 39 | `0x3abd70` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 40 | `0x3abd70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 41 | `0x3abd74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x3abd7c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 43 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x74700, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3abd7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3abd84` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff62, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3abd84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000153, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3abd90` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 53 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3abd90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3abd94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3abd94` | **CBRANCH** | `` | `(ram, 0x3abe68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3abdb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3abdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 64 | `0x3abdc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3abdc4` | **SUBPIECE** | `(unique, 0x100000be, 1)` | `(unique, 0x10000163, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x3abdc4` | **INT_RIGHT** | `(unique, 0x10000163, 8)` | `(unique, 0x23700, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x3abdc8` | **SUBPIECE** | `(unique, 0x100000ca, 1)` | `(unique, 0x1000016b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x3abdc8` | **INT_RIGHT** | `(unique, 0x1000016b, 8)` | `(unique, 0x23700, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x3abdcc` | **SUBPIECE** | `(unique, 0x100000d6, 1)` | `(unique, 0x10000173, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x3abdcc` | **INT_RIGHT** | `(unique, 0x10000173, 8)` | `(unique, 0x23700, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x3abdd0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x3abdd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3abdd8` | **CALLOTHER** | `(unique, 0x1000017b, 8)` | `(const, 0x10000000, 4), (const, 0xa53a3047003abdd8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x3abdd8` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000183, 8), (unique, 0x1000017b,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x3abdd8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3abdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3abddc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 78 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x100000be, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x100000ca, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x100000d6, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74700, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3abddc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3abdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7343414c, 4)` | Store value to memory address |
| 86 | `0x3abdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3abdf0` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3abdf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3abe00` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 96 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3abe00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3abe08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 104 | `0x3abe08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3abe0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x3abe0c` | **CBRANCH** | `` | `(ram, 0x3abe30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3abe1c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 108 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3abe1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3abe2c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 116 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3abe2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3abe30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x3abe30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3abe30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3abe30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3abe30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3abe38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 129 | `0x3abe38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3abe3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3abe54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x3abe54` | **INT_RIGHT** | `(unique, 0x1000018b, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x3abe58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000018f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x3abe58` | **INT_RIGHT** | `(unique, 0x1000018f, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3abe5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3abe5c` | **INT_RIGHT** | `(unique, 0x10000193, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3abe60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x3abe64` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 139 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74700, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74700, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74700, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74700, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3abe64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3abe68` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 147 | `0x3abe68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3abe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3abe68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 156 | `0x3abe70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 157 | `0x3abe74` | **CBRANCH** | `` | `(ram, 0x3abe94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3abe90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x3abe94` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 160 | `0x3abe94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 161 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3abe94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 781 | 741 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 781 | 782 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 782 | 791 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 791 | 793 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 783 | 784 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 784 | 793 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 785 | 786 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 786 | 787 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 787 | 794 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 788 | 789 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 789 | 794 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 790 | 794 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 790 | 793 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 101 | 793 | 692 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 792 | 792 | 0 |
| local_5d | (unique, 0x74700, 1) | ? | — | 362 | 762 | 400 |
| local_5d | (unique, 0x74700, 1) | ? | — | 358 | 757 | 399 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 753 | 753 | 0 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 753 | 754 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 754 | 763 | 9 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 763 | 766 | 3 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 755 | 756 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 756 | 766 | 10 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 757 | 758 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 758 | 759 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 759 | 760 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 760 | 761 | 1 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 761 | 761 | 0 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 762 | 766 | 4 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 764 | 766 | 2 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 764 | 764 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 767 | 767 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 767 | 768 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 768 | 777 | 9 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 777 | 779 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 769 | 770 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 770 | 779 | 9 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 771 | 970 | 199 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 771 | 772 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 772 | 773 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 773 | 780 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 774 | 775 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 775 | 780 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 776 | 780 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 776 | 779 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 778 | 779 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 778 | 778 | 0 |
| sVar3 | (register, 0x4000, 8) | ? | — | 49 | 956 | 907 |
| __n | (register, 0x4000, 8) | ? | — | 53 | 183 | 130 |
| length | (unique, 0x23700, 8) | ? | — | 65 | 959 | 894 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 283 | 973 | 690 |
| lVar2 | (unique, 0x1000006c, 8) | ? | — | 39 | 342 | 303 |
| png_ptr | (register, 0x4000, 8) | ? | — | 91 | 952 | 861 |
| unit | (register, 0x4008, 4) | ? | — | 354 | 354 | 0 |
| width | (register, 0x4010, 8) | ? | — | 49 | 165 | 116 |
| height | (register, 0x4018, 8) | ? | — | 53 | 183 | 130 |
| local_5f | (unique, 0x74700, 1) | ? | — | 360 | 734 | 374 |
| local_5f | (unique, 0x100000ca, 1) | ? | — | 685 | 729 | 44 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 725 | 725 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 725 | 726 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 726 | 735 | 9 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 735 | 738 | 3 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 727 | 728 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 728 | 738 | 10 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 729 | 730 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 730 | 731 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 731 | 732 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 732 | 733 | 1 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 733 | 733 | 0 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 734 | 738 | 4 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 736 | 738 | 2 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 736 | 736 | 0 |
| local_5e | (unique, 0x74700, 1) | ? | — | 361 | 748 | 387 |
| local_5e | (unique, 0x100000d6, 1) | ? | — | 691 | 743 | 52 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 739 | 739 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 739 | 740 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 740 | 749 | 9 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 749 | 752 | 3 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 741 | 742 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 742 | 752 | 10 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 743 | 744 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 744 | 745 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 745 | 746 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 746 | 747 | 1 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 747 | 747 | 0 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 748 | 752 | 4 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 750 | 752 | 2 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 750 | 750 | 0 |
| local_a0 | (unique, 0x74700, 1) | ? | — | 354 | 699 | 345 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 697 | 697 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 697 | 698 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 698 | 707 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 707 | 709 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 699 | 700 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 700 | 709 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 701 | 702 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 702 | 703 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 703 | 710 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 704 | 705 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 705 | 710 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 706 | 710 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 706 | 709 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 708 | 709 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 708 | 708 | 0 |
| local_60 | (unique, 0x74700, 1) | ? | — | 359 | 720 | 361 |
| local_60 | (unique, 0x100000be, 1) | ? | — | 679 | 715 | 36 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 711 | 711 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 711 | 712 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 712 | 721 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 721 | 724 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 713 | 714 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 714 | 724 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 715 | 716 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 716 | 717 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 717 | 718 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 718 | 719 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 719 | 719 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 720 | 724 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 722 | 724 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 722 | 722 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| unit | int | 1 |
| width | typedef png_const_charp char * | 1 |
| height | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3abe30 | INDIRECT@0x3abe64 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3abe68 | INT_EQUAL@0x3abe70, INDIRECT@0x3abe94 |
| local_5d | (stack, 0xffffffffffffffa3, 1) | 0x3abe68 | INDIRECT@0x3abe94 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3abe30 | INDIRECT@0x3abe64 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3abe68 | INDIRECT@0x3abe94 |
| local_5f | (stack, 0xffffffffffffffa1, 1) | 0x3abe68 | INDIRECT@0x3abe94 |
| local_5e | (stack, 0xffffffffffffffa2, 1) | 0x3abe68 | INDIRECT@0x3abe94 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3abe30 | INDIRECT@0x3abe64 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3abe68 | INDIRECT@0x3abe94 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x3abe68 | INDIRECT@0x3abe94 |

### SSA Def-Use Graph

Nodes: 120 | Edges: 259

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3abcf4 | — |
| block_1 | BlockNode | B1 | 0x3abd68 | — |
| block_2 | BlockNode | B2 | 0x3abd98 | — |
| block_3 | BlockNode | B3 | 0x3abe10 | — |
| block_4 | BlockNode | B4 | 0x3abe30 | — |
| block_5 | BlockNode | B5 | 0x3abd54 | — |
| block_6 | BlockNode | B6 | 0x3abe68 | — |
| block_7 | BlockNode | B7 | 0x3abe94 | — |
| block_8 | BlockNode | B8 | 0x3abe78 | — |
| stmt_0 | StmtNode | assignment | 0x3abcf4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3abcf4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3abcf4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3abd10 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3abd14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3abd14 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3abd14 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3abd30 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3abd30 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3abd30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3abd30 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3abd30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3abd30 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3abd30 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3abd30 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | call | 0x3abd3c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3abd3c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3abd3c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3abd3c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3abd3c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3abd3c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3abd3c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3abd3c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3abd44 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3abd48 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3abd4c | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x41, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3abd50 | 26 |
| expr_53 | ExprNode | None (ram, 0x3abd68, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3abd60 | 27 |
| expr_55 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3abd60 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3abd60 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3abd60 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x5b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3abd60 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x5b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3abd60 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3abd60 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3abd60 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3abd60 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e3, 8) (const, 0x8188b9, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3abd64 | 36 |
| expr_73 | ExprNode | None (ram, 0x3abe68, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3abd68 | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3abd70 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3abd70 | 39 |
| expr_79 | ExprNode | (unique, 0x1000019f, 8) (register, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3abd70 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3abd74 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3abd7c | 42 |
| expr_85 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_86 | StmtNode | assignment | 0x3abd7c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff60, 1) (unique, 0x74700, 1), (const, 0xa5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3abd7c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3abd7c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3abd7c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xa5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3abd7c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3abd7c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3abd7c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3abd84 | 50 |
| expr_101 | ExprNode | (unique, 0x10000153, 8) (register, 0x8, 8), (const, 0xffffffffffffff62, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3abd84 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000153, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_104 | StmtNode | call | 0x3abd90 | 52 |
| expr_105 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_106 | StmtNode | assignment | 0x3abd90 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xb7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3abd90 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xb7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3abd90 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xb7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3abd90 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xb7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3abd90 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xb7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3abd90 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3abd90 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3abd94 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3abd94 | 61 |
| expr_123 | ExprNode | None (ram, 0x3abe68, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3abdb4 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3abdc0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3abdc0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3abdc4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000be, 1) (unique, 0x10000163, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3abdc4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000163, 8) (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3abdc8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x1000016b, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3abdc8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3abdcc | 69 |
| expr_139 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3abdcc | 70 |
| expr_141 | ExprNode | (unique, 0x10000173, 8) (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3abdd0 | 71 |
| expr_143 | ExprNode | (unique, 0x74700, 1) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3abdd4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3abdd8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017b, 8) (const, 0x10000000, 4), (const, 0xa53a3047003abdd8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3abdd8 | 74 |
| expr_149 | ExprNode | None (const, 0x10000003, 4), (unique, 0x10000183, 8), (unique, 0x1000017b, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x3abdd8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000183, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3abdd8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4), (const, 0x3c8, 4) | — | — |
| stmt_154 | StmtNode | call | 0x3abddc | 77 |
| expr_155 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x3abddc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xfc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3abddc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x100000be, 1), (const, 0xfc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3abddc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa1, 1) (unique, 0x100000ca, 1), (const, 0xfc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3abddc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa2, 1) (unique, 0x100000d6, 1), (const, 0xfc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3abddc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa3, 1) (unique, 0x74700, 1), (const, 0xfc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3abddc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3abddc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | — | — |
| stmt_170 | StmtNode | store | 0x3abdec | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7343414c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3abdec | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3abdf0 | 87 |
| expr_175 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3abdf0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x105, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3abdf0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x105, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3abdf0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x105, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3abdf0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x105, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3abdf0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x105, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3abdf0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x105, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3abdf0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | — | — |
| stmt_190 | StmtNode | call | 0x3abe00 | 95 |
| expr_191 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_192 | StmtNode | assignment | 0x3abe00 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x10a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3abe00 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3abe00 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3abe00 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3abe00 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3abe00 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x10a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3abe00 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | — | — |
| stmt_206 | StmtNode | store | 0x3abe08 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3abe08 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3abe0c | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3abe0c | 106 |
| expr_213 | ExprNode | None (ram, 0x3abe30, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | call | 0x3abe1c | 107 |
| expr_215 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (unique, ... | — | — |
| stmt_216 | StmtNode | assignment | 0x3abe1c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x114, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3abe1c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x114, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3abe1c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x114, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3abe1c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x114, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3abe1c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x114, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3abe1c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x114, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3abe1c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | — | — |
| stmt_230 | StmtNode | call | 0x3abe2c | 115 |
| expr_231 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (unique, ... | — | — |
| stmt_232 | StmtNode | assignment | 0x3abe2c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x119, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3abe2c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x119, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3abe2c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x119, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3abe2c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x119, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3abe2c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x119, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3abe2c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x119, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3abe2c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x119, 4) | — | — |
| stmt_246 | StmtNode | load | 0x3abe30 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3abe30 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3abe30 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x3abe30 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x3abe30 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3abe38 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3abe38 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3abe3c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3abe54 | 131 |
| expr_263 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000018b, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3abe54 | 132 |
| expr_265 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3abe58 | 133 |
| expr_267 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000018f, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3abe58 | 134 |
| expr_269 | ExprNode | (unique, 0x1000018f, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3abe5c | 135 |
| expr_271 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000193, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3abe5c | 136 |
| expr_273 | ExprNode | (unique, 0x10000193, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3abe60 | 137 |
| expr_275 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x3abe64 | 138 |
| expr_277 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x3abe64 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x13c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3abe64 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x74700, 1), (const, 0x13c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3abe64 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa1, 1) (unique, 0x74700, 1), (const, 0x13c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3abe64 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa2, 1) (unique, 0x74700, 1), (const, 0x13c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3abe64 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa3, 1) (unique, 0x74700, 1), (const, 0x13c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3abe64 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3abe64 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x13c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3abe68 | 146 |
| expr_293 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3abe68 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3abe68 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x3abe68 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x3abe68 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3abe68 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3abe68 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3abe68 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3abe68 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3abe68 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3abe70 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3abe74 | 157 |
| expr_315 | ExprNode | None (ram, 0x3abe94, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | return | 0x3abe90 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | call | 0x3abe94 | 159 |
| expr_319 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_320 | StmtNode | return | 0x3abe94 | 160 |
| expr_321 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3abe94 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x94, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3abe94 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x94, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3abe94 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x94, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3abe94 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x94, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3abe94 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x94, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3abe94 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x94, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3abe94 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3abcf4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x3abcf4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x3abcf4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x3abd10 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x3abd14 | (unique, 0x10000197, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000197, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 5 | 0x3abd14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3abd14 | (unique, 0xc200, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8) | inferred |
| 7 | 0x3abd30 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x3abd30 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x31, 4) | inferred |
| 9 | 0x3abd30 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x31, 4) | inferred |
| 10 | 0x3abd30 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x31, 4) | inferred |
| 11 | 0x3abd30 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x31, 4) | inferred |
| 12 | 0x3abd30 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x31, 4) | inferred |
| 13 | 0x3abd30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x31, 4) | inferred |
| 14 | 0x3abd30 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x31, 4) | inferred |
| 15 | 0x3abd3c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x3abd3c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x35, 4) | inferred |
| 17 | 0x3abd3c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x35, 4) | inferred |
| 18 | 0x3abd3c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x35, 4) | inferred |
| 19 | 0x3abd3c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x35, 4) | inferred |
| 20 | 0x3abd3c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x35, 4) | inferred |
| 21 | 0x3abd3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x35, 4) | inferred |
| 22 | 0x3abd3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | inferred |
| 23 | 0x3abd44 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 24 | 0x3abd48 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 25 | 0x3abd4c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x41, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x41, 8) | inferred |
| 26 | 0x3abd50 | if ((register, 0x105, 1)) goto (ram, 0x3abd68, 1) |  | (ram, 0x3abd68, 1), (register, 0x105, 1) | inferred |
| 27 | 0x3abd60 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000e3, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000e3, 8) | inferred |
| 28 | 0x3abd60 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x5b, 4) | inferred |
| 29 | 0x3abd60 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x5b, 4) | inferred |
| 30 | 0x3abd60 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x5b, 4) | inferred |
| 31 | 0x3abd60 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x5b, 4) | inferred |
| 32 | 0x3abd60 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x5b, 4) | inferred |
| 33 | 0x3abd60 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5b, 4) | inferred |
| 34 | 0x3abd60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | inferred |
| 35 | 0x3abd60 | (unique, 0x100000e3, 8) = copy((const, 0x8188b9, 8)) | (unique, 0x100000e3, 8) | (const, 0x8188b9, 8) | inferred |
| 36 | 0x3abd64 | branch((ram, 0x3abe68, 1)) |  | (ram, 0x3abe68, 1) | inferred |
| 37 | 0x3abd68 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3abd70 | (unique, 0x100001a7, 8) = int_or((unique, 0x1000019f, 8), (const, 0x1, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3abd70 | (unique, 0x1000019f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000019f, 8) | (register, 0x8, 8) | inferred |
| 40 | 0x3abd70 | (register, 0x4000, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (unique, 0x100001a7, 8) | inferred |
| 41 | 0x3abd74 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 42 | 0x3abd7c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 43 | 0x3abd7c | (stack, 0xffffffffffffff60, 1) = indirect((unique, 0x74700, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff60, 1) | (unique, 0x74700, 1), (const, 0xa5, 4) | inferred |
| 44 | 0x3abd7c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xa5, 4) | inferred |
| 45 | 0x3abd7c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xa5, 4) | inferred |
| 46 | 0x3abd7c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xa5, 4) | inferred |
| 47 | 0x3abd7c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4) | inferred |
| 48 | 0x3abd7c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa5, 4) | inferred |
| 49 | 0x3abd7c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4) | inferred |
| 50 | 0x3abd84 | (unique, 0x10000153, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff62, 8)) | (unique, 0x10000153, 8) | (register, 0x8, 8), (const, 0xffffffffffffff62, 8) | inferred |
| 51 | 0x3abd84 | (unique, 0x23700, 8) = ptradd((unique, 0x10000153, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000153, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3abd90 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4000, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r... | inferred |
| 53 | 0x3abd90 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xb7, 4) | inferred |
| 54 | 0x3abd90 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xb7, 4) | inferred |
| 55 | 0x3abd90 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xb7, 4) | inferred |
| 56 | 0x3abd90 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xb7, 4) | inferred |
| 57 | 0x3abd90 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xb7, 4) | inferred |
| 58 | 0x3abd90 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb7, 4) | inferred |
| 59 | 0x3abd90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | inferred |
| 60 | 0x3abd94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3abd94 | if ((unique, 0x31600, 1)) goto (ram, 0x3abe68, 1) |  | (ram, 0x3abe68, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3abdb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 63 | 0x3abdc0 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 64 | 0x3abdc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 65 | 0x3abdc4 | (unique, 0x100000be, 1) = subpiece((unique, 0x10000163, 8), (const, 0x0, 4)) | (unique, 0x100000be, 1) | (unique, 0x10000163, 8), (const, 0x0, 4) | inferred |
| 66 | 0x3abdc4 | (unique, 0x10000163, 8) = int_right((unique, 0x23700, 8), (const, 0x18, 4)) | (unique, 0x10000163, 8) | (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 67 | 0x3abdc8 | (unique, 0x100000ca, 1) = subpiece((unique, 0x1000016b, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 1) | (unique, 0x1000016b, 8), (const, 0x0, 4) | inferred |
| 68 | 0x3abdc8 | (unique, 0x1000016b, 8) = int_right((unique, 0x23700, 8), (const, 0x10, 4)) | (unique, 0x1000016b, 8) | (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 69 | 0x3abdcc | (unique, 0x100000d6, 1) = subpiece((unique, 0x10000173, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 1) | (unique, 0x10000173, 8), (const, 0x0, 4) | inferred |
| 70 | 0x3abdcc | (unique, 0x10000173, 8) = int_right((unique, 0x23700, 8), (const, 0x8, 4)) | (unique, 0x10000173, 8) | (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 71 | 0x3abdd0 | (unique, 0x74700, 1) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 72 | 0x3abdd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 73 | 0x3abdd8 | (unique, 0x1000017b, 8) = (const, 0x10000000, 4)((const, 0xa53a3047003abdd8, 8)) | (unique, 0x1000017b, 8) | (const, 0x10000000, 4), (const, 0xa53a3047003abdd8, 8) | inferred |
| 74 | 0x3abdd8 | (const, 0x10000003, 4)((unique, 0x10000183, 8), (unique, 0x1000017b, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000183, 8), (unique, 0x1000017... | inferred |
| 75 | 0x3abdd8 | (unique, 0x10000183, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x10000183, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 76 | 0x3abdd8 | (stack, 0xffffffffffffffa4, 4) = indirect((const, 0x0, 4), (const, 0x3c8, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4), (const, 0x3c8, 4) | inferred |
| 77 | 0x3abddc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 78 | 0x3abddc | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xfc, 4) | inferred |
| 79 | 0x3abddc | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x100000be, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x100000be, 1), (const, 0xfc, 4) | inferred |
| 80 | 0x3abddc | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x100000ca, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x100000ca, 1), (const, 0xfc, 4) | inferred |
| 81 | 0x3abddc | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x100000d6, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x100000d6, 1), (const, 0xfc, 4) | inferred |
| 82 | 0x3abddc | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74700, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74700, 1), (const, 0xfc, 4) | inferred |
| 83 | 0x3abddc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4) | inferred |
| 84 | 0x3abddc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | inferred |
| 85 | 0x3abdec | *((unique, 0xc000, 8)) = (const, 0x7343414c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7343414c, 4) | exact |
| 86 | 0x3abdec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 87 | 0x3abdf0 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x3abdf0 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x105, 4) | inferred |
| 89 | 0x3abdf0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x105, 4) | inferred |
| 90 | 0x3abdf0 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x105, 4) | inferred |
| 91 | 0x3abdf0 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x105, 4) | inferred |
| 92 | 0x3abdf0 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x105, 4) | inferred |
| 93 | 0x3abdf0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x105, 4) | inferred |
| 94 | 0x3abdf0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | inferred |
| 95 | 0x3abe00 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 96 | 0x3abe00 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x10a, 4) | inferred |
| 97 | 0x3abe00 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4) | inferred |
| 98 | 0x3abe00 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4) | inferred |
| 99 | 0x3abe00 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4) | inferred |
| 100 | 0x3abe00 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4) | inferred |
| 101 | 0x3abe00 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10a, 4) | inferred |
| 102 | 0x3abe00 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | inferred |
| 103 | 0x3abe08 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 104 | 0x3abe08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 105 | 0x3abe0c | (unique, 0x31600, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3abe0c | if ((unique, 0x31600, 1)) goto (ram, 0x3abe30, 1) |  | (ram, 0x3abe30, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x3abe1c | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (uni... | inferred |
| 108 | 0x3abe1c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x114, 4) | inferred |
| 109 | 0x3abe1c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x114, 4) | inferred |
| 110 | 0x3abe1c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x114, 4) | inferred |
| 111 | 0x3abe1c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x114, 4) | inferred |
| 112 | 0x3abe1c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x114, 4) | inferred |
| 113 | 0x3abe1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x114, 4) | inferred |
| 114 | 0x3abe1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | inferred |
| 115 | 0x3abe2c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (uni... | inferred |
| 116 | 0x3abe2c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x119, 4) | inferred |
| 117 | 0x3abe2c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x119, 4) | inferred |
| 118 | 0x3abe2c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x119, 4) | inferred |
| 119 | 0x3abe2c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x119, 4) | inferred |
| 120 | 0x3abe2c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x119, 4) | inferred |
| 121 | 0x3abe2c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x119, 4) | inferred |
| 122 | 0x3abe2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x119, 4) | inferred |
| 123 | 0x3abe30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x3abe30 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 125 | 0x3abe30 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 126 | 0x3abe30 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 127 | 0x3abe30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 128 | 0x3abe38 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 129 | 0x3abe38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 130 | 0x3abe3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 131 | 0x3abe54 | (unique, 0x74700, 1) = subpiece((unique, 0x1000018b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000018b, 4), (const, 0x0, 4) | inferred |
| 132 | 0x3abe54 | (unique, 0x1000018b, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x1000018b, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 133 | 0x3abe58 | (unique, 0x74700, 1) = subpiece((unique, 0x1000018f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000018f, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3abe58 | (unique, 0x1000018f, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000018f, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 135 | 0x3abe5c | (unique, 0x74700, 1) = subpiece((unique, 0x10000193, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000193, 4), (const, 0x0, 4) | inferred |
| 136 | 0x3abe5c | (unique, 0x10000193, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000193, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 137 | 0x3abe60 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3abe64 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 139 | 0x3abe64 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x13c, 4) | inferred |
| 140 | 0x3abe64 | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74700, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74700, 1), (const, 0x13c, 4) | inferred |
| 141 | 0x3abe64 | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x74700, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74700, 1), (const, 0x13c, 4) | inferred |
| 142 | 0x3abe64 | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x74700, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74700, 1), (const, 0x13c, 4) | inferred |
| 143 | 0x3abe64 | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74700, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74700, 1), (const, 0x13c, 4) | inferred |
| 144 | 0x3abe64 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13c, 4) | inferred |
| 145 | 0x3abe64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x13c, 4) | inferred |
| 146 | 0x3abe68 | (unique, 0x100001af, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100001af, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 147 | 0x3abe68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x3abe68 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (st... | inferred |
| 149 | 0x3abe68 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (st... | inferred |
| 150 | 0x3abe68 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1), (st... | inferred |
| 151 | 0x3abe68 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1), (st... | inferred |
| 152 | 0x3abe68 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1), (st... | inferred |
| 153 | 0x3abe68 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 154 | 0x3abe68 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 155 | 0x3abe68 | (unique, 0xc200, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8) | inferred |
| 156 | 0x3abe70 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 157 | 0x3abe74 | if ((register, 0x108, 1)) goto (ram, 0x3abe94, 1) |  | (ram, 0x3abe94, 1), (register, 0x108, 1) | inferred |
| 158 | 0x3abe90 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x3abe94 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 160 | 0x3abe94 | return  |  | (const, 0x1, 4) | inferred |
| 161 | 0x3abe94 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x94, 4) | inferred |
| 162 | 0x3abe94 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x94, 4) | inferred |
| 163 | 0x3abe94 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x94, 4) | inferred |
| 164 | 0x3abe94 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x94, 4) | inferred |
| 165 | 0x3abe94 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x94, 4) | inferred |
| 166 | 0x3abe94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x94, 4) | inferred |
| 167 | 0x3abe94 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -95 | local_5f | undefined1 | local | 0 | 0 | 0 |
| -94 | local_5e | undefined1 | local | 0 | 0 | 0 |
| -93 | local_5d | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3abcf4\n0x3abd50"]
    BB1["Block 1\n0x3abd68\n0x3abd94"]
    BB2["Block 2\n0x3abd98\n0x3abe0c"]
    BB3["Block 3\n0x3abe10\n0x3abe2c"]
    BB4["Block 4\n0x3abe30\n0x3abe64"]
    BB5["Block 5\n0x3abd54\n0x3abd64"]
    BB6["Block 6\n0x3abe68\n0x3abe74"]
    BB7["Block 7\n0x3abe94\n0x3abe94"]
    BB8["Block 8\n0x3abe78\n0x3abe90"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3abcf4 | 0x3abd50 | 0 | 2 |
| 1 | 0x3abd68 | 0x3abd94 | 1 | 2 |
| 2 | 0x3abd98 | 0x3abe0c | 1 | 2 |
| 3 | 0x3abe10 | 0x3abe2c | 1 | 1 |
| 4 | 0x3abe30 | 0x3abe64 | 2 | 1 |
| 5 | 0x3abd54 | 0x3abd64 | 1 | 1 |
| 6 | 0x3abe68 | 0x3abe74 | 3 | 2 |
| 7 | 0x3abe94 | 0x3abe94 | 1 | 0 |
| 8 | 0x3abe78 | 0x3abe90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3abcf4\n0x3abd53"]
    BB1["Block 1\n0x3abd54\n0x3abd67"]
    BB2["Block 2\n0x3abd68\n0x3abd97"]
    BB3["Block 3\n0x3abd98\n0x3abe0f"]
    BB4["Block 4\n0x3abe10\n0x3abe2f"]
    BB5["Block 5\n0x3abe30\n0x3abe67"]
    BB6["Block 6\n0x3abe68\n0x3abe77"]
    BB7["Block 7\n0x3abe78\n0x3abe93"]
    BB8["Block 8\n0x3abe94\n0x3abe97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3abcf4 | 0x3abd53 | 24 |
| 1 | 0x3abd54 | 0x3abd67 | 5 |
| 2 | 0x3abd68 | 0x3abd97 | 12 |
| 3 | 0x3abd98 | 0x3abe0f | 30 |
| 4 | 0x3abe10 | 0x3abe2f | 8 |
| 5 | 0x3abe30 | 0x3abe67 | 14 |
| 6 | 0x3abe68 | 0x3abe77 | 4 |
| 7 | 0x3abe78 | 0x3abe93 | 7 |
| 8 | 0x3abe94 | 0x3abe97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | unit | int |
| parameter | width | typedef png_const_charp char * |
| parameter | height | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sCAL_s["png_write_sCAL_s"]
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> png_write_sCAL_s
    None_callee[""]
    png_write_sCAL_s -->|"call"| None_callee
    strlen_callee["strlen"]
    png_write_sCAL_s -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_write_sCAL_s -->|"call"| strlen_callee
    png_warning_callee["png_warning"]
    png_write_sCAL_s -->|"call"| png_warning_callee
    memcpy_callee["memcpy"]
    png_write_sCAL_s -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_write_sCAL_s -->|"call"| memcpy_callee
    None_callee[""]
    png_write_sCAL_s -->|"call"| None_callee
    None_callee[""]
    png_write_sCAL_s -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_sCAL_s -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_sCAL_s -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sCAL_s -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sCAL_s -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sCAL_s -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sCAL_s -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_sCAL_s -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_sCAL_s` | `—` | `0x31b0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3abd10` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3abd30` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3abd3c` | No | Yes | strlen |
| `png_warning` | `—` | `0x323ee0` | `0x3abd60` | No | Yes | png_warning |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3abd7c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3abd90` | No | Yes | memcpy |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3abdd8` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3abdd8` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3abddc` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3abdf0` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abe00` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abe1c` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3abe2c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3abe64` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3abe94` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e910` | — | — | DATA | No | Yes |
| `0x31b0cc` | png_write_sCAL_s | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8d8` | — | — | INDIRECTION | No | Yes |
| `0x896d48` | — | — | DATA | No | Yes |
