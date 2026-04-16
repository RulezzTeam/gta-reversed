# Function: `png_write_tEXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ab0b0` |
| **Signature** | `void png_write_tEXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, png_size_t text_len)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x3ab0b0` .. `0x3ab273` |

## Function Metadata

**Comment:**

pngwutil.c:1532
DWARF DIE: 18f35e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ab0b0
 * Signature: void png_write_tEXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, png_size_t text_len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_check_keyword @ 0x32c930 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngwutil.c:1532
   DWARF DIE: 18f35e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_tEXt(png_structrp png_ptr,png_const_charp key,png_const_charp text,
                   png_size_t text_len)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  png_uint_32 pVar4;
  png_size_t length;
  png_byte apStack_a0 [80];
  png_byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  uint local_4c;
  long local_48;
  
                    /* Unresolved local var: png_byte[80] new_key@[DW_OP_breg31(sp): 0]
                       Unresolved local var: png_uint_32 key_len@[???] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pVar4 = png_check_keyword(png_ptr,key,apStack_a0);
  if (pVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"tEXt: invalid keyword");
  }
  if ((text == (png_const_charp)0x0) || (*text == '\0')) {
    length = 0;
  }
  else {
    length = strlen(text);
    if (0x7ffffffe - pVar4 < length) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"tEXt: text too long");
    }
  }
  if (png_ptr != (png_structrp)0x0) {
    lVar2 = length + pVar4 + 1;
    png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_50 = (png_byte)((ulong)lVar2 >> 0x18);
    local_4f = (undefined1)((ulong)lVar2 >> 0x10);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_4e = (undefined1)((ulong)lVar2 >> 8);
    local_4d = (undefined1)lVar2;
    uVar1 = pVar4 + 1;
    local_4c = 0x74584574;
    png_write_data(png_ptr,&local_50,8);
    png_ptr->chunk_name = 0x74455874;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,(png_const_bytep)&local_4c,4);
    png_ptr->io_state = 0x42;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
    if (uVar1 != 0) {
      png_write_data(png_ptr,apStack_a0,(ulong)uVar1);
      png_calculate_crc(png_ptr,apStack_a0,(ulong)uVar1);
    }
    if ((length != 0) && (text != (png_const_charp)0x0)) {
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      png_write_data(png_ptr,(png_const_bytep)text,length);
      png_calculate_crc(png_ptr,(png_const_bytep)text,length);
    }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_fbreg: -64] */
    pVar4 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_50 = (png_byte)(pVar4 >> 0x18);
    local_4f = (undefined1)(pVar4 >> 0x10);
    local_4e = (undefined1)(pVar4 >> 8);
    local_4d = (undefined1)pVar4;
    png_write_data(png_ptr,&local_50,4);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ab0b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ab0b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ab0b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ab0c8` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3ab0cc` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x3ab0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3ab0cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 7 | `0x3ab0e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 8 | `0x3ab0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ab0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3ab0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ab0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ab0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3ab0e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3ab0e4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3ab0e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3ab0e8` | **CBRANCH** | `` | `(ram, 0x3ab250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ab0ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3ab0ec` | **CBRANCH** | `` | `(ram, 0x3ab11c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ab0f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 20 | `0x3ab0f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x3ab0f4` | **CBRANCH** | `` | `(ram, 0x3ab11c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ab0fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 23 | `0x3ab0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ab0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ab0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ab0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ab0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ab0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ab108` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7ffffffe, 4), (register, 0x4000, 4)` | Integer subtraction |
| 30 | `0x3ab108` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3ab110` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 32 | `0x3ab110` | **CBRANCH** | `` | `(ram, 0x3ab264, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3ab11c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3ab120` | **INT_NOTEQUAL** | `(unique, 0x1000015c, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3ab120` | **CBRANCH** | `` | `(ram, 0x3ab228, 1), (unique, 0x1000015c, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x10000154, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x1000015d, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x1000015e, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x1000015f, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x10000160, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3ab120` | **MULTIEQUAL** | `(unique, 0x10000165, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3ab124` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000154, 8), (register, 0x40b0, 8)` | Integer addition |
| 44 | `0x3ab12c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x3ab130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 46 | `0x3ab130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ab138` | **SUBPIECE** | `(unique, 0x100000e1, 1)` | `(unique, 0x10000171, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x3ab138` | **INT_RIGHT** | `(unique, 0x10000171, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x3ab138` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x3ab140` | **SUBPIECE** | `(unique, 0x100000e3, 1)` | `(unique, 0x10000179, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3ab140` | **INT_RIGHT** | `(unique, 0x10000179, 8)` | `(unique, 0x100001a5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x3ab140` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x3ab148` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x3ab150` | **SUBPIECE** | `(unique, 0x100000e5, 1)` | `(unique, 0x10000181, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3ab150` | **INT_RIGHT** | `(unique, 0x10000181, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x3ab150` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x3ab15c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ab168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x3ab168` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3ab16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ab170` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x74584574, 4)` | Direct copy/assignment of a value |
| 62 | `0x3ab174` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 63 | `0x3ab174` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x100000e1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ab174` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x100000e3, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ab174` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x100000e5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ab174` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74e00, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ab174` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ab174` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000165, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ab184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74455874, 4)` | Store value to memory address |
| 70 | `0x3ab184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ab188` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x3ab188` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3ab188` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ab188` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ab188` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ab188` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ab188` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ab198` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100001b5, 8), (...` | Direct function call |
| 79 | `0x3ab198` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ab198` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ab198` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3ab198` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3ab198` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3ab198` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3ab198` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x3ab1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 87 | `0x3ab1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ab1a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x3ab1a4` | **CBRANCH** | `` | `(ram, 0x3ab1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3ab1b4` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 91 | `0x3ab1b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ab1b4` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ab1b4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ab1b4` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3ab1b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ab1b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ab1c4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 98 | `0x3ab1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ab1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ab1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ab1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ab1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ab1c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ab1c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x3ab1c8` | **CBRANCH** | `` | `(ram, 0x3ab1f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3ab1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3ab1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3ab1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3ab1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3ab1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ab1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ab1cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x3ab1cc` | **CBRANCH** | `` | `(ram, 0x3ab1f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3ab1dc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x100001bd, 8), (...` | Direct function call |
| 115 | `0x3ab1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3ab1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ab1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ab1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ab1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ab1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ab1dc` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 122 | `0x3ab1ec` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100001c5, 8), (...` | Direct function call |
| 123 | `0x3ab1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ab1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ab1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ab1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ab1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3ab1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3ab1ec` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 130 | `0x3ab1f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3ab1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3ab1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3ab1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ab1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 135 | `0x3ab1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3ab1fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3ab214` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000189, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x3ab214` | **INT_RIGHT** | `(unique, 0x10000189, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x3ab218` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000018d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x3ab218` | **INT_RIGHT** | `(unique, 0x1000018d, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x3ab21c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x3ab21c` | **INT_RIGHT** | `(unique, 0x10000191, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x3ab220` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x3ab224` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 145 | `0x3ab224` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74e00, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3ab224` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74e00, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ab224` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74e00, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ab224` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74e00, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ab224` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ab224` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ab228` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 152 | `0x3ab228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3ab228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (unique, 0x1000015d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3ab228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (unique, 0x1000015e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3ab228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (unique, 0x1000015f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ab228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (unique, 0x10000160, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3ab228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3ab228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x10000165, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ab228` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 160 | `0x3ab230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 161 | `0x3ab234` | **CBRANCH** | `` | `(ram, 0x3ab260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3ab24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x3ab25c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 164 | `0x3ab25c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 165 | `0x3ab25c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ab25c` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x8187a3, 8)` | Direct copy/assignment of a value |
| 167 | `0x3ab260` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 168 | `0x3ab260` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 169 | `0x3ab260` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ab260` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ab260` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ab260` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ab260` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ab260` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ab270` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f4, 8)` | Direct function call |
| 176 | `0x3ab270` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 177 | `0x3ab270` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3ab270` | **COPY** | `(unique, 0x100000f4, 8)` | `(const, 0x8187b9, 8)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000075, 8) | ? | — | 33 | 322 | 289 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 143 | 1011 | 868 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 178 | 211 | 33 |
| length | (unique, 0x10000154, 8) | ? | — | 135 | 990 | 855 |
| length | (register, 0x4000, 8) | ? | — | 55 | 990 | 935 |
| length | (register, 0x40a8, 8) | ? | — | 279 | 990 | 711 |
| pVar4 | (unique, 0x48f00, 4) | ? | — | 238 | 1007 | 769 |
| pVar4 | (register, 0x4000, 4) | ? | — | 42 | 178 | 136 |
| local_50 | (unique, 0x74e00, 1) | ? | — | 365 | 742 | 377 |
| local_50 | (unique, 0x100000e1, 1) | ? | — | 725 | 735 | 10 |
| local_50 | (unique, 0x1000015d, 1) | ? | — | 745 | 992 | 247 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 731 | 731 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 731 | 992 | 261 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 733 | 992 | 259 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 735 | 736 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 736 | 737 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 737 | 746 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 738 | 739 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 739 | 746 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 740 | 746 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 740 | 741 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 741 | 741 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 742 | 745 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 743 | 745 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 743 | 743 | 0 |
| local_4d | (unique, 0x74e00, 1) | ? | — | 368 | 793 | 425 |
| local_4d | (unique, 0x74e00, 1) | ? | — | 363 | 786 | 423 |
| local_4d | (unique, 0x10000160, 1) | ? | — | 796 | 995 | 199 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 782 | 782 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 782 | 995 | 213 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 784 | 995 | 211 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 786 | 787 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 787 | 788 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 788 | 797 | 9 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 789 | 790 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 790 | 797 | 7 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 791 | 797 | 6 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 791 | 792 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 792 | 792 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 793 | 796 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 794 | 796 | 2 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 794 | 794 | 0 |
| local_4c | (unique, 0x10000161, 4) | ? | — | 813 | 996 | 183 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 799 | 799 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 799 | 996 | 197 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 801 | 996 | 195 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 191 | 803 | 612 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 803 | 804 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 804 | 805 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 805 | 814 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 806 | 807 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 807 | 814 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 808 | 814 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 808 | 809 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 809 | 812 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 810 | 812 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 810 | 813 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 811 | 813 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 811 | 811 | 0 |
| local_4f | (unique, 0x74e00, 1) | ? | — | 366 | 759 | 393 |
| local_4f | (unique, 0x100000e3, 1) | ? | — | 727 | 752 | 25 |
| local_4f | (unique, 0x1000015e, 1) | ? | — | 762 | 993 | 231 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 748 | 748 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 748 | 993 | 245 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 750 | 993 | 243 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 752 | 753 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 753 | 754 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 754 | 763 | 9 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 755 | 756 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 756 | 763 | 7 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 757 | 763 | 6 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 757 | 758 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 758 | 758 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 759 | 762 | 3 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 760 | 762 | 2 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 760 | 760 | 0 |
| local_4e | (unique, 0x74e00, 1) | ? | — | 367 | 776 | 409 |
| local_4e | (unique, 0x100000e5, 1) | ? | — | 729 | 769 | 40 |
| local_4e | (unique, 0x1000015f, 1) | ? | — | 779 | 994 | 215 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 765 | 765 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 765 | 994 | 229 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 767 | 994 | 227 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 769 | 770 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 770 | 771 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 771 | 780 | 9 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 772 | 773 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 773 | 780 | 7 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 774 | 780 | 6 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 774 | 775 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 775 | 775 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 776 | 779 | 3 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 777 | 779 | 2 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 777 | 777 | 0 |
| local_48 | (unique, 0x10000165, 8) | ? | — | 820 | 997 | 177 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 816 | 782 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 816 | 997 | 181 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 818 | 997 | 179 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 820 | 821 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 821 | 822 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 822 | 831 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 823 | 824 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 824 | 831 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 825 | 831 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 825 | 826 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 826 | 829 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 827 | 829 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 827 | 830 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 85 | 830 | 745 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 817 | 817 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 828 | 828 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 819 | 819 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 42 | 988 | 946 |
| key | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |
| text | (register, 0x4010, 8) | ? | — | 46 | 1014 | 968 |
| text_len | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| key | typedef png_const_charp char * | 1 |
| text | typedef png_const_charp char * | 1 |
| text_len | typedef png_size_t size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| length | (unique, 0x10000154, 8) | 0x3ab120 | INT_ADD@0x3ab124, INT_NOTEQUAL@0x3ab1c8, CALL@0x3ab1dc, CALL@0x3ab1ec |
| local_50 | (unique, 0x1000015d, 1) | 0x3ab120 | MULTIEQUAL@0x3ab228 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3ab1c8 | INDIRECT@0x3ab1dc |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3ab228 | INDIRECT@0x3ab260 |
| local_4d | (unique, 0x10000160, 1) | 0x3ab120 | MULTIEQUAL@0x3ab228 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3ab1c8 | INDIRECT@0x3ab1dc |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3ab228 | INDIRECT@0x3ab260 |
| local_4c | (unique, 0x10000161, 4) | 0x3ab120 | MULTIEQUAL@0x3ab228 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3ab1c8 | INDIRECT@0x3ab1dc, MULTIEQUAL@0x3ab1f0, MULTIEQUAL@0x3ab1f0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3ab1f0 | INDIRECT@0x3ab224 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3ab228 | INDIRECT@0x3ab260 |
| local_4f | (unique, 0x1000015e, 1) | 0x3ab120 | MULTIEQUAL@0x3ab228 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3ab1c8 | INDIRECT@0x3ab1dc |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3ab228 | INDIRECT@0x3ab260 |
| local_4e | (unique, 0x1000015f, 1) | 0x3ab120 | MULTIEQUAL@0x3ab228 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3ab1c8 | INDIRECT@0x3ab1dc |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3ab228 | INDIRECT@0x3ab260 |
| local_48 | (unique, 0x10000165, 8) | 0x3ab120 | INDIRECT@0x3ab174, MULTIEQUAL@0x3ab228 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab1c8 | INDIRECT@0x3ab1dc, MULTIEQUAL@0x3ab1f0, MULTIEQUAL@0x3ab1f0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab1f0 | INDIRECT@0x3ab224 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab228 | INT_NOTEQUAL@0x3ab230, INDIRECT@0x3ab260 |

### SSA Def-Use Graph

Nodes: 115 | Edges: 264

## Decompiler AST

Nodes: 376 | Edges: 375

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ab0b0 | — |
| block_1 | BlockNode | B1 | 0x3ab250 | — |
| block_2 | BlockNode | B2 | 0x3ab0ec | — |
| block_3 | BlockNode | B3 | 0x3ab0f0 | — |
| block_4 | BlockNode | B4 | 0x3ab11c | — |
| block_5 | BlockNode | B5 | 0x3ab0f8 | — |
| block_6 | BlockNode | B6 | 0x3ab264 | — |
| block_7 | BlockNode | B7 | 0x3ab120 | — |
| block_8 | BlockNode | B8 | 0x3ab124 | — |
| block_9 | BlockNode | B9 | 0x3ab1a8 | — |
| block_10 | BlockNode | B10 | 0x3ab1c8 | — |
| block_11 | BlockNode | B11 | 0x3ab1cc | — |
| block_12 | BlockNode | B12 | 0x3ab1d0 | — |
| block_13 | BlockNode | B13 | 0x3ab1f0 | — |
| block_14 | BlockNode | B14 | 0x3ab228 | — |
| block_15 | BlockNode | B15 | 0x3ab238 | — |
| block_16 | BlockNode | B16 | 0x3ab260 | — |
| stmt_0 | StmtNode | assignment | 0x3ab0b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ab0b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ab0b0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3ab0c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ab0cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3ab0cc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ab0cc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3ab0e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x3ab0e0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ab0e0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ab0e0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ab0e0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ab0e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ab0e0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ab0e4 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ab0e8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3ab0e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3ab250, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ab0ec | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3ab0ec | 18 |
| expr_37 | ExprNode | None (ram, 0x3ab11c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3ab0f0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ab0f4 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3ab0f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3ab11c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3ab0fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ab0fc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ab0fc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ab0fc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ab0fc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ab0fc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ab0fc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ab108 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (const, 0x7ffffffe, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ab108 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ab110 | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3ab110 | 32 |
| expr_65 | ExprNode | None (ram, 0x3ab264, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ab11c | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ab120 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015c, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3ab120 | 35 |
| expr_71 | ExprNode | None (ram, 0x3ab228, 1), (unique, 0x1000015c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ab120 | 36 |
| expr_73 | ExprNode | (unique, 0x10000154, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ab120 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015d, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x3ab120 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015e, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x3ab120 | 39 |
| expr_79 | ExprNode | (unique, 0x1000015f, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x3ab120 | 40 |
| expr_81 | ExprNode | (unique, 0x10000160, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x3ab120 | 41 |
| expr_83 | ExprNode | (unique, 0x10000161, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x3ab120 | 42 |
| expr_85 | ExprNode | (unique, 0x10000165, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x3ab124 | 43 |
| expr_87 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000154, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ab12c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3ab130 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ab130 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ab138 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x10000171, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ab138 | 48 |
| expr_97 | ExprNode | (unique, 0x10000171, 8) (unique, 0x1000019d, 8), (const, 0x18, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ab138 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ab140 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x10000179, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ab140 | 51 |
| expr_103 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100001a5, 8), (const, 0x10, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ab140 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ab148 | 53 |
| expr_107 | ExprNode | (unique, 0x74e00, 1) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ab150 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x10000181, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ab150 | 55 |
| expr_111 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100001ad, 8), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ab150 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ab15c | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ab168 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ab168 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ab16c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ab170 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x74584574, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3ab174 | 62 |
| expr_125 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_126 | StmtNode | assignment | 0x3ab174 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x100000e1, 1), (const, 0xc1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ab174 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x100000e3, 1), (const, 0xc1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ab174 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x100000e5, 1), (const, 0xc1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ab174 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74e00, 1), (const, 0xc1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ab174 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ab174 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000165, 8), (const, 0xc1, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3ab184 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74455874, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ab184 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_142 | StmtNode | call | 0x3ab188 | 71 |
| expr_143 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ab188 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xca, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ab188 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xca, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ab188 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xca, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ab188 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xca, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ab188 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ab188 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xca, 4) | — | — |
| stmt_156 | StmtNode | call | 0x3ab198 | 78 |
| expr_157 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100001b5, 8), (con... | — | — |
| stmt_158 | StmtNode | assignment | 0x3ab198 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xcf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ab198 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xcf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ab198 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xcf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ab198 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xcf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ab198 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ab198 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ab198 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3ab1a0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ab1a0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ab1a4 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3ab1a4 | 89 |
| expr_179 | ExprNode | None (ram, 0x3ab1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x3ab1b4 | 90 |
| expr_181 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x3ab1b4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xd9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ab1b4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xd9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ab1b4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xd9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ab1b4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xd9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ab1b4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ab1b4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | — | — |
| stmt_194 | StmtNode | call | 0x3ab1c4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_196 | StmtNode | assignment | 0x3ab1c4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xde, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ab1c4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xde, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ab1c4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xde, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ab1c4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xde, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ab1c4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xde, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ab1c4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xde, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ab1c8 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3ab1c8 | 105 |
| expr_211 | ExprNode | None (ram, 0x3ab1f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ab1c8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x3ab1c8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3ab1c8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3ab1c8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3ab1c8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3ab1c8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3ab1cc | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3ab1cc | 113 |
| expr_227 | ExprNode | None (ram, 0x3ab1f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x3ab1dc | 114 |
| expr_229 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x100001bd, 8), (uni... | — | — |
| stmt_230 | StmtNode | assignment | 0x3ab1dc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xe7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ab1dc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xe7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ab1dc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xe7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ab1dc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xe7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ab1dc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ab1dc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ab1dc | 121 |
| expr_243 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4010, 8) | — | — |
| stmt_244 | StmtNode | call | 0x3ab1ec | 122 |
| expr_245 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100001c5, 8), (uni... | — | — |
| stmt_246 | StmtNode | assignment | 0x3ab1ec | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xec, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ab1ec | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ab1ec | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xec, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ab1ec | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xec, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ab1ec | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xec, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ab1ec | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xec, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ab1ec | 129 |
| expr_259 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4010, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3ab1f0 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ab1f0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3ab1f0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x3ab1f0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3ab1f8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ab1f8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ab1fc | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ab214 | 137 |
| expr_275 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000189, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ab214 | 138 |
| expr_277 | ExprNode | (unique, 0x10000189, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ab218 | 139 |
| expr_279 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000018d, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ab218 | 140 |
| expr_281 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ab21c | 141 |
| expr_283 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000191, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ab21c | 142 |
| expr_285 | ExprNode | (unique, 0x10000191, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ab220 | 143 |
| expr_287 | ExprNode | (unique, 0x74e00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3ab224 | 144 |
| expr_289 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_290 | StmtNode | assignment | 0x3ab224 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74e00, 1), (const, 0x109, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ab224 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74e00, 1), (const, 0x109, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ab224 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74e00, 1), (const, 0x109, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ab224 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74e00, 1), (const, 0x109, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ab224 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x109, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ab224 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ab228 | 151 |
| expr_303 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3ab228 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ab228 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (unique, 0x100... | — | — |
| stmt_308 | StmtNode | assignment | 0x3ab228 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (unique, 0x100... | — | — |
| stmt_310 | StmtNode | assignment | 0x3ab228 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (unique, 0x100... | — | — |
| stmt_312 | StmtNode | assignment | 0x3ab228 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (unique, 0x100... | — | — |
| stmt_314 | StmtNode | assignment | 0x3ab228 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (unique, 0x100... | — | — |
| stmt_316 | StmtNode | assignment | 0x3ab228 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x100... | — | — |
| stmt_318 | StmtNode | assignment | 0x3ab228 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ab230 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3ab234 | 161 |
| expr_323 | ExprNode | None (ram, 0x3ab260, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | return | 0x3ab24c | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3ab25c | 163 |
| expr_327 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_328 | StmtNode | return | 0x3ab25c | 164 |
| expr_329 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ab25c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x124, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ab25c | 166 |
| expr_333 | ExprNode | (unique, 0x100000ec, 8) (const, 0x8187a3, 8) | — | — |
| stmt_334 | StmtNode | call | 0x3ab260 | 167 |
| expr_335 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_336 | StmtNode | return | 0x3ab260 | 168 |
| expr_337 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ab260 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x7e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ab260 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x7e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ab260 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x7e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ab260 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x7e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ab260 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ab260 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4) | — | — |
| stmt_350 | StmtNode | call | 0x3ab270 | 175 |
| expr_351 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_352 | StmtNode | return | 0x3ab270 | 176 |
| expr_353 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ab270 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x114, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ab270 | 178 |
| expr_357 | ExprNode | (unique, 0x100000f4, 8) (const, 0x8187b9, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ab0b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x3ab0b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x3ab0b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x3ab0c8 | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x3ab0cc | (unique, 0x10000195, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x10000195, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 5 | 0x3ab0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3ab0cc | (unique, 0xc200, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8) | inferred |
| 7 | 0x3ab0e0 | (register, 0x4000, 4) = (ram, 0x32c930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 8 | 0x3ab0e0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x2a, 4) | inferred |
| 9 | 0x3ab0e0 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x2a, 4) | inferred |
| 10 | 0x3ab0e0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x2a, 4) | inferred |
| 11 | 0x3ab0e0 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x2a, 4) | inferred |
| 12 | 0x3ab0e0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x3ab0e0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x3ab0e4 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x3ab0e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3ab0e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab250, 1) |  | (ram, 0x3ab250, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3ab0ec | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3ab0ec | if ((unique, 0x31600, 1)) goto (ram, 0x3ab11c, 1) |  | (ram, 0x3ab11c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3ab0f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 20 | 0x3ab0f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3ab0f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab11c, 1) |  | (ram, 0x3ab11c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3ab0fc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 23 | 0x3ab0fc | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x37, 4) | inferred |
| 24 | 0x3ab0fc | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x37, 4) | inferred |
| 25 | 0x3ab0fc | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x37, 4) | inferred |
| 26 | 0x3ab0fc | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x37, 4) | inferred |
| 27 | 0x3ab0fc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x37, 4) | inferred |
| 28 | 0x3ab0fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x37, 4) | inferred |
| 29 | 0x3ab108 | (unique, 0x79a00, 4) = (const, 0x7ffffffe, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (const, 0x7ffffffe, 4), (register, 0x4000, 4) | exact |
| 30 | 0x3ab108 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 31 | 0x3ab110 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3ab110 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ab264, 1) |  | (ram, 0x3ab264, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x3ab11c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3ab120 | (unique, 0x1000015c, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ab120 | if ((unique, 0x1000015c, 1)) goto (ram, 0x3ab228, 1) |  | (ram, 0x3ab228, 1), (unique, 0x1000015c, 1) | inferred |
| 36 | 0x3ab120 | (unique, 0x10000154, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3ab120 | (unique, 0x1000015d, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (unique, 0x1000015d, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 38 | 0x3ab120 | (unique, 0x1000015e, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (unique, 0x1000015e, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 39 | 0x3ab120 | (unique, 0x1000015f, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (unique, 0x1000015f, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 40 | 0x3ab120 | (unique, 0x10000160, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (unique, 0x10000160, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 41 | 0x3ab120 | (unique, 0x10000161, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000161, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 42 | 0x3ab120 | (unique, 0x10000165, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000165, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 43 | 0x3ab124 | (unique, 0x22800, 8) = (unique, 0x10000154, 8) + (register, 0x40b0, 8) | (unique, 0x22800, 8) | (unique, 0x10000154, 8), (register, 0x40b0, 8) | exact |
| 44 | 0x3ab12c | (unique, 0x23700, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 45 | 0x3ab130 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 46 | 0x3ab130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 47 | 0x3ab138 | (unique, 0x100000e1, 1) = subpiece((unique, 0x10000171, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 1) | (unique, 0x10000171, 8), (const, 0x0, 4) | inferred |
| 48 | 0x3ab138 | (unique, 0x10000171, 8) = int_right((unique, 0x1000019d, 8), (const, 0x18, 4)) | (unique, 0x10000171, 8) | (unique, 0x1000019d, 8), (const, 0x18, 4) | inferred |
| 49 | 0x3ab138 | (unique, 0x1000019d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019d, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x3ab140 | (unique, 0x100000e3, 1) = subpiece((unique, 0x10000179, 8), (const, 0x0, 4)) | (unique, 0x100000e3, 1) | (unique, 0x10000179, 8), (const, 0x0, 4) | inferred |
| 51 | 0x3ab140 | (unique, 0x10000179, 8) = int_right((unique, 0x100001a5, 8), (const, 0x10, 4)) | (unique, 0x10000179, 8) | (unique, 0x100001a5, 8), (const, 0x10, 4) | inferred |
| 52 | 0x3ab140 | (unique, 0x100001a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x3ab148 | (unique, 0x74e00, 1) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x3ab150 | (unique, 0x100000e5, 1) = subpiece((unique, 0x10000181, 8), (const, 0x0, 4)) | (unique, 0x100000e5, 1) | (unique, 0x10000181, 8), (const, 0x0, 4) | inferred |
| 55 | 0x3ab150 | (unique, 0x10000181, 8) = int_right((unique, 0x100001ad, 8), (const, 0x8, 4)) | (unique, 0x10000181, 8) | (unique, 0x100001ad, 8), (const, 0x8, 4) | inferred |
| 56 | 0x3ab150 | (unique, 0x100001ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ad, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x3ab15c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 58 | 0x3ab168 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 59 | 0x3ab168 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x3ab16c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 61 | 0x3ab170 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x74584574, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x74584574, 4) | inferred |
| 62 | 0x3ab174 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 63 | 0x3ab174 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x100000e1, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x100000e1, 1), (const, 0xc1, 4) | inferred |
| 64 | 0x3ab174 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x100000e3, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x100000e3, 1), (const, 0xc1, 4) | inferred |
| 65 | 0x3ab174 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x100000e5, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x100000e5, 1), (const, 0xc1, 4) | inferred |
| 66 | 0x3ab174 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74e00, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74e00, 1), (const, 0xc1, 4) | inferred |
| 67 | 0x3ab174 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4) | inferred |
| 68 | 0x3ab174 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000165, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000165, 8), (const, 0xc1, 4) | inferred |
| 69 | 0x3ab184 | *((unique, 0xc000, 8)) = (const, 0x74455874, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74455874, 4) | exact |
| 70 | 0x3ab184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 71 | 0x3ab188 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x3ab188 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xca, 4) | inferred |
| 73 | 0x3ab188 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xca, 4) | inferred |
| 74 | 0x3ab188 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xca, 4) | inferred |
| 75 | 0x3ab188 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xca, 4) | inferred |
| 76 | 0x3ab188 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | inferred |
| 77 | 0x3ab188 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xca, 4) | inferred |
| 78 | 0x3ab198 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x100001b5, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100001b5, 8),... | inferred |
| 79 | 0x3ab198 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xcf, 4) | inferred |
| 80 | 0x3ab198 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xcf, 4) | inferred |
| 81 | 0x3ab198 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xcf, 4) | inferred |
| 82 | 0x3ab198 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xcf, 4) | inferred |
| 83 | 0x3ab198 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4) | inferred |
| 84 | 0x3ab198 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4) | inferred |
| 85 | 0x3ab198 | (unique, 0x100001b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b5, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x3ab1a0 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 87 | 0x3ab1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 88 | 0x3ab1a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x3ab1a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ab1c8, 1) |  | (ram, 0x3ab1c8, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x3ab1b4 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 91 | 0x3ab1b4 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xd9, 4) | inferred |
| 92 | 0x3ab1b4 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xd9, 4) | inferred |
| 93 | 0x3ab1b4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xd9, 4) | inferred |
| 94 | 0x3ab1b4 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xd9, 4) | inferred |
| 95 | 0x3ab1b4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd9, 4) | inferred |
| 96 | 0x3ab1b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | inferred |
| 97 | 0x3ab1c4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 98 | 0x3ab1c4 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xde, 4) | inferred |
| 99 | 0x3ab1c4 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xde, 4) | inferred |
| 100 | 0x3ab1c4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xde, 4) | inferred |
| 101 | 0x3ab1c4 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xde, 4) | inferred |
| 102 | 0x3ab1c4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xde, 4) | inferred |
| 103 | 0x3ab1c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xde, 4) | inferred |
| 104 | 0x3ab1c8 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3ab1c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ab1f0, 1) |  | (ram, 0x3ab1f0, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x3ab1c8 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 107 | 0x3ab1c8 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 108 | 0x3ab1c8 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 109 | 0x3ab1c8 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 110 | 0x3ab1c8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 111 | 0x3ab1c8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x3ab1cc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3ab1cc | if ((unique, 0x31600, 1)) goto (ram, 0x3ab1f0, 1) |  | (ram, 0x3ab1f0, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x3ab1dc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x100001bd, 8), (unique, 0x10000154, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x100001bd, 8),... | inferred |
| 115 | 0x3ab1dc | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xe7, 4) | inferred |
| 116 | 0x3ab1dc | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xe7, 4) | inferred |
| 117 | 0x3ab1dc | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xe7, 4) | inferred |
| 118 | 0x3ab1dc | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xe7, 4) | inferred |
| 119 | 0x3ab1dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4) | inferred |
| 120 | 0x3ab1dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4) | inferred |
| 121 | 0x3ab1dc | (unique, 0x100001bd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001bd, 8) | (register, 0x4010, 8) | inferred |
| 122 | 0x3ab1ec | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x100001c5, 8), (unique, 0x10000154, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100001c5, 8),... | inferred |
| 123 | 0x3ab1ec | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xec, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xec, 4) | inferred |
| 124 | 0x3ab1ec | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xec, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xec, 4) | inferred |
| 125 | 0x3ab1ec | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xec, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xec, 4) | inferred |
| 126 | 0x3ab1ec | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xec, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xec, 4) | inferred |
| 127 | 0x3ab1ec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xec, 4) | inferred |
| 128 | 0x3ab1ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xec, 4) | inferred |
| 129 | 0x3ab1ec | (unique, 0x100001c5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001c5, 8) | (register, 0x4010, 8) | inferred |
| 130 | 0x3ab1f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3ab1f0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 132 | 0x3ab1f0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 133 | 0x3ab1f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 134 | 0x3ab1f8 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 135 | 0x3ab1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 136 | 0x3ab1fc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 137 | 0x3ab214 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000189, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000189, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3ab214 | (unique, 0x10000189, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000189, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 139 | 0x3ab218 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000018d, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000018d, 4), (const, 0x0, 4) | inferred |
| 140 | 0x3ab218 | (unique, 0x1000018d, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000018d, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 141 | 0x3ab21c | (unique, 0x74e00, 1) = subpiece((unique, 0x10000191, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000191, 4), (const, 0x0, 4) | inferred |
| 142 | 0x3ab21c | (unique, 0x10000191, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000191, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 143 | 0x3ab220 | (unique, 0x74e00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 144 | 0x3ab224 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x3ab224 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74e00, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74e00, 1), (const, 0x109, 4) | inferred |
| 146 | 0x3ab224 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74e00, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74e00, 1), (const, 0x109, 4) | inferred |
| 147 | 0x3ab224 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74e00, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74e00, 1), (const, 0x109, 4) | inferred |
| 148 | 0x3ab224 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74e00, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74e00, 1), (const, 0x109, 4) | inferred |
| 149 | 0x3ab224 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x109, 4) | inferred |
| 150 | 0x3ab224 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | inferred |
| 151 | 0x3ab228 | (unique, 0x100001cd, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100001cd, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 152 | 0x3ab228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3ab228 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (unique, 0x1000015d, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (unique, 0x1000015d, 1) | inferred |
| 154 | 0x3ab228 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (unique, 0x1000015e, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (unique, 0x1000015e, 1) | inferred |
| 155 | 0x3ab228 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (unique, 0x1000015f, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (unique, 0x1000015f, 1) | inferred |
| 156 | 0x3ab228 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (unique, 0x10000160, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (unique, 0x10000160, 1) | inferred |
| 157 | 0x3ab228 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (unique, 0x10000161, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x10000161, 4) | inferred |
| 158 | 0x3ab228 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x10000165, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x10000165, 8) | inferred |
| 159 | 0x3ab228 | (unique, 0xc200, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8) | inferred |
| 160 | 0x3ab230 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 161 | 0x3ab234 | if ((register, 0x108, 1)) goto (ram, 0x3ab260, 1) |  | (ram, 0x3ab260, 1), (register, 0x108, 1) | inferred |
| 162 | 0x3ab24c | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x3ab25c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000ec, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8) | inferred |
| 164 | 0x3ab25c | return  |  | (const, 0x1, 4) | inferred |
| 165 | 0x3ab25c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x124, 4) | inferred |
| 166 | 0x3ab25c | (unique, 0x100000ec, 8) = copy((const, 0x8187a3, 8)) | (unique, 0x100000ec, 8) | (const, 0x8187a3, 8) | inferred |
| 167 | 0x3ab260 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 168 | 0x3ab260 | return  |  | (const, 0x1, 4) | inferred |
| 169 | 0x3ab260 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x7e, 4) | inferred |
| 170 | 0x3ab260 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x7e, 4) | inferred |
| 171 | 0x3ab260 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x7e, 4) | inferred |
| 172 | 0x3ab260 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x7e, 4) | inferred |
| 173 | 0x3ab260 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7e, 4) | inferred |
| 174 | 0x3ab260 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4) | inferred |
| 175 | 0x3ab270 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000f4, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f4, 8) | inferred |
| 176 | 0x3ab270 | return  |  | (const, 0x1, 4) | inferred |
| 177 | 0x3ab270 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x114, 4) | inferred |
| 178 | 0x3ab270 | (unique, 0x100000f4, 8) = copy((const, 0x8187b9, 8)) | (unique, 0x100000f4, 8) | (const, 0x8187b9, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab0b0\n0x3ab0e8"]
    BB1["Block 1\n0x3ab250\n0x3ab25c"]
    BB2["Block 2\n0x3ab0ec\n0x3ab0ec"]
    BB3["Block 3\n0x3ab0f0\n0x3ab0f4"]
    BB4["Block 4\n0x3ab11c\n0x3ab120"]
    BB5["Block 5\n0x3ab0f8\n0x3ab110"]
    BB6["Block 6\n0x3ab264\n0x3ab270"]
    BB7["Block 7\n0x3ab120\n0x3ab120"]
    BB8["Block 8\n0x3ab124\n0x3ab1a4"]
    BB9["Block 9\n0x3ab1a8\n0x3ab1c4"]
    BB10["Block 10\n0x3ab1c8\n0x3ab1c8"]
    BB11["Block 11\n0x3ab1cc\n0x3ab1cc"]
    BB12["Block 12\n0x3ab1d0\n0x3ab1ec"]
    BB13["Block 13\n0x3ab1f0\n0x3ab224"]
    BB14["Block 14\n0x3ab228\n0x3ab234"]
    BB15["Block 15\n0x3ab238\n0x3ab24c"]
    BB16["Block 16\n0x3ab260\n0x3ab260"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ab0b0 | 0x3ab0e8 | 0 | 2 |
| 1 | 0x3ab250 | 0x3ab25c | 1 | 0 |
| 2 | 0x3ab0ec | 0x3ab0ec | 1 | 2 |
| 3 | 0x3ab0f0 | 0x3ab0f4 | 1 | 2 |
| 4 | 0x3ab11c | 0x3ab120 | 2 | 1 |
| 5 | 0x3ab0f8 | 0x3ab110 | 1 | 2 |
| 6 | 0x3ab264 | 0x3ab270 | 1 | 0 |
| 7 | 0x3ab120 | 0x3ab120 | 2 | 2 |
| 8 | 0x3ab124 | 0x3ab1a4 | 1 | 2 |
| 9 | 0x3ab1a8 | 0x3ab1c4 | 1 | 1 |
| 10 | 0x3ab1c8 | 0x3ab1c8 | 2 | 2 |
| 11 | 0x3ab1cc | 0x3ab1cc | 1 | 2 |
| 12 | 0x3ab1d0 | 0x3ab1ec | 1 | 1 |
| 13 | 0x3ab1f0 | 0x3ab224 | 3 | 1 |
| 14 | 0x3ab228 | 0x3ab234 | 2 | 2 |
| 15 | 0x3ab238 | 0x3ab24c | 1 | 0 |
| 16 | 0x3ab260 | 0x3ab260 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3ab0b0\n0x3ab0eb"]
    BB1["Block 1\n0x3ab0ec\n0x3ab0ef"]
    BB2["Block 2\n0x3ab0f0\n0x3ab0f7"]
    BB3["Block 3\n0x3ab0f8\n0x3ab113"]
    BB4["Block 4\n0x3ab114\n0x3ab117"]
    BB5["Block 5\n0x3ab118\n0x3ab11b"]
    BB6["Block 6\n0x3ab11c\n0x3ab123"]
    BB7["Block 7\n0x3ab124\n0x3ab1a7"]
    BB8["Block 8\n0x3ab1a8\n0x3ab1c7"]
    BB9["Block 9\n0x3ab1c8\n0x3ab1cb"]
    BB10["Block 10\n0x3ab1cc\n0x3ab1cf"]
    BB11["Block 11\n0x3ab1d0\n0x3ab1ef"]
    BB12["Block 12\n0x3ab1f0\n0x3ab227"]
    BB13["Block 13\n0x3ab228\n0x3ab237"]
    BB14["Block 14\n0x3ab238\n0x3ab24f"]
    BB15["Block 15\n0x3ab250\n0x3ab25f"]
    BB16["Block 16\n0x3ab260\n0x3ab263"]
    BB17["Block 17\n0x3ab264\n0x3ab273"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ab0b0 | 0x3ab0eb | 15 |
| 1 | 0x3ab0ec | 0x3ab0ef | 1 |
| 2 | 0x3ab0f0 | 0x3ab0f7 | 2 |
| 3 | 0x3ab0f8 | 0x3ab113 | 7 |
| 4 | 0x3ab114 | 0x3ab117 | 1 |
| 5 | 0x3ab118 | 0x3ab11b | 1 |
| 6 | 0x3ab11c | 0x3ab123 | 2 |
| 7 | 0x3ab124 | 0x3ab1a7 | 33 |
| 8 | 0x3ab1a8 | 0x3ab1c7 | 8 |
| 9 | 0x3ab1c8 | 0x3ab1cb | 1 |
| 10 | 0x3ab1cc | 0x3ab1cf | 1 |
| 11 | 0x3ab1d0 | 0x3ab1ef | 8 |
| 12 | 0x3ab1f0 | 0x3ab227 | 14 |
| 13 | 0x3ab228 | 0x3ab237 | 4 |
| 14 | 0x3ab238 | 0x3ab24f | 6 |
| 15 | 0x3ab250 | 0x3ab25f | 4 |
| 16 | 0x3ab260 | 0x3ab263 | 1 |
| 17 | 0x3ab264 | 0x3ab273 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 7 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | key | typedef png_const_charp char * |
| parameter | text | typedef png_const_charp char * |
| parameter | text_len | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c930, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_tEXt["png_write_tEXt"]
    png_write_tEXt_caller["png_write_tEXt"]
    png_write_tEXt_caller --> png_write_tEXt
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_write_tEXt
    None_callee[""]
    png_write_tEXt -->|"call"| None_callee
    png_check_keyword_callee["png_check_keyword"]
    png_write_tEXt -->|"call"| png_check_keyword_callee
    strlen_callee["strlen"]
    png_write_tEXt -->|"call"| strlen_callee
    png_write_data_callee["png_write_data"]
    png_write_tEXt -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_tEXt -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tEXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tEXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tEXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tEXt -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_tEXt -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_tEXt -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_tEXt -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_tEXt -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_write_tEXt -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_tEXt` | `—` | `0x330630` |
| `png_write_zTXt` | `—` | `0x3ab274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3ab0c8` | No | No |  |
| `png_check_keyword` | `—` | `0x32c930` | `0x3ab0e0` | No | Yes | png_check_keyword |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3ab0fc` | No | Yes | strlen |
| `png_write_data` | `—` | `0x32d890` | `0x3ab174` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3ab188` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab198` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab1b4` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab1c4` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab1dc` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab1ec` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab224` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3ab25c` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ab260` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x3ab270` | No | Yes | png_error |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493c8` | — | — | DATA | No | Yes |
| `0x33063c` | png_write_tEXt | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8b0` | — | — | INDIRECTION | No | Yes |
| `0x896c68` | — | — | DATA | No | Yes |
| `0x3ab2b8` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
