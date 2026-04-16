# Function: `png_write_chunk_start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8908` |
| **Signature** | `void png_write_chunk_start(png_structrp png_ptr, png_const_bytep chunk_string, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x3a8908` .. `0x3a89e7` |

## Function Metadata

**Comment:**

pngwutil.c:115
DWARF DIE: 18d43f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8908
 * Signature: void png_write_chunk_start(png_structrp png_ptr, png_const_bytep chunk_string, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: uint | uint
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngwutil.c:115
   DWARF DIE: 18d43f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_chunk_start(png_structrp png_ptr,png_const_bytep chunk_string,png_uint_32 length)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  png_byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): 0] */
  if (png_ptr != (png_structrp)0x0) {
    local_3c = *chunk_string;
    local_3b = chunk_string[1];
    local_3a = chunk_string[2];
    local_39 = chunk_string[3];
    png_ptr->io_state = 0x22;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_3f = (undefined1)(length >> 0x10);
    uVar2 = (uint)local_3c;
    uVar3 = (uint)local_3b;
    local_40 = (png_byte)(length >> 0x18);
    local_3d = (undefined1)length;
    uVar4 = (uint)local_3a;
    local_3e = (undefined1)(length >> 8);
    uVar5 = (uint)local_39;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_write_data(png_ptr,&local_40,8);
    png_ptr->chunk_name = uVar2 << 0x18 | uVar3 << 0x10 | uVar4 << 8 | uVar5;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,&local_3c,4);
    png_ptr->io_state = 0x42;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a8908` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a891c` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x3a8920` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3a8920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a8920` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 5 | `0x3a892c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3a892c` | **CBRANCH** | `` | `(ram, 0x3a89c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a8930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x3a8934` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3a8934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a893c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3a893c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3a8940` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3a8940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3a8944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 15 | `0x3a8944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a894c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000009e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x3a894c` | **INT_RIGHT** | `(unique, 0x1000009e, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x3a8954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a8958` | **INT_LEFT** | `(register, 0x4060, 4)` | `(unique, 0x1000004c, 4), (const, 0x18, 4)` | Left bit shift |
| 20 | `0x3a8960` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 21 | `0x3a8960` | **INT_OR** | `(unique, 0x28800, 4)` | `(register, 0x4060, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 22 | `0x3a8960` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3a8960` | **INT_ZEXT** | `(unique, 0x1000004c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3a8964` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x3a8964` | **INT_RIGHT** | `(unique, 0x100000a2, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x3a896c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x3a8970` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 28 | `0x3a8970` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 29 | `0x3a8970` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3a8980` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3a8980` | **INT_RIGHT** | `(unique, 0x100000a6, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x3a8990` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 33 | `0x3a8990` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3a8998` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 35 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x4a100, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(unique, 0x4a100, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(unique, 0x4a100, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(unique, 0x4a100, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a8998` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a89a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 45 | `0x3a89a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a89a4` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a89a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a89b4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 57 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a89b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3a89bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 67 | `0x3a89bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3a89c0` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 69 | `0x3a89c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3a89c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3a89c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 80 | `0x3a89c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 81 | `0x3a89cc` | **CBRANCH** | `` | `(ram, 0x3a89e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3a89e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x3a89e4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 84 | `0x3a89e4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 85 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3a89e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3e | (unique, 0x74700, 1) | ? | — | 227 | 384 | 157 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 388 | 388 | 0 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 384 | 385 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 385 | 386 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 386 | 388 | 2 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 387 | 388 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 387 | 387 | 0 |
| local_3d | (unique, 0x74700, 1) | ? | — | 226 | 389 | 163 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 393 | 393 | 0 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 389 | 390 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 390 | 391 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 391 | 393 | 2 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 392 | 393 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 392 | 392 | 0 |
| local_40 | (unique, 0x74700, 1) | ? | — | 225 | 374 | 149 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 378 | 378 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 374 | 375 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 375 | 376 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 376 | 378 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 377 | 378 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 377 | 377 | 0 |
| local_3f | (unique, 0x74700, 1) | ? | — | 224 | 379 | 155 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 383 | 383 | 0 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 379 | 380 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 380 | 381 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 381 | 383 | 2 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 382 | 383 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 382 | 382 | 0 |
| local_3a | (unique, 0x4a100, 1) | ? | — | 42 | 404 | 362 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 408 | 408 | 0 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 404 | 405 | 1 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 405 | 406 | 1 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 406 | 408 | 2 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 407 | 408 | 1 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | ? | — | 407 | 407 | 0 |
| local_39 | (unique, 0x4a100, 1) | ? | — | 45 | 409 | 364 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 413 | 413 | 0 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 409 | 410 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 410 | 411 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 411 | 413 | 2 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 412 | 413 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 412 | 412 | 0 |
| local_3c | (unique, 0x4a100, 1) | ? | — | 35 | 394 | 359 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 398 | 398 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 394 | 395 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 395 | 396 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 396 | 398 | 2 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 397 | 398 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 397 | 397 | 0 |
| local_3b | (unique, 0x4a100, 1) | ? | — | 38 | 399 | 361 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 403 | 403 | 0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 399 | 400 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 400 | 401 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 401 | 403 | 2 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 402 | 403 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 402 | 402 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 418 | 390 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 414 | 415 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 415 | 416 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 416 | 418 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 151 | 418 | 267 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 417 | 417 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 32 | 455 | 423 |
| uVar4 | (register, 0x4050, 4) | ? | — | 101 | 313 | 212 |
| chunk_string | (register, 0x4008, 8) | ? | — | 35 | 44 | 9 |
| uVar5 | (register, 0x4058, 4) | ? | — | 123 | 320 | 197 |
| length | (register, 0x4010, 4) | ? | — | 226 | 458 | 232 |
| uVar2 | (unique, 0x1000004c, 4) | ? | — | 63 | 362 | 299 |
| uVar3 | (register, 0x4048, 4) | ? | — | 76 | 306 | 230 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 27 | 198 | 171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| chunk_string | typedef png_const_bytep png_byte * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3e | (stack, 0xffffffffffffffc2, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_3a | (stack, 0xffffffffffffffc6, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | 0x3a89c0 | INDIRECT@0x3a89e4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a89c0 | INT_EQUAL@0x3a89c8, INDIRECT@0x3a89e4 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 139

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8908 | — |
| block_1 | BlockNode | B1 | 0x3a8930 | — |
| block_2 | BlockNode | B2 | 0x3a89c0 | — |
| block_3 | BlockNode | B3 | 0x3a89e4 | — |
| block_4 | BlockNode | B4 | 0x3a89d0 | — |
| stmt_0 | StmtNode | assignment | 0x3a8908 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3a891c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a8920 | 2 |
| expr_5 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a8920 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a8920 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a892c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a892c | 6 |
| expr_13 | ExprNode | None (ram, 0x3a89c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3a8930 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a8934 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3a8934 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a893c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3a893c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a8940 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a8940 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3a8944 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a8944 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a894c | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009e, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a894c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a8954 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a8958 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (unique, 0x1000004c, 4), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a8960 | 20 |
| expr_41 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a8960 | 21 |
| expr_43 | ExprNode | (unique, 0x28800, 4) (register, 0x4060, 4), (unique, 0x28200, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a8960 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a8960 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a8964 | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000a2, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a8964 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 4) (register, 0x4010, 4), (const, 0x18, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a896c | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a8970 | 27 |
| expr_55 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a8970 | 28 |
| expr_57 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a8970 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a8980 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000a6, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a8980 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a6, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a8990 | 32 |
| expr_65 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a8990 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3a8998 | 34 |
| expr_69 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x3a8998 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1), (const, 0x81, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a8998 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1), (const, 0x81, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a8998 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1), (const, 0x81, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a8998 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1), (const, 0x81, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a8998 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x4a100, 1), (const, 0x81, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a8998 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc5, 1) (unique, 0x4a100, 1), (const, 0x81, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a8998 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc6, 1) (unique, 0x4a100, 1), (const, 0x81, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a8998 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc7, 1) (unique, 0x4a100, 1), (const, 0x81, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a8998 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x81, 4) | — | — |
| stmt_88 | StmtNode | store | 0x3a89a0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a89a0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3a89a4 | 46 |
| expr_93 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a89a4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a89a4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a89a4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a89a4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x86, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a89a4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a89a4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a89a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a89a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a89a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3a89b4 | 56 |
| expr_113 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a89b4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a89b4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a89b4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x8b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a89b4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x8b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a89b4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a89b4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x8b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a89b4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x8b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a89b4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a89b4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | store | 0x3a89bc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a89bc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a89c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3a89c0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a89c0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3a89c0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3a89c0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3a89c0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a89c0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a89c0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3a89c0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3a89c0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3a89c0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3a89c0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a89c8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3a89cc | 81 |
| expr_163 | ExprNode | None (ram, 0x3a89e4, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | return | 0x3a89e0 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x3a89e4 | 83 |
| expr_167 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_168 | StmtNode | return | 0x3a89e4 | 84 |
| expr_169 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a89e4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xba, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a89e4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xba, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a89e4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0xba, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a89e4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0xba, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a89e4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xba, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a89e4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0xba, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a89e4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0xba, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a89e4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0xba, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a89e4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8908 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3a891c | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x3a8920 | (unique, 0x100000aa, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000aa, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 3 | 0x3a8920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a8920 | (unique, 0xc200, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8) | inferred |
| 5 | 0x3a892c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a892c | if ((unique, 0x31600, 1)) goto (ram, 0x3a89c0, 1) |  | (ram, 0x3a89c0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3a8930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x3a8934 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3a8934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a893c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x3a893c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3a8940 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3a8940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3a8944 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 15 | 0x3a8944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 16 | 0x3a894c | (unique, 0x74700, 1) = subpiece((unique, 0x1000009e, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000009e, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3a894c | (unique, 0x1000009e, 4) = int_right((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x1000009e, 4) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 18 | 0x3a8954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 19 | 0x3a8958 | (register, 0x4060, 4) = int_left((unique, 0x1000004c, 4), (const, 0x18, 4)) | (register, 0x4060, 4) | (unique, 0x1000004c, 4), (const, 0x18, 4) | inferred |
| 20 | 0x3a8960 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 21 | 0x3a8960 | (unique, 0x28800, 4) = int_or((register, 0x4060, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (register, 0x4060, 4), (unique, 0x28200, 4) | inferred |
| 22 | 0x3a8960 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x3a8960 | (unique, 0x1000004c, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000004c, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x3a8964 | (unique, 0x74700, 1) = subpiece((unique, 0x100000a2, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000a2, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3a8964 | (unique, 0x100000a2, 4) = int_right((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x100000a2, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 26 | 0x3a896c | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3a8970 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 28 | 0x3a8970 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 29 | 0x3a8970 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x3a8980 | (unique, 0x74700, 1) = subpiece((unique, 0x100000a6, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000a6, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3a8980 | (unique, 0x100000a6, 4) = int_right((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x100000a6, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 32 | 0x3a8990 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 33 | 0x3a8990 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x3a8998 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 35 | 0x3a8998 | (stack, 0xffffffffffffffc0, 1) = indirect((unique, 0x74700, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1), (const, 0x81, 4) | inferred |
| 36 | 0x3a8998 | (stack, 0xffffffffffffffc1, 1) = indirect((unique, 0x74700, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1), (const, 0x81, 4) | inferred |
| 37 | 0x3a8998 | (stack, 0xffffffffffffffc2, 1) = indirect((unique, 0x74700, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1), (const, 0x81, 4) | inferred |
| 38 | 0x3a8998 | (stack, 0xffffffffffffffc3, 1) = indirect((unique, 0x74700, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1), (const, 0x81, 4) | inferred |
| 39 | 0x3a8998 | (stack, 0xffffffffffffffc4, 1) = indirect((unique, 0x4a100, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x4a100, 1), (const, 0x81, 4) | inferred |
| 40 | 0x3a8998 | (stack, 0xffffffffffffffc5, 1) = indirect((unique, 0x4a100, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc5, 1) | (unique, 0x4a100, 1), (const, 0x81, 4) | inferred |
| 41 | 0x3a8998 | (stack, 0xffffffffffffffc6, 1) = indirect((unique, 0x4a100, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc6, 1) | (unique, 0x4a100, 1), (const, 0x81, 4) | inferred |
| 42 | 0x3a8998 | (stack, 0xffffffffffffffc7, 1) = indirect((unique, 0x4a100, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc7, 1) | (unique, 0x4a100, 1), (const, 0x81, 4) | inferred |
| 43 | 0x3a8998 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x81, 4) | inferred |
| 44 | 0x3a89a0 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 45 | 0x3a89a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 46 | 0x3a89a4 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x3a89a4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x86, 4) | inferred |
| 48 | 0x3a89a4 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x86, 4) | inferred |
| 49 | 0x3a89a4 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x86, 4) | inferred |
| 50 | 0x3a89a4 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x86, 4) | inferred |
| 51 | 0x3a89a4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x86, 4) | inferred |
| 52 | 0x3a89a4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x86, 4) | inferred |
| 53 | 0x3a89a4 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x86, 4) | inferred |
| 54 | 0x3a89a4 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0x86, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0x86, 4) | inferred |
| 55 | 0x3a89a4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x86, 4) | inferred |
| 56 | 0x3a89b4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 57 | 0x3a89b4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x8b, 4) | inferred |
| 58 | 0x3a89b4 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x8b, 4) | inferred |
| 59 | 0x3a89b4 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x8b, 4) | inferred |
| 60 | 0x3a89b4 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x8b, 4) | inferred |
| 61 | 0x3a89b4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x8b, 4) | inferred |
| 62 | 0x3a89b4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x8b, 4) | inferred |
| 63 | 0x3a89b4 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x8b, 4) | inferred |
| 64 | 0x3a89b4 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0x8b, 4) | inferred |
| 65 | 0x3a89b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4) | inferred |
| 66 | 0x3a89bc | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 67 | 0x3a89bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 68 | 0x3a89c0 | (unique, 0x100000b2, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000b2, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 69 | 0x3a89c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3a89c0 | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 71 | 0x3a89c0 | (stack, 0xffffffffffffffc1, 1) = phi((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1) | inferred |
| 72 | 0x3a89c0 | (stack, 0xffffffffffffffc2, 1) = phi((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1) | inferred |
| 73 | 0x3a89c0 | (stack, 0xffffffffffffffc3, 1) = phi((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1) | inferred |
| 74 | 0x3a89c0 | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 75 | 0x3a89c0 | (stack, 0xffffffffffffffc5, 1) = phi((stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1) | inferred |
| 76 | 0x3a89c0 | (stack, 0xffffffffffffffc6, 1) = phi((stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 77 | 0x3a89c0 | (stack, 0xffffffffffffffc7, 1) = phi((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc7, 1)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc7, 1) | inferred |
| 78 | 0x3a89c0 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 79 | 0x3a89c0 | (unique, 0xc200, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8) | inferred |
| 80 | 0x3a89c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 81 | 0x3a89cc | if ((register, 0x108, 1)) goto (ram, 0x3a89e4, 1) |  | (ram, 0x3a89e4, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3a89e0 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x3a89e4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 84 | 0x3a89e4 | return  |  | (const, 0x1, 4) | inferred |
| 85 | 0x3a89e4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xba, 4) | inferred |
| 86 | 0x3a89e4 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xba, 4) | inferred |
| 87 | 0x3a89e4 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0xba, 4) | inferred |
| 88 | 0x3a89e4 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0xba, 4) | inferred |
| 89 | 0x3a89e4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xba, 4) | inferred |
| 90 | 0x3a89e4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0xba, 4) | inferred |
| 91 | 0x3a89e4 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0xba, 4) | inferred |
| 92 | 0x3a89e4 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0xba, 4) | inferred |
| 93 | 0x3a89e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -63 | local_3f | undefined1 | local | 0 | 0 | 0 |
| -62 | local_3e | undefined1 | local | 0 | 0 | 0 |
| -61 | local_3d | undefined1 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -59 | local_3b | undefined1 | local | 0 | 0 | 0 |
| -58 | local_3a | undefined1 | local | 0 | 0 | 0 |
| -57 | local_39 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8908\n0x3a892c"]
    BB1["Block 1\n0x3a8930\n0x3a89bc"]
    BB2["Block 2\n0x3a89c0\n0x3a89cc"]
    BB3["Block 3\n0x3a89e4\n0x3a89e4"]
    BB4["Block 4\n0x3a89d0\n0x3a89e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8908 | 0x3a892c | 0 | 2 |
| 1 | 0x3a8930 | 0x3a89bc | 1 | 1 |
| 2 | 0x3a89c0 | 0x3a89cc | 2 | 2 |
| 3 | 0x3a89e4 | 0x3a89e4 | 1 | 0 |
| 4 | 0x3a89d0 | 0x3a89e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8908\n0x3a892f"]
    BB1["Block 1\n0x3a8930\n0x3a89bf"]
    BB2["Block 2\n0x3a89c0\n0x3a89cf"]
    BB3["Block 3\n0x3a89d0\n0x3a89e3"]
    BB4["Block 4\n0x3a89e4\n0x3a89e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8908 | 0x3a892f | 10 |
| 1 | 0x3a8930 | 0x3a89bf | 36 |
| 2 | 0x3a89c0 | 0x3a89cf | 4 |
| 3 | 0x3a89d0 | 0x3a89e3 | 5 |
| 4 | 0x3a89e4 | 0x3a89e7 | 1 |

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
| parameter | chunk_string | typedef png_const_bytep png_byte * |
| parameter | length | typedef png_uint_32 dword |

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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_chunk_start["png_write_chunk_start"]
    None_callee[""]
    png_write_chunk_start -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_chunk_start -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_chunk_start -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_chunk_start -->|"call"| png_calculate_crc_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_chunk_start -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a891c` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3a8998` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a89a4` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a89b4` | No | Yes | png_calculate_crc |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a89e4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a800` | — | — | INDIRECTION | No | Yes |
| `0x896908` | — | — | DATA | No | Yes |
