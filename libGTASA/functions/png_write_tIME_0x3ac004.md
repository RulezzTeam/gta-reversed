# Function: `png_write_tIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ac004` |
| **Signature** | `void png_write_tIME(png_structrp png_ptr, png_const_timep mod_time)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x3ac004` .. `0x3ac17b` |

## Function Metadata

**Comment:**

pngwutil.c:1865
DWARF DIE: 18ffe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ac004
 * Signature: void png_write_tIME(png_structrp png_ptr, png_const_timep mod_time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_timep png_time * | typedef png_const_timep png_time
 */

/* pngwutil.c:1865
   DWARF DIE: 18ffe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_tIME(png_structrp png_ptr,png_const_timep mod_time)

{
  png_uint_32 pVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  png_byte apVar7 [8];
  png_byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  png_byte local_43;
  byte local_42;
  png_byte local_40 [8];
  long local_38;
  
                    /* Unresolved local var: png_byte[7] buf@[DW_OP_breg31(sp): +8] */
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  bVar2 = mod_time->month;
  if ((((bVar2 - 1 < 0xc) && (bVar3 = mod_time->day, bVar3 - 1 < 0x1f)) &&
      (bVar4 = mod_time->hour, bVar4 < 0x18)) && (bVar5 = mod_time->second, bVar5 < 0x3d)) {
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
    local_48 = (png_byte)(mod_time->year >> 8);
    local_47 = (undefined1)mod_time->year;
    local_43 = mod_time->minute;
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
    local_46 = bVar2;
    local_45 = bVar3;
    local_44 = bVar4;
    local_42 = bVar5;
    if (png_ptr != (png_structrp)0x0) {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
      local_40[0] = '\0';
      local_40[1] = '\0';
      local_40[2] = '\0';
      local_40[3] = '\a';
      local_40[4] = 't';
      local_40[5] = 'I';
      local_40[6] = 'M';
      local_40[7] = 'E';
      png_write_data(png_ptr,local_40,8);
      png_ptr->chunk_name = 0x74494d45;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_40 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      png_ptr->io_state = 0x42;
      png_write_data(png_ptr,&local_48,7);
      png_calculate_crc(png_ptr,&local_48,7);
      apVar7 = local_40;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
      pVar1 = png_ptr->crc;
      png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_40[1] = (char)(pVar1 >> 0x10);
      local_40[0] = (char)(pVar1 >> 0x18);
      local_40[2] = (char)(pVar1 >> 8);
      local_40._4_4_ = apVar7._4_4_;
      local_40[3] = (char)pVar1;
      png_write_data(png_ptr,local_40,4);
    }
  }
  else {
    png_warning(png_ptr,"Invalid time specified for tIME chunk");
  }
  if (*(long *)(lVar6 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ac018` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3ac01c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3ac01c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ac01c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 4 | `0x3ac028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3ac028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ac02c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x3ac02c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3ac034` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 9 | `0x3ac034` | **CBRANCH** | `` | `(ram, 0x3ac060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ac038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3ac038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ac03c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x3ac03c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3ac044` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 15 | `0x3ac044` | **CBRANCH** | `` | `(ram, 0x3ac060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3ac048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x3ac048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ac050` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Unsigned integer less-than (<) |
| 19 | `0x3ac050` | **CBRANCH** | `` | `(ram, 0x3ac060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ac054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x3ac054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ac058` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x3d, 1)` | Unsigned integer less-than (<) |
| 23 | `0x3ac05c` | **CBRANCH** | `` | `(ram, 0x3ac094, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3ac06c` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 25 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ac06c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ac06c` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x818903, 8)` | Direct copy/assignment of a value |
| 35 | `0x3ac06c` | **COPY** | `(unique, 0x10000131, 1)` | `(stack, 0xffffffffffffffba, 1)` | Direct copy/assignment of a value |
| 36 | `0x3ac06c` | **COPY** | `(unique, 0x10000134, 1)` | `(stack, 0xffffffffffffffbb, 1)` | Direct copy/assignment of a value |
| 37 | `0x3ac06c` | **COPY** | `(unique, 0x10000137, 1)` | `(stack, 0xffffffffffffffbc, 1)` | Direct copy/assignment of a value |
| 38 | `0x3ac06c` | **COPY** | `(unique, 0x1000013a, 1)` | `(stack, 0xffffffffffffffbe, 1)` | Direct copy/assignment of a value |
| 39 | `0x3ac070` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 40 | `0x3ac070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (unique, 0x10000086, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (unique, 0x74700, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x10000131, 1), (unique, 0x10000132, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x10000134, 1), (unique, 0x10000135, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x10000137, 1), (unique, 0x10000138, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (unique, 0x4a100, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x1000013a, 1), (unique, 0x1000013b, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3ac070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ac070` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 51 | `0x3ac078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 52 | `0x3ac07c` | **CBRANCH** | `` | `(ram, 0x3ac178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3ac090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x3ac094` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 55 | `0x3ac094` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ac0a8` | **SUBPIECE** | `(unique, 0x10000086, 1)` | `(unique, 0x1000011a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x3ac0a8` | **INT_RIGHT** | `(unique, 0x1000011a, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x3ac0ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x3ac0b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x3ac0b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ac0bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x3ac0bc` | **CBRANCH** | `` | `(ram, 0x3ac070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ac0bc` | **COPY** | `(unique, 0x10000132, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 64 | `0x3ac0bc` | **COPY** | `(unique, 0x10000135, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 65 | `0x3ac0bc` | **COPY** | `(unique, 0x10000138, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 66 | `0x3ac0bc` | **COPY** | `(unique, 0x1000013b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 67 | `0x3ac0d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ac0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 69 | `0x3ac0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 71 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 72 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 73 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 74 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 75 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 76 | `0x3ac0e4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 77 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 81 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x74, 1)` | Direct copy/assignment of a value |
| 82 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 83 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 84 | `0x3ac0e4` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 85 | `0x3ac0e8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ac0e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3ac0ec` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 88 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x10000086, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x74700, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x10000132, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x10000135, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x10000138, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x4a100, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x1000013b, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ac0ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ac0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74494d45, 4)` | Store value to memory address |
| 98 | `0x3ac0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3ac100` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ac100` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ac110` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 110 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ac110` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ac118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ac124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 121 | `0x3ac124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3ac128` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 123 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ac128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ac12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ac138` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 134 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ac138` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ac138` | **COPY** | `(unique, 0x10000128, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 144 | `0x3ac13c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3ac13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ac144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 147 | `0x3ac144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3ac148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ac160` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000011c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x3ac160` | **INT_RIGHT** | `(unique, 0x1000011c, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x3ac164` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x3ac164` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 153 | `0x3ac164` | **INT_RIGHT** | `(unique, 0x10000120, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x3ac164` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 155 | `0x3ac164` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 156 | `0x3ac168` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x3ac168` | **PIECE** | `(stack, 0xffffffffffffffc0, 3)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)` | Concatenate two values into a larger one |
| 158 | `0x3ac168` | **INT_RIGHT** | `(unique, 0x10000124, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x3ac168` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 160 | `0x3ac16c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x3ac16c` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000128, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x3ac16c` | **PIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)` | Concatenate two values into a larger one |
| 163 | `0x3ac16c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 164 | `0x3ac16c` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 165 | `0x3ac170` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 166 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ac170` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ac174` | **BRANCH** | `` | `(ram, 0x3ac070, 1)` | Unconditional jump to target address |
| 176 | `0x3ac178` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 177 | `0x3ac178` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 178 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3ac178` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x10000048, 8) | ? | — | 23 | 309 | 286 |
| local_45 | (unique, 0x10000134, 1) | ? | — | 620 | 774 | 154 |
| local_45 | (unique, 0x10000135, 1) | ? | — | 612 | 775 | 163 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 618 | 618 | 0 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 618 | 774 | 156 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 619 | 620 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 612 | 613 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 613 | 614 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 614 | 615 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 615 | 616 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 616 | 617 | 1 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 617 | 620 | 3 |
| local_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 619 | 619 | 0 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 81 | 781 | 700 |
| local_46 | (unique, 0x10000131, 1) | ? | — | 611 | 771 | 160 |
| local_46 | (unique, 0x10000132, 1) | ? | — | 603 | 772 | 169 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 609 | 609 | 0 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 609 | 771 | 162 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 610 | 611 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 603 | 604 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 604 | 605 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 605 | 606 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 606 | 607 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 607 | 608 | 1 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 608 | 611 | 3 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 610 | 610 | 0 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 65 | 778 | 713 |
| local_47 | (unique, 0x74700, 1) | ? | — | 340 | 602 | 262 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 600 | 600 | 0 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 600 | 602 | 2 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 601 | 602 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 594 | 595 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 595 | 596 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 596 | 597 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 597 | 598 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 598 | 599 | 1 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 599 | 602 | 3 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 601 | 601 | 0 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 47 | 775 | 728 |
| local_48 | (unique, 0x10000086, 1) | ? | — | 584 | 593 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 591 | 591 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 591 | 593 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 592 | 593 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 585 | 586 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 586 | 587 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 587 | 588 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 588 | 589 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 589 | 590 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 590 | 593 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 592 | 592 | 0 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 29 | 772 | 743 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 668 | 670 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 668 | 670 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 669 | 670 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 662 | 753 | 91 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 662 | 663 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 663 | 664 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 664 | 665 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 665 | 666 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 666 | 769 | 103 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 661 | 667 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 667 | 670 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 669 | 669 | 0 |
| local_42 | (unique, 0x1000013a, 1) | ? | — | 647 | 780 | 133 |
| local_42 | (unique, 0x1000013b, 1) | ? | — | 639 | 781 | 142 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 645 | 645 | 0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 645 | 780 | 135 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 646 | 647 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 639 | 640 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 640 | 641 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 641 | 642 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 642 | 643 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 643 | 644 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 644 | 647 | 3 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 646 | 646 | 0 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 258 | 764 | 506 |
| local_43 | (unique, 0x4a100, 1) | ? | — | 169 | 638 | 469 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 636 | 636 | 0 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 636 | 638 | 2 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 637 | 638 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 630 | 631 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 631 | 632 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 632 | 633 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 633 | 634 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 634 | 635 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 635 | 638 | 3 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 637 | 637 | 0 |
| local_44 | (unique, 0x10000137, 1) | ? | — | 629 | 777 | 148 |
| local_44 | (unique, 0x10000138, 1) | ? | — | 621 | 778 | 157 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 627 | 627 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 627 | 777 | 150 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 628 | 629 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 621 | 622 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 622 | 623 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 623 | 624 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 624 | 625 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 625 | 626 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 626 | 629 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 628 | 628 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 679 | 655 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 677 | 679 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 114 | 679 | 565 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 671 | 672 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 672 | 673 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 673 | 674 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 674 | 675 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 675 | 676 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 676 | 679 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 678 | 678 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 105 | 744 | 639 |
| mod_time | (register, 0x4008, 8) | ? | — | 729 | 734 | 5 |
| apVar7 | (unique, 0x10000128, 8) | ? | — | 658 | 769 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| mod_time | typedef png_const_timep png_time * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_45 | (stack, 0xffffffffffffffbb, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_46 | (stack, 0xffffffffffffffba, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_47 | (stack, 0xffffffffffffffb9, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3ac070 | INDIRECT@0x3ac178 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3ac070 | INT_EQUAL@0x3ac078, INDIRECT@0x3ac178 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 241

## Decompiler AST

Nodes: 385 | Edges: 384

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ac004 | — |
| block_1 | BlockNode | B1 | 0x3ac038 | — |
| block_2 | BlockNode | B2 | 0x3ac048 | — |
| block_3 | BlockNode | B3 | 0x3ac054 | — |
| block_4 | BlockNode | B4 | 0x3ac094 | — |
| block_5 | BlockNode | B5 | 0x3ac0c0 | — |
| block_6 | BlockNode | B6 | 0x3ac060 | — |
| block_7 | BlockNode | B7 | 0x3ac070 | — |
| block_8 | BlockNode | B8 | 0x3ac178 | — |
| block_9 | BlockNode | B9 | 0x3ac080 | — |
| stmt_0 | StmtNode | call | 0x3ac018 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ac01c | 1 |
| expr_3 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ac01c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ac01c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3ac028 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ac028 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ac02c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ac02c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ac034 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ac034 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ac060, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3ac038 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ac038 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ac03c | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ac03c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ac044 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3ac044 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ac060, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3ac048 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ac048 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ac050 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3ac050 | 19 |
| expr_39 | ExprNode | None (ram, 0x3ac060, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3ac054 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ac054 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ac058 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x3d, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3ac05c | 23 |
| expr_47 | ExprNode | None (ram, 0x3ac094, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3ac06c | 24 |
| expr_49 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ac06c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x69, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ac06c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x69, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ac06c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x69, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ac06c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x69, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ac06c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x69, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ac06c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ac06c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x69, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ac06c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ac06c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ac06c | 34 |
| expr_69 | ExprNode | (unique, 0x1000008a, 8) (const, 0x818903, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ac06c | 35 |
| expr_71 | ExprNode | (unique, 0x10000131, 1) (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ac06c | 36 |
| expr_73 | ExprNode | (unique, 0x10000134, 1) (stack, 0xffffffffffffffbb, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ac06c | 37 |
| expr_75 | ExprNode | (unique, 0x10000137, 1) (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ac06c | 38 |
| expr_77 | ExprNode | (unique, 0x1000013a, 1) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ac070 | 39 |
| expr_79 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3ac070 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ac070 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (unique, 0x100... | — | — |
| stmt_84 | StmtNode | assignment | 0x3ac070 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (unique, 0x747... | — | — |
| stmt_86 | StmtNode | assignment | 0x3ac070 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffba, 1) (unique, 0x10000131, 1), (unique, 0x10000132, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x3ac070 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffbb, 1) (unique, 0x10000134, 1), (unique, 0x10000135, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x3ac070 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x10000137, 1), (unique, 0x10000138, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x3ac070 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (unique, 0x4a1... | — | — |
| stmt_94 | StmtNode | assignment | 0x3ac070 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x1000013a, 1), (unique, 0x1000013b, ... | — | — |
| stmt_96 | StmtNode | assignment | 0x3ac070 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x3ac070 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x3ac070 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ac078 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3ac07c | 52 |
| expr_105 | ExprNode | None (ram, 0x3ac178, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | return | 0x3ac090 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3ac094 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ac094 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ac0a8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000086, 1) (unique, 0x1000011a, 2), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ac0a8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011a, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ac0ac | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x3ac0b0 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ac0b0 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ac0bc | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3ac0bc | 62 |
| expr_125 | ExprNode | None (ram, 0x3ac070, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ac0bc | 63 |
| expr_127 | ExprNode | (unique, 0x10000132, 1) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ac0bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000135, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ac0bc | 65 |
| expr_131 | ExprNode | (unique, 0x10000138, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ac0bc | 66 |
| expr_133 | ExprNode | (unique, 0x1000013b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ac0d4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3ac0e0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ac0e0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ac0e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3ac0e4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3ac0e4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3ac0e4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x3ac0e4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3ac0e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3ac0e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3ac0e4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ac0e4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ac0e4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ac0e4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x7, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ac0e4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x74, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ac0e4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x49, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ac0e4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x4d, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ac0e4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x45, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ac0e8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d2, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ac0e8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3ac0ec | 87 |
| expr_175 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x3ac0ec | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x10000086, 1), (const, 0xd5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ac0ec | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb9, 1) (unique, 0x74700, 1), (const, 0xd5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ac0ec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffba, 1) (unique, 0x10000132, 1), (const, 0xd5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ac0ec | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbb, 1) (unique, 0x10000135, 1), (const, 0xd5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ac0ec | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x10000138, 1), (const, 0xd5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ac0ec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffbd, 1) (unique, 0x4a100, 1), (const, 0xd5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ac0ec | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x1000013b, 1), (const, 0xd5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ac0ec | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ac0ec | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xd5, 4) | — | — |
| stmt_194 | StmtNode | store | 0x3ac0fc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74494d45, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ac0fc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3ac100 | 99 |
| expr_199 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ac100 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xde, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ac100 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0xde, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ac100 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0xde, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ac100 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0xde, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ac100 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xde, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ac100 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xde, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ac100 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xde, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ac100 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ac100 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | — | — |
| stmt_218 | StmtNode | call | 0x3ac110 | 109 |
| expr_219 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x3ac110 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xe3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ac110 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0xe3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ac110 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0xe3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ac110 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0xe3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ac110 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ac110 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xe3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ac110 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xe3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ac110 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ac110 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ac118 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3ac124 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ac124 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_244 | StmtNode | call | 0x3ac128 | 122 |
| expr_245 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_246 | StmtNode | assignment | 0x3ac128 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xf3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ac128 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0xf3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ac128 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0xf3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ac128 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0xf3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ac128 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xf3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ac128 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xf3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ac128 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ac128 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ac128 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ac12c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3ac138 | 133 |
| expr_267 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x3ac138 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ac138 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x100, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ac138 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ac138 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x100, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ac138 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ac138 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x100, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ac138 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ac138 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ac138 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ac138 | 143 |
| expr_287 | ExprNode | (unique, 0x10000128, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3ac13c | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ac13c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3ac144 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ac144 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ac148 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ac160 | 149 |
| expr_299 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000011c, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ac160 | 150 |
| expr_301 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ac164 | 151 |
| expr_303 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000120, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ac164 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc0, 2) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3ac164 | 153 |
| expr_307 | ExprNode | (unique, 0x10000120, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ac164 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ac164 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ac168 | 156 |
| expr_313 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000124, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ac168 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 3) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x3ac168 | 158 |
| expr_317 | ExprNode | (unique, 0x10000124, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ac168 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ac16c | 160 |
| expr_321 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ac16c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000128, 8), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ac16c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x3ac16c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3ac16c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1) | — | — |
| stmt_330 | StmtNode | call | 0x3ac170 | 165 |
| expr_331 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x3ac170 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x123, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ac170 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x123, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ac170 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x123, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ac170 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x123, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ac170 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x123, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ac170 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x123, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ac170 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x123, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ac170 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x123, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ac170 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x123, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x3ac174 | 175 |
| expr_351 | ExprNode | None (ram, 0x3ac070, 1) | — | — |
| stmt_352 | StmtNode | call | 0x3ac178 | 176 |
| expr_353 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_354 | StmtNode | return | 0x3ac178 | 177 |
| expr_355 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ac178 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x91, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ac178 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x91, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ac178 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x91, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ac178 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x91, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ac178 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x91, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ac178 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x91, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ac178 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x91, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ac178 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ac178 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ac018 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3ac01c | (unique, 0x1000013c, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3ac01c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ac01c | (unique, 0xc200, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8) | inferred |
| 4 | 0x3ac028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3ac028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 6 | 0x3ac02c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 7 | 0x3ac02c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x3ac034 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xc, 4) | inferred |
| 9 | 0x3ac034 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ac060, 1) |  | (ram, 0x3ac060, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x3ac038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3ac038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 12 | 0x3ac03c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 13 | 0x3ac03c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x3ac044 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x3ac044 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ac060, 1) |  | (ram, 0x3ac060, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x3ac048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x3ac048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 18 | 0x3ac050 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x18, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 19 | 0x3ac050 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ac060, 1) |  | (ram, 0x3ac060, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x3ac054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x3ac054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 22 | 0x3ac058 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x3d, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x3d, 1) | inferred |
| 23 | 0x3ac05c | if ((register, 0x105, 1)) goto (ram, 0x3ac094, 1) |  | (ram, 0x3ac094, 1), (register, 0x105, 1) | inferred |
| 24 | 0x3ac06c | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000008a, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8) | inferred |
| 25 | 0x3ac06c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x69, 4) | inferred |
| 26 | 0x3ac06c | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x69, 4) | inferred |
| 27 | 0x3ac06c | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x69, 4) | inferred |
| 28 | 0x3ac06c | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x69, 4) | inferred |
| 29 | 0x3ac06c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x69, 4) | inferred |
| 30 | 0x3ac06c | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x69, 4) | inferred |
| 31 | 0x3ac06c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x69, 4) | inferred |
| 32 | 0x3ac06c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | inferred |
| 33 | 0x3ac06c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x69, 4) | inferred |
| 34 | 0x3ac06c | (unique, 0x1000008a, 8) = copy((const, 0x818903, 8)) | (unique, 0x1000008a, 8) | (const, 0x818903, 8) | inferred |
| 35 | 0x3ac06c | (unique, 0x10000131, 1) = copy((stack, 0xffffffffffffffba, 1)) | (unique, 0x10000131, 1) | (stack, 0xffffffffffffffba, 1) | inferred |
| 36 | 0x3ac06c | (unique, 0x10000134, 1) = copy((stack, 0xffffffffffffffbb, 1)) | (unique, 0x10000134, 1) | (stack, 0xffffffffffffffbb, 1) | inferred |
| 37 | 0x3ac06c | (unique, 0x10000137, 1) = copy((stack, 0xffffffffffffffbc, 1)) | (unique, 0x10000137, 1) | (stack, 0xffffffffffffffbc, 1) | inferred |
| 38 | 0x3ac06c | (unique, 0x1000013a, 1) = copy((stack, 0xffffffffffffffbe, 1)) | (unique, 0x1000013a, 1) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 39 | 0x3ac070 | (unique, 0x10000144, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000144, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 40 | 0x3ac070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3ac070 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (unique, 0x10000086, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (unique, 0x10000086, 1), (stack, 0x... | inferred |
| 42 | 0x3ac070 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (unique, 0x74700, 1), (stack, 0xfff... | inferred |
| 43 | 0x3ac070 | (stack, 0xffffffffffffffba, 1) = phi((unique, 0x10000131, 1), (unique, 0x10000132, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x10000131, 1), (unique, 0x10000132, 1), (stack, 0xfffffff... | inferred |
| 44 | 0x3ac070 | (stack, 0xffffffffffffffbb, 1) = phi((unique, 0x10000134, 1), (unique, 0x10000135, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x10000134, 1), (unique, 0x10000135, 1), (stack, 0xfffffff... | inferred |
| 45 | 0x3ac070 | (stack, 0xffffffffffffffbc, 1) = phi((unique, 0x10000137, 1), (unique, 0x10000138, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x10000137, 1), (unique, 0x10000138, 1), (stack, 0xfffffff... | inferred |
| 46 | 0x3ac070 | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (unique, 0x4a100, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (unique, 0x4a100, 1), (stack, 0xfff... | inferred |
| 47 | 0x3ac070 | (stack, 0xffffffffffffffbe, 1) = phi((unique, 0x1000013a, 1), (unique, 0x1000013b, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x1000013a, 1), (unique, 0x1000013b, 1), (stack, 0xfffffff... | inferred |
| 48 | 0x3ac070 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 49 | 0x3ac070 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (stack, 0xff... | inferred |
| 50 | 0x3ac070 | (unique, 0xc200, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8) | inferred |
| 51 | 0x3ac078 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 52 | 0x3ac07c | if ((register, 0x108, 1)) goto (ram, 0x3ac178, 1) |  | (ram, 0x3ac178, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3ac090 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x3ac094 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 55 | 0x3ac094 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3ac0a8 | (unique, 0x10000086, 1) = subpiece((unique, 0x1000011a, 2), (const, 0x0, 4)) | (unique, 0x10000086, 1) | (unique, 0x1000011a, 2), (const, 0x0, 4) | inferred |
| 57 | 0x3ac0a8 | (unique, 0x1000011a, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x1000011a, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 58 | 0x3ac0ac | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 59 | 0x3ac0b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x3ac0b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8) | inferred |
| 61 | 0x3ac0bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3ac0bc | if ((unique, 0x31600, 1)) goto (ram, 0x3ac070, 1) |  | (ram, 0x3ac070, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3ac0bc | (unique, 0x10000132, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000132, 1) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x3ac0bc | (unique, 0x10000135, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000135, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x3ac0bc | (unique, 0x10000138, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000138, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x3ac0bc | (unique, 0x1000013b, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000013b, 1) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x3ac0d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 68 | 0x3ac0e0 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 69 | 0x3ac0e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 70 | 0x3ac0e4 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 71 | 0x3ac0e4 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 72 | 0x3ac0e4 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 73 | 0x3ac0e4 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 74 | 0x3ac0e4 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 75 | 0x3ac0e4 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 76 | 0x3ac0e4 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 77 | 0x3ac0e4 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x3ac0e4 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x3ac0e4 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x3ac0e4 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x7, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x7, 1) | inferred |
| 81 | 0x3ac0e4 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x74, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x74, 1) | inferred |
| 82 | 0x3ac0e4 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x49, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x49, 1) | inferred |
| 83 | 0x3ac0e4 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x4d, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x4d, 1) | inferred |
| 84 | 0x3ac0e4 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x45, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x45, 1) | inferred |
| 85 | 0x3ac0e8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x100000d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 86 | 0x3ac0e8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3ac0ec | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 88 | 0x3ac0ec | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x10000086, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x10000086, 1), (const, 0xd5, 4) | inferred |
| 89 | 0x3ac0ec | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x74700, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x74700, 1), (const, 0xd5, 4) | inferred |
| 90 | 0x3ac0ec | (stack, 0xffffffffffffffba, 1) = indirect((unique, 0x10000132, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x10000132, 1), (const, 0xd5, 4) | inferred |
| 91 | 0x3ac0ec | (stack, 0xffffffffffffffbb, 1) = indirect((unique, 0x10000135, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x10000135, 1), (const, 0xd5, 4) | inferred |
| 92 | 0x3ac0ec | (stack, 0xffffffffffffffbc, 1) = indirect((unique, 0x10000138, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x10000138, 1), (const, 0xd5, 4) | inferred |
| 93 | 0x3ac0ec | (stack, 0xffffffffffffffbd, 1) = indirect((unique, 0x4a100, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbd, 1) | (unique, 0x4a100, 1), (const, 0xd5, 4) | inferred |
| 94 | 0x3ac0ec | (stack, 0xffffffffffffffbe, 1) = indirect((unique, 0x1000013b, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x1000013b, 1), (const, 0xd5, 4) | inferred |
| 95 | 0x3ac0ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4) | inferred |
| 96 | 0x3ac0ec | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xd5, 4) | inferred |
| 97 | 0x3ac0fc | *((unique, 0xc000, 8)) = (const, 0x74494d45, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74494d45, 4) | exact |
| 98 | 0x3ac0fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 99 | 0x3ac100 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x3ac100 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xde, 4) | inferred |
| 101 | 0x3ac100 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xde, 4) | inferred |
| 102 | 0x3ac100 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xde, 4) | inferred |
| 103 | 0x3ac100 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xde, 4) | inferred |
| 104 | 0x3ac100 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xde, 4) | inferred |
| 105 | 0x3ac100 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xde, 4) | inferred |
| 106 | 0x3ac100 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xde, 4) | inferred |
| 107 | 0x3ac100 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | inferred |
| 108 | 0x3ac100 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | inferred |
| 109 | 0x3ac110 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 110 | 0x3ac110 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xe3, 4) | inferred |
| 111 | 0x3ac110 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xe3, 4) | inferred |
| 112 | 0x3ac110 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xe3, 4) | inferred |
| 113 | 0x3ac110 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xe3, 4) | inferred |
| 114 | 0x3ac110 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xe3, 4) | inferred |
| 115 | 0x3ac110 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xe3, 4) | inferred |
| 116 | 0x3ac110 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xe3, 4) | inferred |
| 117 | 0x3ac110 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4) | inferred |
| 118 | 0x3ac110 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | inferred |
| 119 | 0x3ac118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 120 | 0x3ac124 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 121 | 0x3ac124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 122 | 0x3ac128 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x7, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 123 | 0x3ac128 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xf3, 4) | inferred |
| 124 | 0x3ac128 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xf3, 4) | inferred |
| 125 | 0x3ac128 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xf3, 4) | inferred |
| 126 | 0x3ac128 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xf3, 4) | inferred |
| 127 | 0x3ac128 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xf3, 4) | inferred |
| 128 | 0x3ac128 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xf3, 4) | inferred |
| 129 | 0x3ac128 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xf3, 4) | inferred |
| 130 | 0x3ac128 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4) | inferred |
| 131 | 0x3ac128 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | inferred |
| 132 | 0x3ac12c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 133 | 0x3ac138 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x7, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 134 | 0x3ac138 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x100, 4) | inferred |
| 135 | 0x3ac138 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x100, 4) | inferred |
| 136 | 0x3ac138 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x100, 4) | inferred |
| 137 | 0x3ac138 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x100, 4) | inferred |
| 138 | 0x3ac138 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x100, 4) | inferred |
| 139 | 0x3ac138 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x100, 4) | inferred |
| 140 | 0x3ac138 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x100, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x100, 4) | inferred |
| 141 | 0x3ac138 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x100, 4) | inferred |
| 142 | 0x3ac138 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x100, 4) | inferred |
| 143 | 0x3ac138 | (unique, 0x10000128, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000128, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 144 | 0x3ac13c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3ac13c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 146 | 0x3ac144 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 147 | 0x3ac144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 148 | 0x3ac148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 149 | 0x3ac160 | (unique, 0x74700, 1) = subpiece((unique, 0x1000011c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000011c, 4), (const, 0x0, 4) | inferred |
| 150 | 0x3ac160 | (unique, 0x1000011c, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x1000011c, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 151 | 0x3ac164 | (unique, 0x74700, 1) = subpiece((unique, 0x10000120, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000120, 4), (const, 0x0, 4) | inferred |
| 152 | 0x3ac164 | (stack, 0xffffffffffffffc0, 2) = piece((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 153 | 0x3ac164 | (unique, 0x10000120, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000120, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 154 | 0x3ac164 | (stack, 0xffffffffffffffc1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1) | inferred |
| 155 | 0x3ac164 | (stack, 0xffffffffffffffc0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1) | inferred |
| 156 | 0x3ac168 | (unique, 0x74700, 1) = subpiece((unique, 0x10000124, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000124, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3ac168 | (stack, 0xffffffffffffffc0, 3) = piece((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)) | (stack, 0xffffffffffffffc0, 3) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2) | inferred |
| 158 | 0x3ac168 | (unique, 0x10000124, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000124, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 159 | 0x3ac168 | (stack, 0xffffffffffffffc2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1) | inferred |
| 160 | 0x3ac16c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 161 | 0x3ac16c | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x10000128, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000128, 8), (const, 0x4, 4) | inferred |
| 162 | 0x3ac16c | (stack, 0xffffffffffffffc0, 4) = piece((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3) | inferred |
| 163 | 0x3ac16c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 164 | 0x3ac16c | (stack, 0xffffffffffffffc3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1) | inferred |
| 165 | 0x3ac170 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 166 | 0x3ac170 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x123, 4) | inferred |
| 167 | 0x3ac170 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x123, 4) | inferred |
| 168 | 0x3ac170 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x123, 4) | inferred |
| 169 | 0x3ac170 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x123, 4) | inferred |
| 170 | 0x3ac170 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x123, 4) | inferred |
| 171 | 0x3ac170 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x123, 4) | inferred |
| 172 | 0x3ac170 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x123, 4) | inferred |
| 173 | 0x3ac170 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x123, 4) | inferred |
| 174 | 0x3ac170 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x123, 4) | inferred |
| 175 | 0x3ac174 | branch((ram, 0x3ac070, 1)) |  | (ram, 0x3ac070, 1) | inferred |
| 176 | 0x3ac178 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 177 | 0x3ac178 | return  |  | (const, 0x1, 4) | inferred |
| 178 | 0x3ac178 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x91, 4) | inferred |
| 179 | 0x3ac178 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x91, 4) | inferred |
| 180 | 0x3ac178 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x91, 4) | inferred |
| 181 | 0x3ac178 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x91, 4) | inferred |
| 182 | 0x3ac178 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x91, 4) | inferred |
| 183 | 0x3ac178 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x91, 4) | inferred |
| 184 | 0x3ac178 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x91, 4) | inferred |
| 185 | 0x3ac178 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | inferred |
| 186 | 0x3ac178 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac004\n0x3ac034"]
    BB1["Block 1\n0x3ac038\n0x3ac044"]
    BB2["Block 2\n0x3ac048\n0x3ac050"]
    BB3["Block 3\n0x3ac054\n0x3ac05c"]
    BB4["Block 4\n0x3ac094\n0x3ac0bc"]
    BB5["Block 5\n0x3ac0c0\n0x3ac174"]
    BB6["Block 6\n0x3ac060\n0x3ac06c"]
    BB7["Block 7\n0x3ac070\n0x3ac07c"]
    BB8["Block 8\n0x3ac178\n0x3ac178"]
    BB9["Block 9\n0x3ac080\n0x3ac090"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ac004 | 0x3ac034 | 0 | 2 |
| 1 | 0x3ac038 | 0x3ac044 | 1 | 2 |
| 2 | 0x3ac048 | 0x3ac050 | 1 | 2 |
| 3 | 0x3ac054 | 0x3ac05c | 1 | 2 |
| 4 | 0x3ac094 | 0x3ac0bc | 1 | 2 |
| 5 | 0x3ac0c0 | 0x3ac174 | 1 | 1 |
| 6 | 0x3ac060 | 0x3ac06c | 4 | 1 |
| 7 | 0x3ac070 | 0x3ac07c | 3 | 2 |
| 8 | 0x3ac178 | 0x3ac178 | 1 | 0 |
| 9 | 0x3ac080 | 0x3ac090 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac004\n0x3ac037"]
    BB1["Block 1\n0x3ac038\n0x3ac047"]
    BB2["Block 2\n0x3ac048\n0x3ac053"]
    BB3["Block 3\n0x3ac054\n0x3ac05f"]
    BB4["Block 4\n0x3ac060\n0x3ac06f"]
    BB5["Block 5\n0x3ac070\n0x3ac07f"]
    BB6["Block 6\n0x3ac080\n0x3ac093"]
    BB7["Block 7\n0x3ac094\n0x3ac0bf"]
    BB8["Block 8\n0x3ac0c0\n0x3ac177"]
    BB9["Block 9\n0x3ac178\n0x3ac17b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ac004 | 0x3ac037 | 13 |
| 1 | 0x3ac038 | 0x3ac047 | 4 |
| 2 | 0x3ac048 | 0x3ac053 | 3 |
| 3 | 0x3ac054 | 0x3ac05f | 3 |
| 4 | 0x3ac060 | 0x3ac06f | 4 |
| 5 | 0x3ac070 | 0x3ac07f | 4 |
| 6 | 0x3ac080 | 0x3ac093 | 5 |
| 7 | 0x3ac094 | 0x3ac0bf | 11 |
| 8 | 0x3ac0c0 | 0x3ac177 | 46 |
| 9 | 0x3ac178 | 0x3ac17b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | mod_time | typedef png_const_timep png_time * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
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
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_tIME["png_write_tIME"]
    png_write_tIME_caller["png_write_tIME"]
    png_write_tIME_caller --> png_write_tIME
    None_callee[""]
    png_write_tIME -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_tIME -->|"call"| png_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_tIME -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_tIME -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tIME -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tIME -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tIME -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tIME -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_tIME -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_tIME` | `—` | `0x331130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3ac018` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3ac06c` | No | Yes | png_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3ac0ec` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3ac100` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ac110` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ac128` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ac138` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ac170` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ac178` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949948` | — | — | DATA | No | Yes |
| `0x33113c` | png_write_tIME | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8e8` | — | — | INDIRECTION | No | Yes |
| `0x896da0` | — | — | DATA | No | Yes |
