# Function: `png_write_eXIf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aadec` |
| **Signature** | `void png_write_eXIf(png_structrp png_ptr, png_bytep exif, int num_exif)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x3aadec` .. `0x3aaf3f` |

## Function Metadata

**Comment:**

pngwutil.c:1479
DWARF DIE: 18f0f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aadec
 * Signature: void png_write_eXIf(png_structrp png_ptr, png_bytep exif, int num_exif)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 */

/* pngwutil.c:1479
   DWARF DIE: 18f0f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_eXIf(png_structrp png_ptr,png_bytep exif,int num_exif)

{
  png_uint_32 pVar1;
  long lVar2;
  ulong uVar3;
  png_byte local_54 [4];
  png_byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  png_byte local_4c [4];
  long local_48;
  
                    /* Unresolved local var: png_byte[1] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int i@[???] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = (ulong)(uint)num_exif;
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16] */
  if (png_ptr != (png_structrp)0x0) {
    local_50 = (png_byte)((uint)num_exif >> 0x18);
    local_4f = (undefined1)((uint)num_exif >> 0x10);
    local_4e = (undefined1)((uint)num_exif >> 8);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_4d = (undefined1)num_exif;
    builtin_memcpy(local_4c,"eXIf",4);
    png_write_data(png_ptr,&local_50,8);
    png_ptr->chunk_name = 0x65584966;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_4c,4);
    png_ptr->io_state = 0x42;
  }
  if (0 < num_exif) {
    do {
      local_54[0] = *exif;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (png_ptr != (png_structrp)0x0) {
        png_write_data(png_ptr,local_54,1);
        png_calculate_crc(png_ptr,local_54,1);
      }
      uVar3 = uVar3 - 1;
      exif = exif + 1;
    } while (uVar3 != 0);
  }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
  if (png_ptr != (png_structrp)0x0) {
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_50 = (png_byte)(pVar1 >> 0x18);
    local_4f = (undefined1)(pVar1 >> 0x10);
    local_4e = (undefined1)(pVar1 >> 8);
    local_4d = (undefined1)pVar1;
    png_write_data(png_ptr,&local_50,4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aae04` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aae08` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aae08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aae08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 4 | `0x3aae0c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000137, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3aae0c` | **CAST** | `(unique, 0x10000137, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x3aae1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3aae1c` | **CBRANCH** | `` | `(ram, 0x3aae94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3aae3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3aae48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 10 | `0x3aae48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3aae4c` | **SUBPIECE** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3aae4c` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(unique, 0x1000013b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3aae4c` | **CAST** | `(unique, 0x1000013b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 14 | `0x3aae50` | **SUBPIECE** | `(unique, 0x100000a4, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x3aae50` | **INT_RIGHT** | `(unique, 0x1000010b, 4)` | `(unique, 0x1000013f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x3aae50` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 17 | `0x3aae54` | **SUBPIECE** | `(unique, 0x100000af, 1)` | `(unique, 0x1000010f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3aae54` | **INT_RIGHT** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000143, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3aae54` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 20 | `0x3aae58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3aae5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3aae60` | **CALLOTHER** | `(unique, 0x10000113, 8)` | `(const, 0x10000000, 4), (const, 0xd359374b003aae60, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x3aae60` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000011b, 8), (unique, 0x10000113,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x3aae60` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3aae60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3aae64` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 27 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x1000009a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x100000a4, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x100000af, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3aae64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3aae74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x65584966, 4)` | Store value to memory address |
| 35 | `0x3aae74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3aae78` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3aae78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3aae88` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 45 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3aae88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3aae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 53 | `0x3aae90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3aae94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3aae98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 62 | `0x3aae98` | **CBRANCH** | `` | `(ram, 0x3aaed8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3aaea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 64 | `0x3aaea0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3aaea0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3aaea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3aaea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3aaea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3aaea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3aaea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3aaea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3aaea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x3aaea8` | **CBRANCH** | `` | `(ram, 0x3aaecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3aaeac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3aaeb8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 76 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x4a100, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3aaeb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3aaebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3aaec8` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 85 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3aaec8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3aaecc` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 93 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3aaecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3aaed0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3aaed4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x3aaed4` | **CBRANCH** | `` | `(ram, 0x3aaea0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3aaed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x3aaed8` | **CBRANCH** | `` | `(ram, 0x3aaf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3aaedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x3aaedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3aaee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 115 | `0x3aaee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3aaee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3aaf00` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000123, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3aaf00` | **INT_RIGHT** | `(unique, 0x10000123, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x3aaf04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000127, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x3aaf04` | **INT_RIGHT** | `(unique, 0x10000127, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3aaf08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000012b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3aaf08` | **INT_RIGHT** | `(unique, 0x1000012b, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x3aaf0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3aaf10` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 125 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3aaf10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3aaf14` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 133 | `0x3aaf14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3aaf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3aaf14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 142 | `0x3aaf1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 143 | `0x3aaf20` | **CBRANCH** | `` | `(ram, 0x3aaf3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3aaf38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x3aaf3c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 146 | `0x3aaf3c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 147 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3aaf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x40a8, 8) | ? | — | 150 | 549 | 399 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 150 | 549 | 399 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 31 | 549 | 518 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 29 | 260 | 231 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 163 | 792 | 629 |
| local_50 | (unique, 0x74700, 1) | ? | — | 294 | 609 | 315 |
| local_50 | (unique, 0x1000009a, 1) | ? | — | 580 | 604 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 615 | 615 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 604 | 605 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 605 | 606 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 606 | 615 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 612 | 615 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 607 | 613 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 607 | 608 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 608 | 611 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 611 | 613 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 612 | 614 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 609 | 614 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 610 | 614 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 610 | 610 | 0 |
| local_4f | (unique, 0x74700, 1) | ? | — | 295 | 621 | 326 |
| local_4f | (unique, 0x100000a4, 1) | ? | — | 585 | 616 | 31 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 627 | 627 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 616 | 617 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 617 | 618 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 618 | 627 | 9 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 624 | 627 | 3 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 619 | 625 | 6 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 619 | 620 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 620 | 623 | 3 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 623 | 625 | 2 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 624 | 626 | 2 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 621 | 626 | 5 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 622 | 626 | 4 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 622 | 622 | 0 |
| local_54 | (unique, 0x4a100, 1) | ? | — | 121 | 599 | 478 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 592 | 603 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 592 | 593 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 593 | 594 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 594 | 603 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 600 | 603 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 595 | 596 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 596 | 599 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 599 | 600 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 597 | 602 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 597 | 602 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 598 | 602 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 598 | 598 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 663 | 663 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 652 | 789 | 137 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 652 | 653 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 653 | 654 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 654 | 663 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 660 | 663 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 655 | 661 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 655 | 656 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 656 | 659 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 659 | 661 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 657 | 662 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 657 | 662 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 658 | 662 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 658 | 658 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 675 | 645 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 664 | 665 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 665 | 666 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 666 | 675 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 672 | 675 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 667 | 673 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 667 | 668 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 668 | 671 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 671 | 673 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 669 | 674 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 669 | 674 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 205 | 674 | 469 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 670 | 670 | 0 |
| local_4e | (unique, 0x74700, 1) | ? | — | 296 | 633 | 337 |
| local_4e | (unique, 0x100000af, 1) | ? | — | 590 | 628 | 38 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 639 | 639 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 628 | 629 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 629 | 630 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 630 | 639 | 9 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 636 | 639 | 3 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 631 | 637 | 6 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 631 | 632 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 632 | 635 | 3 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 635 | 637 | 2 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 636 | 638 | 2 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 633 | 638 | 5 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 634 | 638 | 4 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 634 | 634 | 0 |
| local_4d | (unique, 0x74700, 1) | ? | — | 297 | 645 | 348 |
| local_4d | (unique, 0x74700, 1) | ? | — | 292 | 640 | 348 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 651 | 651 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 640 | 641 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 641 | 642 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 642 | 651 | 9 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 648 | 651 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 643 | 649 | 6 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 643 | 644 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 644 | 647 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 647 | 649 | 2 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 648 | 650 | 2 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 645 | 650 | 5 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 646 | 650 | 4 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 646 | 646 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 36 | 773 | 737 |
| exif | (unique, 0x23700, 8) | ? | — | 154 | 539 | 385 |
| exif | (register, 0x4008, 8) | ? | — | 539 | 539 | 0 |
| exif | (register, 0x40a0, 8) | ? | — | 121 | 539 | 418 |
| num_exif | (register, 0x4010, 4) | ? | — | 117 | 797 | 680 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| exif | typedef png_bytep png_byte * | 3 |
| num_exif | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a8, 8) | 0x3aaea0 | INT_SUB@0x3aaecc |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3aae94 | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3aaea0 | INDIRECT@0x3aaeb8, MULTIEQUAL@0x3aaecc |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3aaecc | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3aaed8 | MULTIEQUAL@0x3aaf14 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3aaf14 | INDIRECT@0x3aaf3c |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3aae94 | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3aaea0 | INDIRECT@0x3aaeb8, MULTIEQUAL@0x3aaecc |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3aaecc | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3aaed8 | MULTIEQUAL@0x3aaf14 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3aaf14 | INDIRECT@0x3aaf3c |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aae94 | MULTIEQUAL@0x3aaed8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aaecc | MULTIEQUAL@0x3aaed8 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aaed8 | INDIRECT@0x3aaf10, MULTIEQUAL@0x3aaf14 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3aaf14 | INDIRECT@0x3aaf3c |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3aae94 | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3aaea0 | INDIRECT@0x3aaeb8, MULTIEQUAL@0x3aaecc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3aaecc | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3aaed8 | INDIRECT@0x3aaf10, MULTIEQUAL@0x3aaf14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3aaf14 | INDIRECT@0x3aaf3c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aae94 | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aaea0 | INDIRECT@0x3aaeb8, MULTIEQUAL@0x3aaecc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aaecc | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aaed8 | INDIRECT@0x3aaf10, MULTIEQUAL@0x3aaf14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3aaf14 | INT_NOTEQUAL@0x3aaf1c, INDIRECT@0x3aaf3c |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3aae94 | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3aaea0 | INDIRECT@0x3aaeb8, MULTIEQUAL@0x3aaecc |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3aaecc | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3aaed8 | MULTIEQUAL@0x3aaf14 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3aaf14 | INDIRECT@0x3aaf3c |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3aae94 | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3aaea0 | INDIRECT@0x3aaeb8, MULTIEQUAL@0x3aaecc |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3aaecc | MULTIEQUAL@0x3aaea0, MULTIEQUAL@0x3aaed8 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3aaed8 | MULTIEQUAL@0x3aaf14 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3aaf14 | INDIRECT@0x3aaf3c |
| exif | (register, 0x40a0, 8) | 0x3aaea0 | LOAD@0x3aaea0, PTRADD@0x3aaed0 |

### SSA Def-Use Graph

Nodes: 110 | Edges: 253

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aadec | — |
| block_1 | BlockNode | B1 | 0x3aae20 | — |
| block_2 | BlockNode | B2 | 0x3aae94 | — |
| block_3 | BlockNode | B3 | 0x3aaea0 | — |
| block_4 | BlockNode | B4 | 0x3aaeac | — |
| block_5 | BlockNode | B5 | 0x3aaecc | — |
| block_6 | BlockNode | B6 | 0x3aaed8 | — |
| block_7 | BlockNode | B7 | 0x3aaedc | — |
| block_8 | BlockNode | B8 | 0x3aaf14 | — |
| block_9 | BlockNode | B9 | 0x3aaf24 | — |
| block_10 | BlockNode | B10 | 0x3aaf3c | — |
| stmt_0 | StmtNode | call | 0x3aae04 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aae08 | 1 |
| expr_3 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aae08 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aae08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3aae0c | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000137, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3aae0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000137, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aae1c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3aae1c | 7 |
| expr_15 | ExprNode | None (ram, 0x3aae94, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aae3c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3aae48 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3aae48 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aae4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000107, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3aae4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000107, 4) (unique, 0x1000013b, 4), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aae4c | 13 |
| expr_27 | ExprNode | (unique, 0x1000013b, 4) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aae50 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x1000010b, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3aae50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x1000013f, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aae50 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013f, 4) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aae54 | 17 |
| expr_35 | ExprNode | (unique, 0x100000af, 1) (unique, 0x1000010f, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aae54 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010f, 4) (unique, 0x10000143, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aae54 | 19 |
| expr_39 | ExprNode | (unique, 0x10000143, 4) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aae58 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3aae5c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3aae60 | 22 |
| expr_45 | ExprNode | (unique, 0x10000113, 8) (const, 0x10000000, 4), (const, 0xd359374b003aae60, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3aae60 | 23 |
| expr_47 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000011b, 8), (unique, 0x10000113, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x3aae60 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011b, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aae60 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4), (const, 0x313, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3aae64 | 26 |
| expr_53 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3aae64 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aae64 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x1000009a, 1), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3aae64 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x100000a4, 1), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aae64 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x100000af, 1), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aae64 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aae64 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aae64 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3aae74 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x65584966, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aae74 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3aae78 | 36 |
| expr_73 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aae78 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aae78 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aae78 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aae78 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aae78 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aae78 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aae78 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | call | 0x3aae88 | 44 |
| expr_89 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x3aae88 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aae88 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x67, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aae88 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x67, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aae88 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x67, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3aae88 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aae88 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3aae88 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3aae90 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aae90 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aae94 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3aae94 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3aae94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3aae94 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3aae94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x3aae94 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3aae94 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x3aae98 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3aae98 | 62 |
| expr_125 | ExprNode | None (ram, 0x3aaed8, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3aaea0 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aaea0 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aaea0 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aaea0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3aaea0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x3aaea0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x3aaea0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3aaea0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3aaea0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3aaea8 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3aaea8 | 73 |
| expr_147 | ExprNode | None (ram, 0x3aaecc, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aaeac | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_150 | StmtNode | call | 0x3aaeb8 | 75 |
| expr_151 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x3aaeb8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x4a100, 1), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3aaeb8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aaeb8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3aaeb8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3aaeb8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3aaeb8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3aaeb8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3aaebc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3aaec8 | 84 |
| expr_169 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x3aaec8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aaec8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x95, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3aaec8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x95, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aaec8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x95, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aaec8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x95, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aaec8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x95, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aaec8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3aaecc | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aaecc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3aaecc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x3aaecc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x3aaecc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x3aaecc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3aaecc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x3aaecc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3aaed0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3aaed4 | 101 |
| expr_203 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3aaed4 | 102 |
| expr_205 | ExprNode | None (ram, 0x3aaea0, 1), (unique, 0x31400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3aaed8 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3aaed8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3aaf14, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3aaed8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3aaed8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x3aaed8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3aaed8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3aaed8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3aaed8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3aaed8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | load | 0x3aaedc | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aaedc | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3aaee4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3aaee4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3aaee8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3aaf00 | 117 |
| expr_235 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000123, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3aaf00 | 118 |
| expr_237 | ExprNode | (unique, 0x10000123, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aaf04 | 119 |
| expr_239 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000127, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3aaf04 | 120 |
| expr_241 | ExprNode | (unique, 0x10000127, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3aaf08 | 121 |
| expr_243 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000012b, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aaf08 | 122 |
| expr_245 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3aaf0c | 123 |
| expr_247 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3aaf10 | 124 |
| expr_249 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x3aaf10 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xc4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3aaf10 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3aaf10 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3aaf10 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3aaf10 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0xc4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3aaf10 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3aaf10 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3aaf14 | 132 |
| expr_265 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3aaf14 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aaf14 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x3aaf14 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x3aaf14 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x3aaf14 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x3aaf14 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x3aaf14 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x3aaf14 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x3aaf14 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3aaf1c | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3aaf20 | 143 |
| expr_287 | ExprNode | None (ram, 0x3aaf3c, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | return | 0x3aaf38 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x3aaf3c | 145 |
| expr_291 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_292 | StmtNode | return | 0x3aaf3c | 146 |
| expr_293 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aaf3c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xf2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3aaf3c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xf2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aaf3c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xf2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3aaf3c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xf2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3aaf3c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xf2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3aaf3c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3aaf3c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aae04 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aae08 | (unique, 0x1000012f, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000012f, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aae08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aae08 | (unique, 0xc200, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8) | inferred |
| 4 | 0x3aae0c | (register, 0x40a8, 8) = int_zext((unique, 0x10000137, 4)) | (register, 0x40a8, 8) | (unique, 0x10000137, 4) | inferred |
| 5 | 0x3aae0c | (unique, 0x10000137, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000137, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x3aae1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3aae1c | if ((unique, 0x31600, 1)) goto (ram, 0x3aae94, 1) |  | (ram, 0x3aae94, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3aae3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 9 | 0x3aae48 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 10 | 0x3aae48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 11 | 0x3aae4c | (unique, 0x1000009a, 1) = subpiece((unique, 0x10000107, 4), (const, 0x0, 4)) | (unique, 0x1000009a, 1) | (unique, 0x10000107, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3aae4c | (unique, 0x10000107, 4) = int_right((unique, 0x1000013b, 4), (const, 0x18, 4)) | (unique, 0x10000107, 4) | (unique, 0x1000013b, 4), (const, 0x18, 4) | inferred |
| 13 | 0x3aae4c | (unique, 0x1000013b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000013b, 4) | (register, 0x4010, 4) | inferred |
| 14 | 0x3aae50 | (unique, 0x100000a4, 1) = subpiece((unique, 0x1000010b, 4), (const, 0x0, 4)) | (unique, 0x100000a4, 1) | (unique, 0x1000010b, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3aae50 | (unique, 0x1000010b, 4) = int_right((unique, 0x1000013f, 4), (const, 0x10, 4)) | (unique, 0x1000010b, 4) | (unique, 0x1000013f, 4), (const, 0x10, 4) | inferred |
| 16 | 0x3aae50 | (unique, 0x1000013f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000013f, 4) | (register, 0x4010, 4) | inferred |
| 17 | 0x3aae54 | (unique, 0x100000af, 1) = subpiece((unique, 0x1000010f, 4), (const, 0x0, 4)) | (unique, 0x100000af, 1) | (unique, 0x1000010f, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3aae54 | (unique, 0x1000010f, 4) = int_right((unique, 0x10000143, 4), (const, 0x8, 4)) | (unique, 0x1000010f, 4) | (unique, 0x10000143, 4), (const, 0x8, 4) | inferred |
| 19 | 0x3aae54 | (unique, 0x10000143, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000143, 4) | (register, 0x4010, 4) | inferred |
| 20 | 0x3aae58 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3aae5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 22 | 0x3aae60 | (unique, 0x10000113, 8) = (const, 0x10000000, 4)((const, 0xd359374b003aae60, 8)) | (unique, 0x10000113, 8) | (const, 0x10000000, 4), (const, 0xd359374b003aae60, 8) | inferred |
| 23 | 0x3aae60 | (const, 0x10000003, 4)((unique, 0x1000011b, 8), (unique, 0x10000113, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000011b, 8), (unique, 0x1000011... | inferred |
| 24 | 0x3aae60 | (unique, 0x1000011b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x1000011b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 25 | 0x3aae60 | (stack, 0xffffffffffffffb4, 4) = indirect((const, 0x0, 4), (const, 0x313, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4), (const, 0x313, 4) | inferred |
| 26 | 0x3aae64 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 27 | 0x3aae64 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x59, 4) | inferred |
| 28 | 0x3aae64 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x1000009a, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x1000009a, 1), (const, 0x59, 4) | inferred |
| 29 | 0x3aae64 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x100000a4, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x100000a4, 1), (const, 0x59, 4) | inferred |
| 30 | 0x3aae64 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x100000af, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x100000af, 1), (const, 0x59, 4) | inferred |
| 31 | 0x3aae64 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0x59, 4) | inferred |
| 32 | 0x3aae64 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | inferred |
| 33 | 0x3aae64 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x59, 4) | inferred |
| 34 | 0x3aae74 | *((unique, 0xc000, 8)) = (const, 0x65584966, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x65584966, 4) | exact |
| 35 | 0x3aae74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 36 | 0x3aae78 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3aae78 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x62, 4) | inferred |
| 38 | 0x3aae78 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x62, 4) | inferred |
| 39 | 0x3aae78 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x62, 4) | inferred |
| 40 | 0x3aae78 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x62, 4) | inferred |
| 41 | 0x3aae78 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x62, 4) | inferred |
| 42 | 0x3aae78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x62, 4) | inferred |
| 43 | 0x3aae78 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x62, 4) | inferred |
| 44 | 0x3aae88 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 45 | 0x3aae88 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x67, 4) | inferred |
| 46 | 0x3aae88 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x67, 4) | inferred |
| 47 | 0x3aae88 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x67, 4) | inferred |
| 48 | 0x3aae88 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x67, 4) | inferred |
| 49 | 0x3aae88 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x67, 4) | inferred |
| 50 | 0x3aae88 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x67, 4) | inferred |
| 51 | 0x3aae88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | inferred |
| 52 | 0x3aae90 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 53 | 0x3aae90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 54 | 0x3aae94 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 55 | 0x3aae94 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 56 | 0x3aae94 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 57 | 0x3aae94 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 58 | 0x3aae94 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 59 | 0x3aae94 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 60 | 0x3aae94 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 61 | 0x3aae98 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 62 | 0x3aae98 | if ((unique, 0x2400, 1)) goto (ram, 0x3aaed8, 1) |  | (ram, 0x3aaed8, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x3aaea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 64 | 0x3aaea0 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x3aaea0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 66 | 0x3aaea0 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 67 | 0x3aaea0 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 68 | 0x3aaea0 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 69 | 0x3aaea0 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 70 | 0x3aaea0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 71 | 0x3aaea0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 72 | 0x3aaea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3aaea8 | if ((unique, 0x31600, 1)) goto (ram, 0x3aaecc, 1) |  | (ram, 0x3aaecc, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3aaeac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 75 | 0x3aaeb8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 76 | 0x3aaeb8 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x4a100, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x4a100, 1), (const, 0x8a, 4) | inferred |
| 77 | 0x3aaeb8 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x8a, 4) | inferred |
| 78 | 0x3aaeb8 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x3aaeb8 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x8a, 4) | inferred |
| 80 | 0x3aaeb8 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x8a, 4) | inferred |
| 81 | 0x3aaeb8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | inferred |
| 82 | 0x3aaeb8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4) | inferred |
| 83 | 0x3aaebc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 84 | 0x3aaec8 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 85 | 0x3aaec8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x95, 4) | inferred |
| 86 | 0x3aaec8 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x95, 4) | inferred |
| 87 | 0x3aaec8 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x95, 4) | inferred |
| 88 | 0x3aaec8 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x95, 4) | inferred |
| 89 | 0x3aaec8 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x95, 4) | inferred |
| 90 | 0x3aaec8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x95, 4) | inferred |
| 91 | 0x3aaec8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | inferred |
| 92 | 0x3aaecc | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 93 | 0x3aaecc | (stack, 0xffffffffffffffac, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 94 | 0x3aaecc | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 95 | 0x3aaecc | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 96 | 0x3aaecc | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 97 | 0x3aaecc | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 98 | 0x3aaecc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 99 | 0x3aaecc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 100 | 0x3aaed0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3aaed4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3aaed4 | if ((unique, 0x31400, 1)) goto (ram, 0x3aaea0, 1) |  | (ram, 0x3aaea0, 1), (unique, 0x31400, 1) | inferred |
| 103 | 0x3aaed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3aaed8 | if ((unique, 0x31600, 1)) goto (ram, 0x3aaf14, 1) |  | (ram, 0x3aaf14, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x3aaed8 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 106 | 0x3aaed8 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 107 | 0x3aaed8 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 108 | 0x3aaed8 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 109 | 0x3aaed8 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 110 | 0x3aaed8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 111 | 0x3aaed8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x3aaedc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x3aaedc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 114 | 0x3aaee4 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 115 | 0x3aaee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 116 | 0x3aaee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 117 | 0x3aaf00 | (unique, 0x74700, 1) = subpiece((unique, 0x10000123, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000123, 4), (const, 0x0, 4) | inferred |
| 118 | 0x3aaf00 | (unique, 0x10000123, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000123, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 119 | 0x3aaf04 | (unique, 0x74700, 1) = subpiece((unique, 0x10000127, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000127, 4), (const, 0x0, 4) | inferred |
| 120 | 0x3aaf04 | (unique, 0x10000127, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000127, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 121 | 0x3aaf08 | (unique, 0x74700, 1) = subpiece((unique, 0x1000012b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000012b, 4), (const, 0x0, 4) | inferred |
| 122 | 0x3aaf08 | (unique, 0x1000012b, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000012b, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 123 | 0x3aaf0c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3aaf10 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 125 | 0x3aaf10 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xc4, 4) | inferred |
| 126 | 0x3aaf10 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 127 | 0x3aaf10 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 128 | 0x3aaf10 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 129 | 0x3aaf10 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0xc4, 4) | inferred |
| 130 | 0x3aaf10 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4) | inferred |
| 131 | 0x3aaf10 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4) | inferred |
| 132 | 0x3aaf14 | (unique, 0x10000147, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000147, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 133 | 0x3aaf14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x3aaf14 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 135 | 0x3aaf14 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 136 | 0x3aaf14 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 137 | 0x3aaf14 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 138 | 0x3aaf14 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 139 | 0x3aaf14 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 140 | 0x3aaf14 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 141 | 0x3aaf14 | (unique, 0xc200, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8) | inferred |
| 142 | 0x3aaf1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 143 | 0x3aaf20 | if ((register, 0x108, 1)) goto (ram, 0x3aaf3c, 1) |  | (ram, 0x3aaf3c, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3aaf38 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x3aaf3c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 146 | 0x3aaf3c | return  |  | (const, 0x1, 4) | inferred |
| 147 | 0x3aaf3c | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xf2, 4) | inferred |
| 148 | 0x3aaf3c | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xf2, 4) | inferred |
| 149 | 0x3aaf3c | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xf2, 4) | inferred |
| 150 | 0x3aaf3c | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xf2, 4) | inferred |
| 151 | 0x3aaf3c | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xf2, 4) | inferred |
| 152 | 0x3aaf3c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4) | inferred |
| 153 | 0x3aaf3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3aadec\n0x3aae1c"]
    BB1["Block 1\n0x3aae20\n0x3aae90"]
    BB2["Block 2\n0x3aae94\n0x3aae98"]
    BB3["Block 3\n0x3aaea0\n0x3aaea8"]
    BB4["Block 4\n0x3aaeac\n0x3aaec8"]
    BB5["Block 5\n0x3aaecc\n0x3aaed4"]
    BB6["Block 6\n0x3aaed8\n0x3aaed8"]
    BB7["Block 7\n0x3aaedc\n0x3aaf10"]
    BB8["Block 8\n0x3aaf14\n0x3aaf20"]
    BB9["Block 9\n0x3aaf24\n0x3aaf38"]
    BB10["Block 10\n0x3aaf3c\n0x3aaf3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aadec | 0x3aae1c | 0 | 2 |
| 1 | 0x3aae20 | 0x3aae90 | 1 | 1 |
| 2 | 0x3aae94 | 0x3aae98 | 2 | 2 |
| 3 | 0x3aaea0 | 0x3aaea8 | 2 | 2 |
| 4 | 0x3aaeac | 0x3aaec8 | 1 | 1 |
| 5 | 0x3aaecc | 0x3aaed4 | 2 | 2 |
| 6 | 0x3aaed8 | 0x3aaed8 | 2 | 2 |
| 7 | 0x3aaedc | 0x3aaf10 | 1 | 1 |
| 8 | 0x3aaf14 | 0x3aaf20 | 2 | 2 |
| 9 | 0x3aaf24 | 0x3aaf38 | 1 | 0 |
| 10 | 0x3aaf3c | 0x3aaf3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3aadec\n0x3aae1f"]
    BB1["Block 1\n0x3aae20\n0x3aae93"]
    BB2["Block 2\n0x3aae94\n0x3aae9b"]
    BB3["Block 3\n0x3aae9c\n0x3aae9f"]
    BB4["Block 4\n0x3aaea0\n0x3aaeab"]
    BB5["Block 5\n0x3aaeac\n0x3aaecb"]
    BB6["Block 6\n0x3aaecc\n0x3aaed7"]
    BB7["Block 7\n0x3aaed8\n0x3aaedb"]
    BB8["Block 8\n0x3aaedc\n0x3aaf13"]
    BB9["Block 9\n0x3aaf14\n0x3aaf23"]
    BB10["Block 10\n0x3aaf24\n0x3aaf3b"]
    BB11["Block 11\n0x3aaf3c\n0x3aaf3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aadec | 0x3aae1f | 13 |
| 1 | 0x3aae20 | 0x3aae93 | 29 |
| 2 | 0x3aae94 | 0x3aae9b | 2 |
| 3 | 0x3aae9c | 0x3aae9f | 1 |
| 4 | 0x3aaea0 | 0x3aaeab | 3 |
| 5 | 0x3aaeac | 0x3aaecb | 8 |
| 6 | 0x3aaecc | 0x3aaed7 | 3 |
| 7 | 0x3aaed8 | 0x3aaedb | 1 |
| 8 | 0x3aaedc | 0x3aaf13 | 14 |
| 9 | 0x3aaf14 | 0x3aaf23 | 4 |
| 10 | 0x3aaf24 | 0x3aaf3b | 6 |
| 11 | 0x3aaf3c | 0x3aaf3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | exif | typedef png_bytep png_byte * |
| parameter | num_exif | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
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
    png_write_eXIf["png_write_eXIf"]
    png_write_eXIf_caller["png_write_eXIf"]
    png_write_eXIf_caller --> png_write_eXIf
    None_callee[""]
    png_write_eXIf -->|"call"| None_callee
    None_callee[""]
    png_write_eXIf -->|"call"| None_callee
    None_callee[""]
    png_write_eXIf -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_eXIf -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_eXIf -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_eXIf -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_eXIf -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_eXIf -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_eXIf -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_eXIf -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_eXIf` | `—` | `0x32be60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aae04` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3aae60` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3aae60` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3aae64` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aae78` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aae88` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aaeb8` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aaec8` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aaf10` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aaf3c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fe0` | — | — | DATA | No | Yes |
| `0x32be6c` | png_write_eXIf | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8a0` | — | — | INDIRECTION | No | Yes |
| `0x896c18` | — | — | DATA | No | Yes |
