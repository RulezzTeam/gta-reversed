# Function: `png_write_hIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aaf40` |
| **Signature** | `void png_write_hIST(png_structrp png_ptr, png_const_uint_16p hist, int num_hist)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x3aaf40` .. `0x3ab0af` |

## Function Metadata

**Comment:**

pngwutil.c:1501
DWARF DIE: 18f219
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aaf40
 * Signature: void png_write_hIST(png_structrp png_ptr, png_const_uint_16p hist, int num_hist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: long | long
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: ulong | ulong
 * TYPE: undefined1 | undefined1
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_uint_16p png_uint_16 * | typedef png_const_uint_16p png_uint_16
 * TYPE: int | int
 */

/* pngwutil.c:1501
   DWARF DIE: 18f219
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_hIST(png_structrp png_ptr,png_const_uint_16p hist,int num_hist)

{
  png_uint_32 pVar1;
  long lVar2;
  ulong uVar3;
  png_byte local_54;
  byte local_53;
  png_byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  png_byte local_4c [4];
  long local_48;
  
                    /* Unresolved local var: png_byte[3] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int i@[???] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((int)(uint)png_ptr->num_palette < num_hist) {
    png_warning(png_ptr,"Invalid number of histogram entries specified");
  }
  else {
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    png_ptr->io_state = 0x22;
    local_50 = (png_byte)((uint)num_hist >> 0x17);
    local_4f = (undefined1)((uint)num_hist >> 0xf);
    local_4e = (undefined1)((uint)num_hist >> 7);
    local_4d = (undefined1)(num_hist << 1);
    builtin_memcpy(local_4c,"hIST",4);
    png_write_data(png_ptr,&local_50,8);
    png_ptr->chunk_name = 0x68495354;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_4c,4);
    png_ptr->io_state = 0x42;
    if (0 < num_hist) {
      uVar3 = (ulong)(uint)num_hist;
      do {
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
        local_54 = (png_byte)(*hist >> 8);
        local_53 = (undefined1)*hist;
        png_write_data(png_ptr,&local_54,2);
        png_calculate_crc(png_ptr,&local_54,2);
        uVar3 = uVar3 - 1;
        hist = hist + 1;
      } while (uVar3 != 0);
    }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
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
| 0 | `0x3aaf58` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aaf5c` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aaf5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aaf5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 4 | `0x3aaf70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x3aaf70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3aaf74` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3aaf78` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000123, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 8 | `0x3aaf78` | **CBRANCH** | `` | `(ram, 0x3aaf90, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3aaf78` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 10 | `0x3aaf88` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000085, 8)` | Direct function call |
| 11 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3aaf88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3aaf88` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x818775, 8)` | Direct copy/assignment of a value |
| 20 | `0x3aaf8c` | **BRANCH** | `` | `(ram, 0x3ab084, 1)` | Unconditional jump to target address |
| 21 | `0x3aaf94` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 22 | `0x3aaf9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000127, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3aaf9c` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 24 | `0x3aafa0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000012b, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3aafa0` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 26 | `0x3aafa4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000012f, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x3aafa4` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 28 | `0x3aafb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3aafbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 30 | `0x3aafbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3aafc0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x3aafc4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x3aafc8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3aafcc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x3aafd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3aafd4` | **CALLOTHER** | `(unique, 0x100000ed, 8)` | `(const, 0x10000000, 4), (const, 0x442d8d8a003aafd4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3aafd4` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100000f5, 8), (unique, 0x100000ed,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x3aafd4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3aafd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3aafd8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 41 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3aafd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3aafe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x68495354, 4)` | Store value to memory address |
| 50 | `0x3aafe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3aafec` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3aafec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3aaffc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 61 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3aaffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ab008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 70 | `0x3ab008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ab00c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 72 | `0x3ab00c` | **CBRANCH** | `` | `(ram, 0x3ab04c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ab010` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000133, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3ab010` | **COPY** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 75 | `0x3ab010` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 76 | `0x3ab014` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 77 | `0x3ab014` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ab014` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ab014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3ab014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3ab014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ab014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3ab014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ab014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ab014` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3ab018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ab028` | **SUBPIECE** | `(unique, 0x10000082, 1)` | `(unique, 0x100000fd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x3ab028` | **INT_RIGHT** | `(unique, 0x100000fd, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x3ab02c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3ab030` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 91 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x10000082, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x74700, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ab030` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ab034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3ab040` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 101 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ab040` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ab044` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 110 | `0x3ab048` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x3ab048` | **CBRANCH** | `` | `(ram, 0x3ab014, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ab048` | **COPY** | `(unique, 0x10000113, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 113 | `0x3ab04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x3ab04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ab04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3ab04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ab04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3ab04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3ab054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 120 | `0x3ab054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3ab058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3ab070` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x3ab070` | **INT_RIGHT** | `(unique, 0x100000ff, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x3ab074` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x3ab074` | **INT_RIGHT** | `(unique, 0x10000103, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3ab078` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3ab078` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x3ab07c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x3ab080` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 130 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x74700, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(unique, 0x74700, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(unique, 0x74700, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(unique, 0x74700, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ab080` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ab084` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 139 | `0x3ab084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3ab084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3ab084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 149 | `0x3ab08c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 150 | `0x3ab090` | **CBRANCH** | `` | `(ram, 0x3ab0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3ab0a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x3ab0ac` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 153 | `0x3ab0ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 154 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ab0ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 232 | 798 | 566 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 29 | 283 | 254 |
| local_50 | (unique, 0x74700, 1) | ? | — | 318 | 631 | 313 |
| local_50 | (unique, 0x74700, 1) | ? | — | 312 | 626 | 314 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 632 | 632 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 632 | 636 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 626 | 627 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 627 | 628 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 628 | 635 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 629 | 635 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 629 | 630 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 630 | 635 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 631 | 636 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 633 | 636 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 633 | 633 | 0 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 228 | 575 | 347 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 193 | 575 | 382 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 228 | 575 | 347 |
| local_4f | (unique, 0x74700, 1) | ? | — | 319 | 642 | 323 |
| local_4f | (unique, 0x74700, 1) | ? | — | 313 | 637 | 324 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 643 | 643 | 0 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 643 | 647 | 4 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 637 | 638 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 638 | 639 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 639 | 646 | 7 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 640 | 646 | 6 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 640 | 641 | 1 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 641 | 646 | 5 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 642 | 647 | 5 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 644 | 647 | 3 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | ? | — | 644 | 644 | 0 |
| local_54 | (unique, 0x10000082, 1) | ? | — | 603 | 607 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 604 | 610 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 610 | 614 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 604 | 605 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 605 | 606 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 606 | 612 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 607 | 608 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 608 | 612 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 609 | 612 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 609 | 614 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 611 | 614 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 611 | 611 | 0 |
| local_53 | (unique, 0x74700, 1) | ? | — | 317 | 618 | 301 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 615 | 621 | 6 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 621 | 625 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 615 | 616 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 616 | 617 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 617 | 623 | 6 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 618 | 619 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 619 | 623 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 620 | 623 | 3 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 620 | 625 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 622 | 625 | 3 |
| local_53 | (stack, 0xffffffffffffffad, 1) | ? | — | 622 | 622 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 676 | 676 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 676 | 680 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 670 | 794 | 124 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 670 | 671 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 671 | 672 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 672 | 679 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 673 | 679 | 6 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 673 | 674 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 674 | 679 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 675 | 678 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 675 | 680 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 677 | 680 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 677 | 677 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 60 | 782 | 722 |
| hist | (unique, 0x1000010b, 8) | ? | — | 561 | 799 | 238 |
| hist | (unique, 0x10000113, 8) | ? | — | 561 | 800 | 239 |
| hist | (register, 0x4008, 8) | ? | — | 799 | 799 | 0 |
| hist | (register, 0x40a0, 8) | ? | — | 196 | 778 | 582 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 687 | 657 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 687 | 691 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 681 | 682 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 682 | 683 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 683 | 690 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 684 | 690 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 684 | 685 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 685 | 690 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 686 | 689 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 686 | 691 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 70 | 691 | 621 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 688 | 688 | 0 |
| local_4e | (unique, 0x74700, 1) | ? | — | 320 | 653 | 333 |
| local_4e | (unique, 0x74700, 1) | ? | — | 314 | 648 | 334 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 654 | 654 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 654 | 658 | 4 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 648 | 649 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 649 | 650 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 650 | 657 | 7 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 651 | 657 | 6 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 651 | 652 | 1 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 652 | 657 | 5 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 653 | 658 | 5 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 655 | 658 | 3 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 655 | 655 | 0 |
| num_hist | (register, 0x4010, 4) | ? | — | 48 | 806 | 758 |
| local_4d | (unique, 0x74700, 1) | ? | — | 321 | 664 | 343 |
| local_4d | (unique, 0x74700, 1) | ? | — | 315 | 659 | 344 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 665 | 665 | 0 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 665 | 669 | 4 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 659 | 660 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 660 | 661 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 661 | 668 | 7 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 662 | 668 | 6 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 662 | 663 | 1 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 663 | 668 | 5 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 664 | 669 | 5 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 666 | 669 | 3 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | ? | — | 666 | 666 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| hist | typedef png_const_uint_16p png_uint_16 * | 4 |
| num_hist | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3ab014 | INDIRECT@0x3ab030 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | 0x3ab084 | INDIRECT@0x3ab0ac |
| uVar3 | (register, 0x40a8, 8) | 0x3ab014 | INT_SUB@0x3ab044 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3ab014 | INDIRECT@0x3ab030 |
| local_4f | (stack, 0xffffffffffffffb1, 1) | 0x3ab084 | INDIRECT@0x3ab0ac |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3ab04c | INDIRECT@0x3ab080 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x3ab084 | INDIRECT@0x3ab0ac |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3ab04c | INDIRECT@0x3ab080 |
| local_53 | (stack, 0xffffffffffffffad, 1) | 0x3ab084 | INDIRECT@0x3ab0ac |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3ab014 | INDIRECT@0x3ab030 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3ab04c | INDIRECT@0x3ab080 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3ab084 | INDIRECT@0x3ab0ac |
| hist | (register, 0x40a0, 8) | 0x3ab014 | PTRADD@0x3ab014, LOAD@0x3ab014 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab014 | INDIRECT@0x3ab030 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab04c | INDIRECT@0x3ab080 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ab084 | INT_EQUAL@0x3ab08c, INDIRECT@0x3ab0ac |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3ab014 | INDIRECT@0x3ab030 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | 0x3ab084 | INDIRECT@0x3ab0ac |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3ab014 | INDIRECT@0x3ab030 |
| local_4d | (stack, 0xffffffffffffffb3, 1) | 0x3ab084 | INDIRECT@0x3ab0ac |

### SSA Def-Use Graph

Nodes: 112 | Edges: 238

## Decompiler AST

Nodes: 334 | Edges: 333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aaf40 | — |
| block_1 | BlockNode | B1 | 0x3aaf90 | — |
| block_2 | BlockNode | B2 | 0x3ab010 | — |
| block_3 | BlockNode | B3 | 0x3ab014 | — |
| block_4 | BlockNode | B4 | 0x3ab04c | — |
| block_5 | BlockNode | B5 | 0x3aaf7c | — |
| block_6 | BlockNode | B6 | 0x3ab084 | — |
| block_7 | BlockNode | B7 | 0x3ab0ac | — |
| block_8 | BlockNode | B8 | 0x3ab094 | — |
| stmt_0 | StmtNode | call | 0x3aaf58 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aaf5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aaf5c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aaf5c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3aaf70 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3aaf70 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aaf74 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x3aaf78 | 7 |
| expr_15 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000123, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3aaf78 | 8 |
| expr_17 | ExprNode | None (ram, 0x3aaf90, 1), (unique, 0x2200, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3aaf78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000123, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3aaf88 | 10 |
| expr_21 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000085, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aaf88 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3aaf88 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aaf88 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aaf88 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3aaf88 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aaf88 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aaf88 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aaf88 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aaf88 | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 8) (const, 0x818775, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3aaf8c | 20 |
| expr_41 | ExprNode | None (ram, 0x3ab084, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3aaf94 | 21 |
| expr_43 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aaf9c | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000127, 4), (const, 0x17, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aaf9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000127, 4) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3aafa0 | 24 |
| expr_49 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000012b, 4), (const, 0xf, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aafa0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012b, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aafa4 | 26 |
| expr_53 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000012f, 4), (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aafa4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012f, 4) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aafb0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3aafbc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aafbc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aafc0 | 31 |
| expr_63 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aafc4 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aafc8 | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aafcc | 34 |
| expr_69 | ExprNode | (unique, 0x74700, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aafd0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3aafd4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ed, 8) (const, 0x10000000, 4), (const, 0x442d8d8a003aafd4, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3aafd4 | 37 |
| expr_75 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100000f5, 8), (unique, 0x100000ed, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x3aafd4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f5, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aafd4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4), (const, 0x318, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3aafd8 | 40 |
| expr_81 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x3aafd8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xa3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aafd8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xa3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aafd8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1), (const, 0xa3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aafd8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1), (const, 0xa3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aafd8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1), (const, 0xa3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aafd8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0xa3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aafd8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aafd8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xa3, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3aafe8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x68495354, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aafe8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3aafec | 51 |
| expr_103 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3aafec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xac, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3aafec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xac, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aafec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xac, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3aafec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aafec | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xac, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aafec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xac, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aafec | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aafec | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xac, 4) | — | — |
| stmt_120 | StmtNode | call | 0x3aaffc | 60 |
| expr_121 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x3aaffc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xb1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3aaffc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xb1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3aaffc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aaffc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aaffc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aaffc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3aaffc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aaffc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3ab008 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ab008 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ab00c | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3ab00c | 72 |
| expr_145 | ExprNode | None (ram, 0x3ab04c, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ab010 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000133, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ab010 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ab010 | 75 |
| expr_151 | ExprNode | (unique, 0x10000133, 4) (register, 0x4010, 4) | — | — |
| stmt_152 | StmtNode | load | 0x3ab014 | 76 |
| expr_153 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ab014 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ab014 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ab014 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3ab014 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x3ab014 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x3ab014 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x3ab014 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x3ab014 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x3ab014 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ab018 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ab028 | 87 |
| expr_175 | ExprNode | (unique, 0x10000082, 1) (unique, 0x100000fd, 2), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ab028 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fd, 2) (unique, 0x4a700, 2), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ab02c | 89 |
| expr_179 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a700, 2), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3ab030 | 90 |
| expr_181 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_182 | StmtNode | assignment | 0x3ab030 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffac, 1) (unique, 0x10000082, 1), (const, 0xd8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ab030 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffad, 1) (unique, 0x74700, 1), (const, 0xd8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ab030 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xd8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ab030 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xd8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ab030 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xd8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ab030 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xd8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ab030 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ab030 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ab034 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3ab040 | 100 |
| expr_201 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x3ab040 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xe3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ab040 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0xe3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ab040 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0xe3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ab040 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0xe3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ab040 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xe3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ab040 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0xe3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ab040 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ab040 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ab044 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ab048 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3ab048 | 111 |
| expr_223 | ExprNode | None (ram, 0x3ab014, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ab048 | 112 |
| expr_225 | ExprNode | (unique, 0x10000113, 8) (register, 0x40a0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3ab04c | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ab04c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x3ab04c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x3ab04c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x3ab04c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x3ab04c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3ab054 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ab054 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ab058 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ab070 | 122 |
| expr_245 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ff, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ab070 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ab074 | 124 |
| expr_249 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000103, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ab074 | 125 |
| expr_251 | ExprNode | (unique, 0x10000103, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ab078 | 126 |
| expr_253 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000107, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ab078 | 127 |
| expr_255 | ExprNode | (unique, 0x10000107, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ab07c | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | call | 0x3ab080 | 129 |
| expr_259 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_260 | StmtNode | assignment | 0x3ab080 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x109, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ab080 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x109, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ab080 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x74700, 1), (const, 0x109, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ab080 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb1, 1) (unique, 0x74700, 1), (const, 0x109, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ab080 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb2, 1) (unique, 0x74700, 1), (const, 0x109, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ab080 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb3, 1) (unique, 0x74700, 1), (const, 0x109, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ab080 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x109, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ab080 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ab084 | 138 |
| expr_277 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3ab084 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ab084 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x3ab084 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x3ab084 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x3ab084 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x3ab084 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x3ab084 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x3ab084 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x3ab084 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x3ab084 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ab08c | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x3ab090 | 150 |
| expr_301 | ExprNode | None (ram, 0x3ab0ac, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | return | 0x3ab0a8 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | call | 0x3ab0ac | 152 |
| expr_305 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_306 | StmtNode | return | 0x3ab0ac | 153 |
| expr_307 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ab0ac | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x6b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ab0ac | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffad, 1) (stack, 0xffffffffffffffad, 1), (const, 0x6b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ab0ac | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x6b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ab0ac | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb1, 1) (stack, 0xffffffffffffffb1, 1), (const, 0x6b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ab0ac | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x6b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ab0ac | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb3, 1) (stack, 0xffffffffffffffb3, 1), (const, 0x6b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ab0ac | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ab0ac | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aaf58 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aaf5c | (unique, 0x1000011b, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aaf5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aaf5c | (unique, 0xc200, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8) | inferred |
| 4 | 0x3aaf70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x3aaf70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 6 | 0x3aaf74 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x3aaf78 | (unique, 0x2200, 1) = int_sless((unique, 0x10000123, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (unique, 0x10000123, 4), (register, 0x4010, 4) | inferred |
| 8 | 0x3aaf78 | if ((unique, 0x2200, 1)) goto (ram, 0x3aaf90, 1) |  | (ram, 0x3aaf90, 1), (unique, 0x2200, 1) | inferred |
| 9 | 0x3aaf78 | (unique, 0x10000123, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000123, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x3aaf88 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000085, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000085, 8) | inferred |
| 11 | 0x3aaf88 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x3aaf88 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x3c, 4) | inferred |
| 13 | 0x3aaf88 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x3c, 4) | inferred |
| 14 | 0x3aaf88 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x3aaf88 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x3aaf88 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x3c, 4) | inferred |
| 17 | 0x3aaf88 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x3aaf88 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x3c, 4) | inferred |
| 19 | 0x3aaf88 | (unique, 0x10000085, 8) = copy((const, 0x818775, 8)) | (unique, 0x10000085, 8) | (const, 0x818775, 8) | inferred |
| 20 | 0x3aaf8c | branch((ram, 0x3ab084, 1)) |  | (ram, 0x3ab084, 1) | inferred |
| 21 | 0x3aaf94 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3aaf9c | (unique, 0x50c00, 4) = int_right((unique, 0x10000127, 4), (const, 0x17, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000127, 4), (const, 0x17, 4) | inferred |
| 23 | 0x3aaf9c | (unique, 0x10000127, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000127, 4) | (register, 0x4010, 4) | inferred |
| 24 | 0x3aafa0 | (unique, 0x50c00, 4) = int_right((unique, 0x1000012b, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000012b, 4), (const, 0xf, 4) | inferred |
| 25 | 0x3aafa0 | (unique, 0x1000012b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000012b, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x3aafa4 | (unique, 0x50c00, 4) = int_right((unique, 0x1000012f, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000012f, 4), (const, 0x7, 4) | inferred |
| 27 | 0x3aafa4 | (unique, 0x1000012f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000012f, 4) | (register, 0x4010, 4) | inferred |
| 28 | 0x3aafb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 29 | 0x3aafbc | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 30 | 0x3aafbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 31 | 0x3aafc0 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3aafc4 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3aafc8 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3aafcc | (unique, 0x74700, 1) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3aafd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 36 | 0x3aafd4 | (unique, 0x100000ed, 8) = (const, 0x10000000, 4)((const, 0x442d8d8a003aafd4, 8)) | (unique, 0x100000ed, 8) | (const, 0x10000000, 4), (const, 0x442d8d8a003aafd4, 8) | inferred |
| 37 | 0x3aafd4 | (const, 0x10000003, 4)((unique, 0x100000f5, 8), (unique, 0x100000ed, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x100000f5, 8), (unique, 0x100000e... | inferred |
| 38 | 0x3aafd4 | (unique, 0x100000f5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x100000f5, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 39 | 0x3aafd4 | (stack, 0xffffffffffffffb4, 4) = indirect((const, 0x0, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4), (const, 0x318, 4) | inferred |
| 40 | 0x3aafd8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 41 | 0x3aafd8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xa3, 4) | inferred |
| 42 | 0x3aafd8 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xa3, 4) | inferred |
| 43 | 0x3aafd8 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74700, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1), (const, 0xa3, 4) | inferred |
| 44 | 0x3aafd8 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74700, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1), (const, 0xa3, 4) | inferred |
| 45 | 0x3aafd8 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74700, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1), (const, 0xa3, 4) | inferred |
| 46 | 0x3aafd8 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0xa3, 4) | inferred |
| 47 | 0x3aafd8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4) | inferred |
| 48 | 0x3aafd8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xa3, 4) | inferred |
| 49 | 0x3aafe8 | *((unique, 0xc000, 8)) = (const, 0x68495354, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x68495354, 4) | exact |
| 50 | 0x3aafe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 51 | 0x3aafec | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x3aafec | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xac, 4) | inferred |
| 53 | 0x3aafec | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xac, 4) | inferred |
| 54 | 0x3aafec | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xac, 4) | inferred |
| 55 | 0x3aafec | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xac, 4) | inferred |
| 56 | 0x3aafec | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xac, 4) | inferred |
| 57 | 0x3aafec | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xac, 4) | inferred |
| 58 | 0x3aafec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | inferred |
| 59 | 0x3aafec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xac, 4) | inferred |
| 60 | 0x3aaffc | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 61 | 0x3aaffc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xb1, 4) | inferred |
| 62 | 0x3aaffc | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xb1, 4) | inferred |
| 63 | 0x3aaffc | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xb1, 4) | inferred |
| 64 | 0x3aaffc | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xb1, 4) | inferred |
| 65 | 0x3aaffc | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xb1, 4) | inferred |
| 66 | 0x3aaffc | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xb1, 4) | inferred |
| 67 | 0x3aaffc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb1, 4) | inferred |
| 68 | 0x3aaffc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4) | inferred |
| 69 | 0x3ab008 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 70 | 0x3ab008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 71 | 0x3ab00c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 72 | 0x3ab00c | if ((unique, 0x2400, 1)) goto (ram, 0x3ab04c, 1) |  | (ram, 0x3ab04c, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x3ab010 | (register, 0x40a8, 8) = int_zext((unique, 0x10000133, 4)) | (register, 0x40a8, 8) | (unique, 0x10000133, 4) | inferred |
| 74 | 0x3ab010 | (unique, 0x1000010b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x3ab010 | (unique, 0x10000133, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000133, 4) | (register, 0x4010, 4) | inferred |
| 76 | 0x3ab014 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 77 | 0x3ab014 | (register, 0x40a0, 8) = phi((unique, 0x1000010b, 8), (unique, 0x10000113, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | inferred |
| 78 | 0x3ab014 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 79 | 0x3ab014 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 80 | 0x3ab014 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 81 | 0x3ab014 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 82 | 0x3ab014 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 83 | 0x3ab014 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 84 | 0x3ab014 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 85 | 0x3ab014 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 86 | 0x3ab018 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 87 | 0x3ab028 | (unique, 0x10000082, 1) = subpiece((unique, 0x100000fd, 2), (const, 0x0, 4)) | (unique, 0x10000082, 1) | (unique, 0x100000fd, 2), (const, 0x0, 4) | inferred |
| 88 | 0x3ab028 | (unique, 0x100000fd, 2) = int_right((unique, 0x4a700, 2), (const, 0x8, 4)) | (unique, 0x100000fd, 2) | (unique, 0x4a700, 2), (const, 0x8, 4) | inferred |
| 89 | 0x3ab02c | (unique, 0x74700, 1) = subpiece((unique, 0x4a700, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a700, 2), (const, 0x0, 4) | inferred |
| 90 | 0x3ab030 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 91 | 0x3ab030 | (stack, 0xffffffffffffffac, 1) = indirect((unique, 0x10000082, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffac, 1) | (unique, 0x10000082, 1), (const, 0xd8, 4) | inferred |
| 92 | 0x3ab030 | (stack, 0xffffffffffffffad, 1) = indirect((unique, 0x74700, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffad, 1) | (unique, 0x74700, 1), (const, 0xd8, 4) | inferred |
| 93 | 0x3ab030 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xd8, 4) | inferred |
| 94 | 0x3ab030 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xd8, 4) | inferred |
| 95 | 0x3ab030 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xd8, 4) | inferred |
| 96 | 0x3ab030 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xd8, 4) | inferred |
| 97 | 0x3ab030 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd8, 4) | inferred |
| 98 | 0x3ab030 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | inferred |
| 99 | 0x3ab034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 100 | 0x3ab040 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 101 | 0x3ab040 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xe3, 4) | inferred |
| 102 | 0x3ab040 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0xe3, 4) | inferred |
| 103 | 0x3ab040 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0xe3, 4) | inferred |
| 104 | 0x3ab040 | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0xe3, 4) | inferred |
| 105 | 0x3ab040 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xe3, 4) | inferred |
| 106 | 0x3ab040 | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0xe3, 4) | inferred |
| 107 | 0x3ab040 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4) | inferred |
| 108 | 0x3ab040 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | inferred |
| 109 | 0x3ab044 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 110 | 0x3ab048 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3ab048 | if ((unique, 0x31400, 1)) goto (ram, 0x3ab014, 1) |  | (ram, 0x3ab014, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x3ab048 | (unique, 0x10000113, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000113, 8) | (register, 0x40a0, 8) | inferred |
| 113 | 0x3ab04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x3ab04c | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 115 | 0x3ab04c | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1) | inferred |
| 116 | 0x3ab04c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 117 | 0x3ab04c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 118 | 0x3ab04c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 119 | 0x3ab054 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 120 | 0x3ab054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 121 | 0x3ab058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 122 | 0x3ab070 | (unique, 0x74700, 1) = subpiece((unique, 0x100000ff, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000ff, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3ab070 | (unique, 0x100000ff, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x100000ff, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 124 | 0x3ab074 | (unique, 0x74700, 1) = subpiece((unique, 0x10000103, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000103, 4), (const, 0x0, 4) | inferred |
| 125 | 0x3ab074 | (unique, 0x10000103, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000103, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 126 | 0x3ab078 | (unique, 0x74700, 1) = subpiece((unique, 0x10000107, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000107, 4), (const, 0x0, 4) | inferred |
| 127 | 0x3ab078 | (unique, 0x10000107, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000107, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 128 | 0x3ab07c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3ab080 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 130 | 0x3ab080 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x109, 4) | inferred |
| 131 | 0x3ab080 | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x109, 4) | inferred |
| 132 | 0x3ab080 | (stack, 0xffffffffffffffb0, 1) = indirect((unique, 0x74700, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x74700, 1), (const, 0x109, 4) | inferred |
| 133 | 0x3ab080 | (stack, 0xffffffffffffffb1, 1) = indirect((unique, 0x74700, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb1, 1) | (unique, 0x74700, 1), (const, 0x109, 4) | inferred |
| 134 | 0x3ab080 | (stack, 0xffffffffffffffb2, 1) = indirect((unique, 0x74700, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb2, 1) | (unique, 0x74700, 1), (const, 0x109, 4) | inferred |
| 135 | 0x3ab080 | (stack, 0xffffffffffffffb3, 1) = indirect((unique, 0x74700, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffb3, 1) | (unique, 0x74700, 1), (const, 0x109, 4) | inferred |
| 136 | 0x3ab080 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x109, 4) | inferred |
| 137 | 0x3ab080 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | inferred |
| 138 | 0x3ab084 | (unique, 0x10000137, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000137, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 139 | 0x3ab084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3ab084 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 141 | 0x3ab084 | (stack, 0xffffffffffffffad, 1) = phi((stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffad, 1) | inferred |
| 142 | 0x3ab084 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 143 | 0x3ab084 | (stack, 0xffffffffffffffb1, 1) = phi((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb1, 1) | inferred |
| 144 | 0x3ab084 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 145 | 0x3ab084 | (stack, 0xffffffffffffffb3, 1) = phi((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb3, 1) | inferred |
| 146 | 0x3ab084 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 147 | 0x3ab084 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 148 | 0x3ab084 | (unique, 0xc200, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8) | inferred |
| 149 | 0x3ab08c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 150 | 0x3ab090 | if ((register, 0x108, 1)) goto (ram, 0x3ab0ac, 1) |  | (ram, 0x3ab0ac, 1), (register, 0x108, 1) | inferred |
| 151 | 0x3ab0a8 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x3ab0ac | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 153 | 0x3ab0ac | return  |  | (const, 0x1, 4) | inferred |
| 154 | 0x3ab0ac | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x6b, 4) | inferred |
| 155 | 0x3ab0ac | (stack, 0xffffffffffffffad, 1) = indirect((stack, 0xffffffffffffffad, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffad, 1) | (stack, 0xffffffffffffffad, 1), (const, 0x6b, 4) | inferred |
| 156 | 0x3ab0ac | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x6b, 4) | inferred |
| 157 | 0x3ab0ac | (stack, 0xffffffffffffffb1, 1) = indirect((stack, 0xffffffffffffffb1, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb1, 1) | (stack, 0xffffffffffffffb1, 1), (const, 0x6b, 4) | inferred |
| 158 | 0x3ab0ac | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x6b, 4) | inferred |
| 159 | 0x3ab0ac | (stack, 0xffffffffffffffb3, 1) = indirect((stack, 0xffffffffffffffb3, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb3, 1) | (stack, 0xffffffffffffffb3, 1), (const, 0x6b, 4) | inferred |
| 160 | 0x3ab0ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4) | inferred |
| 161 | 0x3ab0ac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -83 | local_53 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3aaf40\n0x3aaf78"]
    BB1["Block 1\n0x3aaf90\n0x3ab00c"]
    BB2["Block 2\n0x3ab010\n0x3ab010"]
    BB3["Block 3\n0x3ab014\n0x3ab048"]
    BB4["Block 4\n0x3ab04c\n0x3ab080"]
    BB5["Block 5\n0x3aaf7c\n0x3aaf8c"]
    BB6["Block 6\n0x3ab084\n0x3ab090"]
    BB7["Block 7\n0x3ab0ac\n0x3ab0ac"]
    BB8["Block 8\n0x3ab094\n0x3ab0a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aaf40 | 0x3aaf78 | 0 | 2 |
| 1 | 0x3aaf90 | 0x3ab00c | 1 | 2 |
| 2 | 0x3ab010 | 0x3ab010 | 1 | 1 |
| 3 | 0x3ab014 | 0x3ab048 | 2 | 2 |
| 4 | 0x3ab04c | 0x3ab080 | 2 | 1 |
| 5 | 0x3aaf7c | 0x3aaf8c | 1 | 1 |
| 6 | 0x3ab084 | 0x3ab090 | 2 | 2 |
| 7 | 0x3ab0ac | 0x3ab0ac | 1 | 0 |
| 8 | 0x3ab094 | 0x3ab0a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3aaf40\n0x3aaf7b"]
    BB1["Block 1\n0x3aaf7c\n0x3aaf8f"]
    BB2["Block 2\n0x3aaf90\n0x3ab00f"]
    BB3["Block 3\n0x3ab010\n0x3ab013"]
    BB4["Block 4\n0x3ab014\n0x3ab04b"]
    BB5["Block 5\n0x3ab04c\n0x3ab083"]
    BB6["Block 6\n0x3ab084\n0x3ab093"]
    BB7["Block 7\n0x3ab094\n0x3ab0ab"]
    BB8["Block 8\n0x3ab0ac\n0x3ab0af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aaf40 | 0x3aaf7b | 15 |
| 1 | 0x3aaf7c | 0x3aaf8f | 5 |
| 2 | 0x3aaf90 | 0x3ab00f | 32 |
| 3 | 0x3ab010 | 0x3ab013 | 1 |
| 4 | 0x3ab014 | 0x3ab04b | 14 |
| 5 | 0x3ab04c | 0x3ab083 | 14 |
| 6 | 0x3ab084 | 0x3ab093 | 4 |
| 7 | 0x3ab094 | 0x3ab0ab | 6 |
| 8 | 0x3ab0ac | 0x3ab0af | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | hist | typedef png_const_uint_16p png_uint_16 * |
| parameter | num_hist | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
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
    png_write_hIST["png_write_hIST"]
    png_write_hIST_caller["png_write_hIST"]
    png_write_hIST_caller --> png_write_hIST
    None_callee[""]
    png_write_hIST -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_hIST -->|"call"| png_warning_callee
    None_callee[""]
    png_write_hIST -->|"call"| None_callee
    None_callee[""]
    png_write_hIST -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_hIST -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_hIST -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_hIST -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_hIST -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_hIST -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_hIST -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_hIST -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_hIST` | `—` | `0x328280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aaf58` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3aaf88` | No | Yes | png_warning |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3aafd4` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3aafd4` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3aafd8` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aafec` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aaffc` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab030` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3ab040` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3ab080` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3ab0ac` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451f0` | — | — | DATA | No | Yes |
| `0x32828c` | png_write_hIST | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8a8` | — | — | INDIRECTION | No | Yes |
| `0x896c40` | — | — | DATA | No | Yes |
