# Function: `png_write_IEND`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a9a64` |
| **Signature** | `void png_write_IEND(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3a9a64` .. `0x3a9b47` |

## Function Metadata

**Comment:**

pngwutil.c:1074
DWARF DIE: 18e034
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a9a64
 * Signature: void png_write_IEND(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwutil.c:1074
   DWARF DIE: 18e034
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_IEND(png_structrp png_ptr)

{
  png_uint_32 pVar1;
  long lVar2;
  png_byte apVar3 [8];
  png_byte local_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length) */
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): 0]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = 'I';
    local_40[5] = 'E';
    local_40[6] = 'N';
    local_40[7] = 'D';
    png_write_data(png_ptr,local_40,8);
    png_ptr->chunk_name = 0x49454e44;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_40 + 4,4);
    apVar3 = local_40;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): 0] */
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
  png_ptr->mode = png_ptr->mode | 0x10;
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
| 0 | `0x3a9a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a9a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a9a78` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3a9a7c` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x3a9a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a9a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 6 | `0x3a9a88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3a9a88` | **CBRANCH** | `` | `(ram, 0x3a9b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a9aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 9 | `0x3a9aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a9aac` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a9aac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 13 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 14 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 15 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 16 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 17 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 18 | `0x3a9ab0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 19 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 24 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 25 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 26 | `0x3a9ab0` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 27 | `0x3a9ab4` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 28 | `0x3a9ab4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a9ab4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a9ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49454e44, 4)` | Store value to memory address |
| 31 | `0x3a9ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a9ac8` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x3a9ac8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a9ac8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3a9ad8` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 36 | `0x3a9ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a9ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a9ad8` | **COPY** | `(unique, 0x100000a3, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 39 | `0x3a9adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3a9adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a9ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 42 | `0x3a9ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a9b00` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3a9b00` | **INT_RIGHT** | `(unique, 0x10000097, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x3a9b04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x3a9b04` | **PIECE** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 47 | `0x3a9b04` | **INT_RIGHT** | `(unique, 0x1000009b, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x3a9b04` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 49 | `0x3a9b04` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 50 | `0x3a9b08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3a9b08` | **PIECE** | `(stack, 0xffffffffffffffc0, 3)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)` | Concatenate two values into a larger one |
| 52 | `0x3a9b08` | **INT_RIGHT** | `(unique, 0x1000009f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3a9b08` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 54 | `0x3a9b0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3a9b0c` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000a3, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x3a9b0c` | **PIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)` | Concatenate two values into a larger one |
| 57 | `0x3a9b0c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 58 | `0x3a9b0c` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 59 | `0x3a9b10` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 60 | `0x3a9b10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a9b10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3a9b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3a9b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3a9b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3a9b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3a9b18` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 67 | `0x3a9b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 68 | `0x3a9b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3a9b20` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 70 | `0x3a9b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3a9b20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 72 | `0x3a9b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 73 | `0x3a9b2c` | **CBRANCH** | `` | `(ram, 0x3a9b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a9b40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x3a9b44` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 76 | `0x3a9b44` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 77 | `0x3a9b44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3a9b44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 66 | 375 | 309 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 307 | 307 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 302 | 364 | 62 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 302 | 303 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 303 | 304 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 304 | 380 | 76 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 301 | 305 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 305 | 307 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 306 | 307 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 306 | 306 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 313 | 289 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 308 | 309 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 309 | 310 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 310 | 311 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 311 | 313 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 109 | 313 | 204 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 312 | 312 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 28 | 357 | 329 |
| apVar3 | (unique, 0x100000a3, 8) | ? | — | 298 | 380 | 82 |
| lVar2 | (unique, 0x1000002d, 8) | ? | — | 23 | 153 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3a9b14 | INDIRECT@0x3a9b44 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a9b14 | INT_EQUAL@0x3a9b28, INDIRECT@0x3a9b44 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a9a64 | — |
| block_1 | BlockNode | B1 | 0x3a9a8c | — |
| block_2 | BlockNode | B2 | 0x3a9b14 | — |
| block_3 | BlockNode | B3 | 0x3a9b44 | — |
| block_4 | BlockNode | B4 | 0x3a9b30 | — |
| stmt_0 | StmtNode | assignment | 0x3a9a64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a9a64 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3a9a78 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a9a7c | 3 |
| expr_7 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a9a7c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a9a7c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a9a88 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a9a88 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a9b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x3a9aa8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a9aa8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9aac | 10 |
| expr_21 | ExprNode | (unique, 0x1000005f, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a9aac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a9ab0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9ab0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x3a9ab0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x3a9ab0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x3a9ab0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x3a9ab0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x3a9ab0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x3a9ab0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9ab0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9ab0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9ab0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a9ab0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x49, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a9ab0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x45, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a9ab0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x4e, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9ab0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x44, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3a9ab4 | 27 |
| expr_55 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x3a9ab4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a9ab4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | store | 0x3a9ac4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49454e44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a9ac4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3a9ac8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a9ac8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a9ac8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | call | 0x3a9ad8 | 35 |
| expr_71 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x3a9ad8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a9ad8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a9ad8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a3, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a9adc | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a9adc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3a9ae4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a9ae4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a9b00 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000097, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9b00 | 44 |
| expr_89 | ExprNode | (unique, 0x10000097, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a9b04 | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009b, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a9b04 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 2) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x3a9b04 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a9b04 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a9b04 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a9b08 | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009f, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a9b08 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 3) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3a9b08 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a9b08 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a9b0c | 54 |
| expr_109 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a9b0c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100000a3, 8), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a9b0c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a9b0c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3a9b0c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3a9b10 | 59 |
| expr_119 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a9b10 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a9b10 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3a9b14 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a9b14 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x3a9b14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3a9b14 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a9b18 | 66 |
| expr_133 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_134 | StmtNode | store | 0x3a9b1c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a9b1c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a9b20 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3a9b20 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a9b20 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a9b28 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3a9b2c | 73 |
| expr_147 | ExprNode | None (ram, 0x3a9b44, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | return | 0x3a9b40 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x3a9b44 | 75 |
| expr_151 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_152 | StmtNode | return | 0x3a9b44 | 76 |
| expr_153 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a9b44 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a9b44 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a9a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3a9a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x3a9a78 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x3a9a7c | (unique, 0x100000ab, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000ab, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 4 | 0x3a9a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a9a7c | (unique, 0xc200, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8) | inferred |
| 6 | 0x3a9a88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a9a88 | if ((unique, 0x31600, 1)) goto (ram, 0x3a9b14, 1) |  | (ram, 0x3a9b14, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a9aa8 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 9 | 0x3a9aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 10 | 0x3a9aac | (unique, 0x1000005f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x1000005f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 11 | 0x3a9aac | (unique, 0x23700, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3a9ab0 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 13 | 0x3a9ab0 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 14 | 0x3a9ab0 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 15 | 0x3a9ab0 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 16 | 0x3a9ab0 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 17 | 0x3a9ab0 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 18 | 0x3a9ab0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 19 | 0x3a9ab0 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x3a9ab0 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x3a9ab0 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x3a9ab0 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x3a9ab0 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x49, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x49, 1) | inferred |
| 24 | 0x3a9ab0 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x45, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x45, 1) | inferred |
| 25 | 0x3a9ab0 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x4e, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x4e, 1) | inferred |
| 26 | 0x3a9ab0 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x44, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x44, 1) | inferred |
| 27 | 0x3a9ab4 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 28 | 0x3a9ab4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x32, 4) | inferred |
| 29 | 0x3a9ab4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 30 | 0x3a9ac4 | *((unique, 0xc000, 8)) = (const, 0x49454e44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49454e44, 4) | exact |
| 31 | 0x3a9ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 32 | 0x3a9ac8 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3a9ac8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4) | inferred |
| 34 | 0x3a9ac8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | inferred |
| 35 | 0x3a9ad8 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 36 | 0x3a9ad8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x40, 4) | inferred |
| 37 | 0x3a9ad8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 38 | 0x3a9ad8 | (unique, 0x100000a3, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x100000a3, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 39 | 0x3a9adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3a9adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 41 | 0x3a9ae4 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 42 | 0x3a9ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 43 | 0x3a9b00 | (unique, 0x74700, 1) = subpiece((unique, 0x10000097, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3a9b00 | (unique, 0x10000097, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000097, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 45 | 0x3a9b04 | (unique, 0x74700, 1) = subpiece((unique, 0x1000009b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000009b, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3a9b04 | (stack, 0xffffffffffffffc0, 2) = piece((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 2) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 47 | 0x3a9b04 | (unique, 0x1000009b, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000009b, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 48 | 0x3a9b04 | (stack, 0xffffffffffffffc1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1) | inferred |
| 49 | 0x3a9b04 | (stack, 0xffffffffffffffc0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1) | inferred |
| 50 | 0x3a9b08 | (unique, 0x74700, 1) = subpiece((unique, 0x1000009f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3a9b08 | (stack, 0xffffffffffffffc0, 3) = piece((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2)) | (stack, 0xffffffffffffffc0, 3) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc0, 2) | inferred |
| 52 | 0x3a9b08 | (unique, 0x1000009f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000009f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 53 | 0x3a9b08 | (stack, 0xffffffffffffffc2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1) | inferred |
| 54 | 0x3a9b0c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3a9b0c | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x100000a3, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100000a3, 8), (const, 0x4, 4) | inferred |
| 56 | 0x3a9b0c | (stack, 0xffffffffffffffc0, 4) = piece((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc0, 3) | inferred |
| 57 | 0x3a9b0c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 58 | 0x3a9b0c | (stack, 0xffffffffffffffc3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1) | inferred |
| 59 | 0x3a9b10 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 60 | 0x3a9b10 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4) | inferred |
| 61 | 0x3a9b10 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | inferred |
| 62 | 0x3a9b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3a9b14 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 64 | 0x3a9b14 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 65 | 0x3a9b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 66 | 0x3a9b18 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 67 | 0x3a9b1c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 68 | 0x3a9b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 69 | 0x3a9b20 | (unique, 0x100000b3, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000b3, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 70 | 0x3a9b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3a9b20 | (unique, 0xc200, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8) | inferred |
| 72 | 0x3a9b28 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 73 | 0x3a9b2c | if ((register, 0x108, 1)) goto (ram, 0x3a9b44, 1) |  | (ram, 0x3a9b44, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3a9b40 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x3a9b44 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 76 | 0x3a9b44 | return  |  | (const, 0x1, 4) | inferred |
| 77 | 0x3a9b44 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8c, 4) | inferred |
| 78 | 0x3a9b44 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4) | inferred |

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
    BB0["Block 0\n0x3a9a64\n0x3a9a88"]
    BB1["Block 1\n0x3a9a8c\n0x3a9b10"]
    BB2["Block 2\n0x3a9b14\n0x3a9b2c"]
    BB3["Block 3\n0x3a9b44\n0x3a9b44"]
    BB4["Block 4\n0x3a9b30\n0x3a9b40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a9a64 | 0x3a9a88 | 0 | 2 |
| 1 | 0x3a9a8c | 0x3a9b10 | 1 | 1 |
| 2 | 0x3a9b14 | 0x3a9b2c | 2 | 2 |
| 3 | 0x3a9b44 | 0x3a9b44 | 1 | 0 |
| 4 | 0x3a9b30 | 0x3a9b40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9a64\n0x3a9a8b"]
    BB1["Block 1\n0x3a9a8c\n0x3a9b13"]
    BB2["Block 2\n0x3a9b14\n0x3a9b2f"]
    BB3["Block 3\n0x3a9b30\n0x3a9b43"]
    BB4["Block 4\n0x3a9b44\n0x3a9b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a9a64 | 0x3a9a8b | 10 |
| 1 | 0x3a9a8c | 0x3a9b13 | 34 |
| 2 | 0x3a9b14 | 0x3a9b2f | 7 |
| 3 | 0x3a9b30 | 0x3a9b43 | 5 |
| 4 | 0x3a9b44 | 0x3a9b47 | 1 |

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
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_IEND["png_write_IEND"]
    png_write_IEND_caller["png_write_IEND"]
    png_write_IEND_caller --> png_write_IEND
    None_callee[""]
    png_write_IEND -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_IEND -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_IEND -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_IEND -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_IEND -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_IEND -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_IEND` | `—` | `0x326c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a9a78` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a9ab4` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a9ac8` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a9ad8` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a9b10` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a9b44` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446f8` | — | — | DATA | No | Yes |
| `0x326c9c` | png_write_IEND | — | COMPUTED_CALL | Yes | Yes |
| `0x86a850` | — | — | INDIRECTION | No | Yes |
| `0x896a88` | — | — | DATA | No | Yes |
