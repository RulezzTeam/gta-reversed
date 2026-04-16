# Function: `png_write_chunk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8a9c` |
| **Signature** | `void png_write_chunk(png_structrp png_ptr, png_const_bytep chunk_string, png_const_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x3a8a9c` .. `0x3a8c03` |

## Function Metadata

**Comment:**

pngwutil.c:193
DWARF DIE: 18d5ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8a9c
 * Signature: void png_write_chunk(png_structrp png_ptr, png_const_bytep chunk_string, png_const_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: byte | byte
 */

/* pngwutil.c:193
   DWARF DIE: 18d5ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_chunk(png_structrp png_ptr,png_const_bytep chunk_string,png_const_bytep data,
                    png_size_t length)

{
  png_uint_32 pVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  png_byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
  if (png_ptr != (png_structrp)0x0) {
    if (length >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"length exceeds PNG maximum");
    }
    local_4c = *chunk_string;
    local_4b = chunk_string[1];
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): 0] */
    local_4a = chunk_string[2];
    local_49 = chunk_string[3];
    png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_4f = (undefined1)(length >> 0x10);
    uVar3 = (uint)local_4c;
    local_50 = (png_byte)(length >> 0x18);
    uVar4 = (uint)local_4b;
    local_4e = (undefined1)(length >> 8);
    uVar5 = (uint)local_4a;
    local_4d = (undefined1)length;
    uVar6 = (uint)local_49;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_write_data(png_ptr,&local_50,8);
    png_ptr->chunk_name = uVar3 << 0x18 | uVar4 << 0x10 | uVar5 << 8 | uVar6;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,&local_4c,4);
    png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    if ((data != (png_const_bytep)0x0) && (length != 0)) {
      png_write_data(png_ptr,data,length);
      png_calculate_crc(png_ptr,data,length);
    }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): 0] */
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_50 = (png_byte)(pVar1 >> 0x18);
    local_4f = (undefined1)(pVar1 >> 0x10);
    local_4e = (undefined1)(pVar1 >> 8);
    local_4d = (undefined1)pVar1;
    png_write_data(png_ptr,&local_50,4);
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
| 0 | `0x3a8a9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a8a9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a8ab4` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3a8ab8` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x3a8ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a8ab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 6 | `0x3a8acc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3a8acc` | **CBRANCH** | `` | `(ram, 0x3a8bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a8ad0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4018, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x3a8ad4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3a8ad4` | **CBRANCH** | `` | `(ram, 0x3a8bf4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a8ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x3a8adc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3a8adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3a8ae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3a8ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x3a8ae8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3a8ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x3a8aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 19 | `0x3a8aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a8af4` | **SUBPIECE** | `(unique, 0x100000c2, 1)` | `(unique, 0x10000138, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3a8af4` | **INT_RIGHT** | `(unique, 0x10000138, 8)` | `(register, 0x4018, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3a8afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a8b00` | **INT_LEFT** | `(register, 0x4060, 4)` | `(unique, 0x10000088, 4), (const, 0x18, 4)` | Left bit shift |
| 24 | `0x3a8b08` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 25 | `0x3a8b08` | **INT_OR** | `(unique, 0x28800, 4)` | `(register, 0x4060, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 26 | `0x3a8b08` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3a8b08` | **INT_ZEXT** | `(unique, 0x10000088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3a8b0c` | **SUBPIECE** | `(unique, 0x100000ce, 1)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x3a8b0c` | **INT_RIGHT** | `(unique, 0x10000140, 8)` | `(register, 0x4018, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x3a8b14` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x3a8b14` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 32 | `0x3a8b14` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3a8b24` | **SUBPIECE** | `(unique, 0x100000da, 1)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3a8b24` | **INT_RIGHT** | `(unique, 0x10000148, 8)` | `(register, 0x4018, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x3a8b28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x3a8b38` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 37 | `0x3a8b38` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3a8b40` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 39 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x100000ce, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x100000c2, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x100000da, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x4a100, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(unique, 0x4a100, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(unique, 0x4a100, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(unique, 0x4a100, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a8b40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a8b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 49 | `0x3a8b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a8b4c` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a8b5c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 61 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a8b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3a8b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 71 | `0x3a8b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3a8b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x3a8b68` | **CBRANCH** | `` | `(ram, 0x3a8b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a8b6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3a8b6c` | **CBRANCH** | `` | `(ram, 0x3a8b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3a8b7c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 77 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3a8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3a8b8c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 87 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3a8b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3a8b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x3a8b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3a8b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3a8b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3a8b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3a8b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a8b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3a8b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 104 | `0x3a8b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3a8bb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000150, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3a8bb4` | **INT_RIGHT** | `(unique, 0x10000150, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x3a8bb8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000154, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3a8bb8` | **INT_RIGHT** | `(unique, 0x10000154, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x3a8bbc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000158, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3a8bbc` | **INT_RIGHT** | `(unique, 0x10000158, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x3a8bc0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3a8bc4` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 113 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3a8bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a8bc8` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 123 | `0x3a8bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3a8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3a8bc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 134 | `0x3a8bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 135 | `0x3a8bd4` | **CBRANCH** | `` | `(ram, 0x3a8bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3a8bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x3a8bf0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 138 | `0x3a8bf0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 139 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3a8bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3a8c00` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 149 | `0x3a8c00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 150 | `0x3a8c00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3a8c00` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x818929, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 184 | 808 | 624 |
| png_ptr | (register, 0x4000, 8) | ? | — | 40 | 802 | 762 |
| chunk_string | (register, 0x4008, 8) | ? | — | 46 | 55 | 9 |
| data | (register, 0x4010, 8) | ? | — | 169 | 182 | 13 |
| length | (register, 0x4018, 8) | ? | — | 42 | 805 | 763 |
| uVar5 | (register, 0x4050, 4) | ? | — | 124 | 503 | 379 |
| uVar4 | (register, 0x4048, 4) | ? | — | 97 | 489 | 392 |
| uVar3 | (unique, 0x10000088, 4) | ? | — | 79 | 577 | 498 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 33 | 293 | 260 |
| local_4f | (unique, 0x74700, 1) | ? | — | 332 | 634 | 302 |
| local_4f | (unique, 0x100000c2, 1) | ? | — | 597 | 629 | 32 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 637 | 637 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 629 | 630 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 630 | 631 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 631 | 632 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 632 | 633 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 633 | 633 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 634 | 637 | 3 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 635 | 637 | 2 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 635 | 635 | 0 |
| local_4e | (unique, 0x74700, 1) | ? | — | 333 | 644 | 311 |
| local_4e | (unique, 0x100000da, 1) | ? | — | 609 | 639 | 30 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 647 | 647 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 639 | 640 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 640 | 641 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 641 | 642 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 642 | 643 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 643 | 643 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 644 | 647 | 3 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 645 | 647 | 2 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 645 | 645 | 0 |
| local_50 | (unique, 0x74700, 1) | ? | — | 331 | 624 | 293 |
| local_50 | (unique, 0x100000ce, 1) | ? | — | 603 | 619 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 627 | 627 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 619 | 620 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 620 | 621 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 621 | 622 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 622 | 623 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 623 | 623 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 624 | 627 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 625 | 627 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 625 | 625 | 0 |
| local_4b | (unique, 0x4a100, 1) | ? | — | 49 | 669 | 620 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 677 | 677 | 0 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 669 | 670 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 670 | 671 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 671 | 676 | 5 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 672 | 673 | 1 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 673 | 676 | 3 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 674 | 676 | 2 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 674 | 677 | 3 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 675 | 677 | 2 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 675 | 675 | 0 |
| local_4a | (unique, 0x4a100, 1) | ? | — | 53 | 679 | 626 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 687 | 687 | 0 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 679 | 680 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 680 | 681 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 681 | 686 | 5 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 682 | 683 | 1 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 683 | 686 | 3 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 684 | 686 | 2 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 684 | 687 | 3 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 685 | 687 | 2 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 685 | 685 | 0 |
| local_4d | (unique, 0x74700, 1) | ? | — | 334 | 654 | 320 |
| local_4d | (unique, 0x74700, 1) | ? | — | 326 | 649 | 323 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 657 | 657 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 649 | 650 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 650 | 651 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 651 | 652 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 652 | 653 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 653 | 653 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 654 | 657 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 655 | 657 | 2 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 655 | 655 | 0 |
| local_4c | (unique, 0x4a100, 1) | ? | — | 46 | 659 | 613 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 667 | 667 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 659 | 660 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 660 | 661 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 661 | 666 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 662 | 663 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 663 | 666 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 664 | 666 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 664 | 667 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 665 | 667 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 665 | 665 | 0 |
| local_49 | (unique, 0x4a100, 1) | ? | — | 56 | 689 | 633 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 697 | 697 | 0 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 689 | 690 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 690 | 691 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 691 | 696 | 5 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 692 | 693 | 1 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 693 | 696 | 3 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 694 | 696 | 2 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 694 | 697 | 3 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 695 | 697 | 2 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 695 | 695 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 707 | 673 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 699 | 700 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 700 | 701 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 701 | 706 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 702 | 703 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 703 | 706 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 704 | 706 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 704 | 707 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 220 | 707 | 487 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 705 | 705 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 698 | 698 | 0 |
| uVar6 | (register, 0x4058, 4) | ? | — | 149 | 516 | 367 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| chunk_string | typedef png_const_bytep png_byte * | 1 |
| data | typedef png_const_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | 0x3a8b90 | INDIRECT@0x3a8bc4 |
| local_4b | (stack, 0xffffffffffffffb5, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | 0x3a8b90 | INDIRECT@0x3a8bc4 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x3a8b90 | INDIRECT@0x3a8bc4 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | 0x3a8b90 | INDIRECT@0x3a8bc4 |
| local_49 | (stack, 0xffffffffffffffb7, 1) | 0x3a8bc8 | INDIRECT@0x3a8bf0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a8b90 | INDIRECT@0x3a8bc4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3a8bc8 | INT_EQUAL@0x3a8bd0, INDIRECT@0x3a8bf0 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 237

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8a9c | — |
| block_1 | BlockNode | B1 | 0x3a8ad0 | — |
| block_2 | BlockNode | B2 | 0x3a8bf4 | — |
| block_3 | BlockNode | B3 | 0x3a8ad8 | — |
| block_4 | BlockNode | B4 | 0x3a8b6c | — |
| block_5 | BlockNode | B5 | 0x3a8b70 | — |
| block_6 | BlockNode | B6 | 0x3a8b90 | — |
| block_7 | BlockNode | B7 | 0x3a8bc8 | — |
| block_8 | BlockNode | B8 | 0x3a8bf0 | — |
| block_9 | BlockNode | B9 | 0x3a8bd8 | — |
| stmt_0 | StmtNode | assignment | 0x3a8a9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a8a9c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3a8ab4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a8ab8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a8ab8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a8ab8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a8acc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a8acc | 7 |
| expr_15 | ExprNode | None (ram, 0x3a8bc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a8ad0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 8), (const, 0x1f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a8ad4 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3a8ad4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a8bf4, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3a8ad8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a8adc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a8adc | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a8ae4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3a8ae4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a8ae8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3a8ae8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a8aec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a8aec | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a8af4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a8af4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000138, 8) (register, 0x4018, 8), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a8afc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a8b00 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 4) (unique, 0x10000088, 4), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a8b08 | 24 |
| expr_49 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a8b08 | 25 |
| expr_51 | ExprNode | (unique, 0x28800, 4) (register, 0x4060, 4), (unique, 0x28200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a8b08 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a8b08 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a8b0c | 28 |
| expr_57 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a8b0c | 29 |
| expr_59 | ExprNode | (unique, 0x10000140, 8) (register, 0x4018, 8), (const, 0x18, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a8b14 | 30 |
| expr_61 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a8b14 | 31 |
| expr_63 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a8b14 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a8b24 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 1) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a8b24 | 34 |
| expr_69 | ExprNode | (unique, 0x10000148, 8) (register, 0x4018, 8), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a8b28 | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a8b38 | 36 |
| expr_73 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a8b38 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3a8b40 | 38 |
| expr_77 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x3a8b40 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x100000ce, 1), (const, 0x9b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a8b40 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x100000c2, 1), (const, 0x9b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a8b40 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x100000da, 1), (const, 0x9b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a8b40 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0x9b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a8b40 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 1) (unique, 0x4a100, 1), (const, 0x9b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a8b40 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb5, 1) (unique, 0x4a100, 1), (const, 0x9b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a8b40 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb6, 1) (unique, 0x4a100, 1), (const, 0x9b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a8b40 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb7, 1) (unique, 0x4a100, 1), (const, 0x9b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a8b40 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x9b, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3a8b48 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a8b48 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_100 | StmtNode | call | 0x3a8b4c | 50 |
| expr_101 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a8b4c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a8b4c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xa0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a8b4c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a8b4c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a8b4c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a8b4c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xa0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a8b4c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xa0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a8b4c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xa0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a8b4c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x3a8b5c | 60 |
| expr_121 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x3a8b5c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a8b5c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xa5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a8b5c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a8b5c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a8b5c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a8b5c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a8b5c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a8b5c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xa5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a8b5c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | — | — |
| stmt_140 | StmtNode | store | 0x3a8b64 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a8b64 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a8b68 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3a8b68 | 73 |
| expr_147 | ExprNode | None (ram, 0x3a8b90, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a8b6c | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3a8b6c | 75 |
| expr_151 | ExprNode | None (ram, 0x3a8b90, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3a8b7c | 76 |
| expr_153 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_154 | StmtNode | assignment | 0x3a8b7c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a8b7c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a8b7c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a8b7c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a8b7c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xb1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a8b7c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a8b7c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a8b7c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xb1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a8b7c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | call | 0x3a8b8c | 86 |
| expr_173 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_174 | StmtNode | assignment | 0x3a8b8c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xb6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a8b8c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xb6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a8b8c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xb6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a8b8c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a8b8c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a8b8c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xb6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a8b8c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xb6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a8b8c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a8b8c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4) | — | — |
| stmt_192 | StmtNode | load | 0x3a8b90 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a8b90 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3a8b90 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x3a8b90 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3a8b90 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x3a8b90 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x3a8b90 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3a8b98 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a8b98 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a8bb4 | 105 |
| expr_211 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000150, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a8bb4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000150, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a8bb8 | 107 |
| expr_215 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000154, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a8bb8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000154, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a8bbc | 109 |
| expr_219 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000158, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a8bbc | 110 |
| expr_221 | ExprNode | (unique, 0x10000158, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a8bc0 | 111 |
| expr_223 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x3a8bc4 | 112 |
| expr_225 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x3a8bc4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1), (const, 0xd3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a8bc4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1), (const, 0xd3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a8bc4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1), (const, 0xd3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a8bc4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0xd3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a8bc4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0xd3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a8bc4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0xd3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a8bc4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xd3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a8bc4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0xd3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a8bc4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a8bc8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3a8bc8 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a8bc8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3a8bc8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x3a8bc8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x3a8bc8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x3a8bc8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x3a8bc8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x3a8bc8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x3a8bc8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3a8bc8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x3a8bc8 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a8bd0 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x3a8bd4 | 135 |
| expr_271 | ExprNode | None (ram, 0x3a8bf0, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | return | 0x3a8bec | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | call | 0x3a8bf0 | 137 |
| expr_275 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_276 | StmtNode | return | 0x3a8bf0 | 138 |
| expr_277 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a8bf0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x105, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a8bf0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x105, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a8bf0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x105, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a8bf0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x105, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a8bf0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x105, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a8bf0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb5, 1) (stack, 0xffffffffffffffb5, 1), (const, 0x105, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a8bf0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x105, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a8bf0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb7, 1) (stack, 0xffffffffffffffb7, 1), (const, 0x105, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a8bf0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | — | — |
| stmt_296 | StmtNode | call | 0x3a8c00 | 148 |
| expr_297 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x3a8c00 | 149 |
| expr_299 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a8c00 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x112, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a8c00 | 151 |
| expr_303 | ExprNode | (unique, 0x100000f0, 8) (const, 0x818929, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8a9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x3a8a9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x3a8ab4 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x3a8ab8 | (unique, 0x1000015c, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 4 | 0x3a8ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a8ab8 | (unique, 0xc200, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8) | inferred |
| 6 | 0x3a8acc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a8acc | if ((unique, 0x31600, 1)) goto (ram, 0x3a8bc8, 1) |  | (ram, 0x3a8bc8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a8ad0 | (register, 0x4040, 8) = int_right((register, 0x4018, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (register, 0x4018, 8), (const, 0x1f, 8) | inferred |
| 9 | 0x3a8ad4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3a8ad4 | if ((unique, 0x31400, 1)) goto (ram, 0x3a8bf4, 1) |  | (ram, 0x3a8bf4, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x3a8ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x3a8adc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3a8adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3a8ae4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3a8ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x3a8ae8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3a8ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x3a8aec | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 19 | 0x3a8aec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 20 | 0x3a8af4 | (unique, 0x100000c2, 1) = subpiece((unique, 0x10000138, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 1) | (unique, 0x10000138, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3a8af4 | (unique, 0x10000138, 8) = int_right((register, 0x4018, 8), (const, 0x10, 4)) | (unique, 0x10000138, 8) | (register, 0x4018, 8), (const, 0x10, 4) | inferred |
| 22 | 0x3a8afc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 23 | 0x3a8b00 | (register, 0x4060, 4) = int_left((unique, 0x10000088, 4), (const, 0x18, 4)) | (register, 0x4060, 4) | (unique, 0x10000088, 4), (const, 0x18, 4) | inferred |
| 24 | 0x3a8b08 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 25 | 0x3a8b08 | (unique, 0x28800, 4) = int_or((register, 0x4060, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (register, 0x4060, 4), (unique, 0x28200, 4) | inferred |
| 26 | 0x3a8b08 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x3a8b08 | (unique, 0x10000088, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000088, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x3a8b0c | (unique, 0x100000ce, 1) = subpiece((unique, 0x10000140, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 1) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 29 | 0x3a8b0c | (unique, 0x10000140, 8) = int_right((register, 0x4018, 8), (const, 0x18, 4)) | (unique, 0x10000140, 8) | (register, 0x4018, 8), (const, 0x18, 4) | inferred |
| 30 | 0x3a8b14 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 31 | 0x3a8b14 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 32 | 0x3a8b14 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x3a8b24 | (unique, 0x100000da, 1) = subpiece((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x100000da, 1) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3a8b24 | (unique, 0x10000148, 8) = int_right((register, 0x4018, 8), (const, 0x8, 4)) | (unique, 0x10000148, 8) | (register, 0x4018, 8), (const, 0x8, 4) | inferred |
| 35 | 0x3a8b28 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3a8b38 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 37 | 0x3a8b38 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x3a8b40 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 39 | 0x3a8b40 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x100000ce, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x100000ce, 1), (const, 0x9b, 4) | inferred |
| 40 | 0x3a8b40 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x100000c2, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x100000c2, 1), (const, 0x9b, 4) | inferred |
| 41 | 0x3a8b40 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x100000da, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x100000da, 1), (const, 0x9b, 4) | inferred |
| 42 | 0x3a8b40 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0x9b, 4) | inferred |
| 43 | 0x3a8b40 | (stack, 0xffffffffffffffb4, 1) = indirect((unique, 0x4a100, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x4a100, 1), (const, 0x9b, 4) | inferred |
| 44 | 0x3a8b40 | (stack, 0xffffffffffffffb5, 1) = indirect((unique, 0x4a100, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb5, 1) | (unique, 0x4a100, 1), (const, 0x9b, 4) | inferred |
| 45 | 0x3a8b40 | (stack, 0xffffffffffffffb6, 1) = indirect((unique, 0x4a100, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb6, 1) | (unique, 0x4a100, 1), (const, 0x9b, 4) | inferred |
| 46 | 0x3a8b40 | (stack, 0xffffffffffffffb7, 1) = indirect((unique, 0x4a100, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb7, 1) | (unique, 0x4a100, 1), (const, 0x9b, 4) | inferred |
| 47 | 0x3a8b40 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x9b, 4) | inferred |
| 48 | 0x3a8b48 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 49 | 0x3a8b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 50 | 0x3a8b4c | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3a8b4c | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xa0, 4) | inferred |
| 52 | 0x3a8b4c | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xa0, 4) | inferred |
| 53 | 0x3a8b4c | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xa0, 4) | inferred |
| 54 | 0x3a8b4c | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xa0, 4) | inferred |
| 55 | 0x3a8b4c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xa0, 4) | inferred |
| 56 | 0x3a8b4c | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xa0, 4) | inferred |
| 57 | 0x3a8b4c | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xa0, 4) | inferred |
| 58 | 0x3a8b4c | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xa0, 4) | inferred |
| 59 | 0x3a8b4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | inferred |
| 60 | 0x3a8b5c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 61 | 0x3a8b5c | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xa5, 4) | inferred |
| 62 | 0x3a8b5c | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xa5, 4) | inferred |
| 63 | 0x3a8b5c | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xa5, 4) | inferred |
| 64 | 0x3a8b5c | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xa5, 4) | inferred |
| 65 | 0x3a8b5c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xa5, 4) | inferred |
| 66 | 0x3a8b5c | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xa5, 4) | inferred |
| 67 | 0x3a8b5c | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4) | inferred |
| 68 | 0x3a8b5c | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xa5, 4) | inferred |
| 69 | 0x3a8b5c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | inferred |
| 70 | 0x3a8b64 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 71 | 0x3a8b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 72 | 0x3a8b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3a8b68 | if ((unique, 0x31600, 1)) goto (ram, 0x3a8b90, 1) |  | (ram, 0x3a8b90, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3a8b6c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3a8b6c | if ((unique, 0x31600, 1)) goto (ram, 0x3a8b90, 1) |  | (ram, 0x3a8b90, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x3a8b7c | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 77 | 0x3a8b7c | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4) | inferred |
| 78 | 0x3a8b7c | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4) | inferred |
| 79 | 0x3a8b7c | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4) | inferred |
| 80 | 0x3a8b7c | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4) | inferred |
| 81 | 0x3a8b7c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xb1, 4) | inferred |
| 82 | 0x3a8b7c | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xb1, 4) | inferred |
| 83 | 0x3a8b7c | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xb1, 4) | inferred |
| 84 | 0x3a8b7c | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xb1, 4) | inferred |
| 85 | 0x3a8b7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4) | inferred |
| 86 | 0x3a8b8c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 87 | 0x3a8b8c | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xb6, 4) | inferred |
| 88 | 0x3a8b8c | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xb6, 4) | inferred |
| 89 | 0x3a8b8c | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xb6, 4) | inferred |
| 90 | 0x3a8b8c | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xb6, 4) | inferred |
| 91 | 0x3a8b8c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xb6, 4) | inferred |
| 92 | 0x3a8b8c | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xb6, 4) | inferred |
| 93 | 0x3a8b8c | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xb6, 4) | inferred |
| 94 | 0x3a8b8c | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xb6, 4) | inferred |
| 95 | 0x3a8b8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4) | inferred |
| 96 | 0x3a8b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x3a8b90 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (st... | inferred |
| 98 | 0x3a8b90 | (stack, 0xffffffffffffffb5, 1) = phi((stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (st... | inferred |
| 99 | 0x3a8b90 | (stack, 0xffffffffffffffb6, 1) = phi((stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (st... | inferred |
| 100 | 0x3a8b90 | (stack, 0xffffffffffffffb7, 1) = phi((stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (st... | inferred |
| 101 | 0x3a8b90 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 102 | 0x3a8b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 103 | 0x3a8b98 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 104 | 0x3a8b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 105 | 0x3a8bb4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000150, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000150, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3a8bb4 | (unique, 0x10000150, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000150, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 107 | 0x3a8bb8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000154, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000154, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3a8bb8 | (unique, 0x10000154, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000154, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 109 | 0x3a8bbc | (unique, 0x74700, 1) = subpiece((unique, 0x10000158, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000158, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3a8bbc | (unique, 0x10000158, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000158, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 111 | 0x3a8bc0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3a8bc4 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 113 | 0x3a8bc4 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74700, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1), (const, 0xd3, 4) | inferred |
| 114 | 0x3a8bc4 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74700, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1), (const, 0xd3, 4) | inferred |
| 115 | 0x3a8bc4 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74700, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1), (const, 0xd3, 4) | inferred |
| 116 | 0x3a8bc4 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0xd3, 4) | inferred |
| 117 | 0x3a8bc4 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0xd3, 4) | inferred |
| 118 | 0x3a8bc4 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0xd3, 4) | inferred |
| 119 | 0x3a8bc4 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xd3, 4) | inferred |
| 120 | 0x3a8bc4 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0xd3, 4) | inferred |
| 121 | 0x3a8bc4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | inferred |
| 122 | 0x3a8bc8 | (unique, 0x10000164, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000164, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 123 | 0x3a8bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x3a8bc8 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 125 | 0x3a8bc8 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 126 | 0x3a8bc8 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 127 | 0x3a8bc8 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 128 | 0x3a8bc8 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 129 | 0x3a8bc8 | (stack, 0xffffffffffffffb5, 1) = phi((stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1) | inferred |
| 130 | 0x3a8bc8 | (stack, 0xffffffffffffffb6, 1) = phi((stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1) | inferred |
| 131 | 0x3a8bc8 | (stack, 0xffffffffffffffb7, 1) = phi((stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1) | inferred |
| 132 | 0x3a8bc8 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 133 | 0x3a8bc8 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 134 | 0x3a8bd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 135 | 0x3a8bd4 | if ((register, 0x108, 1)) goto (ram, 0x3a8bf0, 1) |  | (ram, 0x3a8bf0, 1), (register, 0x108, 1) | inferred |
| 136 | 0x3a8bec | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x3a8bf0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 138 | 0x3a8bf0 | return  |  | (const, 0x1, 4) | inferred |
| 139 | 0x3a8bf0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x105, 4) | inferred |
| 140 | 0x3a8bf0 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x105, 4) | inferred |
| 141 | 0x3a8bf0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x105, 4) | inferred |
| 142 | 0x3a8bf0 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x105, 4) | inferred |
| 143 | 0x3a8bf0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x105, 4) | inferred |
| 144 | 0x3a8bf0 | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x105, 4) | inferred |
| 145 | 0x3a8bf0 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x105, 4) | inferred |
| 146 | 0x3a8bf0 | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x105, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x105, 4) | inferred |
| 147 | 0x3a8bf0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | inferred |
| 148 | 0x3a8c00 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000f0, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8) | inferred |
| 149 | 0x3a8c00 | return  |  | (const, 0x1, 4) | inferred |
| 150 | 0x3a8c00 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x112, 4) | inferred |
| 151 | 0x3a8c00 | (unique, 0x100000f0, 8) = copy((const, 0x818929, 8)) | (unique, 0x100000f0, 8) | (const, 0x818929, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -79 | local_4f | undefined1 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined1 | local | 0 | 0 | 0 |
| -77 | local_4d | undefined1 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -75 | local_4b | undefined1 | local | 0 | 0 | 0 |
| -74 | local_4a | undefined1 | local | 0 | 0 | 0 |
| -73 | local_49 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8a9c\n0x3a8acc"]
    BB1["Block 1\n0x3a8ad0\n0x3a8ad4"]
    BB2["Block 2\n0x3a8bf4\n0x3a8c00"]
    BB3["Block 3\n0x3a8ad8\n0x3a8b68"]
    BB4["Block 4\n0x3a8b6c\n0x3a8b6c"]
    BB5["Block 5\n0x3a8b70\n0x3a8b8c"]
    BB6["Block 6\n0x3a8b90\n0x3a8bc4"]
    BB7["Block 7\n0x3a8bc8\n0x3a8bd4"]
    BB8["Block 8\n0x3a8bf0\n0x3a8bf0"]
    BB9["Block 9\n0x3a8bd8\n0x3a8bec"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8a9c | 0x3a8acc | 0 | 2 |
| 1 | 0x3a8ad0 | 0x3a8ad4 | 1 | 2 |
| 2 | 0x3a8bf4 | 0x3a8c00 | 1 | 0 |
| 3 | 0x3a8ad8 | 0x3a8b68 | 1 | 2 |
| 4 | 0x3a8b6c | 0x3a8b6c | 1 | 2 |
| 5 | 0x3a8b70 | 0x3a8b8c | 1 | 1 |
| 6 | 0x3a8b90 | 0x3a8bc4 | 3 | 1 |
| 7 | 0x3a8bc8 | 0x3a8bd4 | 2 | 2 |
| 8 | 0x3a8bf0 | 0x3a8bf0 | 1 | 0 |
| 9 | 0x3a8bd8 | 0x3a8bec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8a9c\n0x3a8acf"]
    BB1["Block 1\n0x3a8ad0\n0x3a8ad7"]
    BB2["Block 2\n0x3a8ad8\n0x3a8b6b"]
    BB3["Block 3\n0x3a8b6c\n0x3a8b6f"]
    BB4["Block 4\n0x3a8b70\n0x3a8b8f"]
    BB5["Block 5\n0x3a8b90\n0x3a8bc7"]
    BB6["Block 6\n0x3a8bc8\n0x3a8bd7"]
    BB7["Block 7\n0x3a8bd8\n0x3a8bef"]
    BB8["Block 8\n0x3a8bf0\n0x3a8bf3"]
    BB9["Block 9\n0x3a8bf4\n0x3a8c03"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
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
| 0 | 0x3a8a9c | 0x3a8acf | 13 |
| 1 | 0x3a8ad0 | 0x3a8ad7 | 2 |
| 2 | 0x3a8ad8 | 0x3a8b6b | 37 |
| 3 | 0x3a8b6c | 0x3a8b6f | 1 |
| 4 | 0x3a8b70 | 0x3a8b8f | 8 |
| 5 | 0x3a8b90 | 0x3a8bc7 | 14 |
| 6 | 0x3a8bc8 | 0x3a8bd7 | 4 |
| 7 | 0x3a8bd8 | 0x3a8bef | 6 |
| 8 | 0x3a8bf0 | 0x3a8bf3 | 1 |
| 9 | 0x3a8bf4 | 0x3a8c03 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | chunk_string | typedef png_const_bytep png_byte * |
| parameter | data | typedef png_const_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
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
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_chunk["png_write_chunk"]
    png_write_chunk_caller["png_write_chunk"]
    png_write_chunk_caller --> png_write_chunk
    None_callee[""]
    png_write_chunk -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_chunk -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_chunk -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_chunk -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_chunk -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_chunk -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_chunk -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_chunk -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_write_chunk -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_chunk` | `—` | `0x327530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a8ab4` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a8b40` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a8b4c` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a8b5c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a8b7c` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a8b8c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a8bc4` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a8bf0` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x3a8c00` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b48` | — | — | DATA | No | Yes |
| `0x32753c` | png_write_chunk | — | COMPUTED_CALL | Yes | Yes |
| `0x86a818` | — | — | INDIRECTION | No | Yes |
| `0x896970` | — | — | DATA | No | Yes |
