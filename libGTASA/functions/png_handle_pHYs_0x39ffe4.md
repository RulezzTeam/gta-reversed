# Function: `png_handle_pHYs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39ffe4` |
| **Signature** | `void png_handle_pHYs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x39ffe4` .. `0x3a00ff` |

## Function Metadata

**Comment:**

pngrutil.c:2137
DWARF DIE: 1807c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39ffe4
 * Signature: void png_handle_pHYs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_set_pHYs @ 0x32b6e0 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:2137
   DWARF DIE: 1807c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_pHYs(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  char *error_message;
  uint local_44;
  uint uStack_40;
  byte local_3c;
  long local_38;
  
                    /* Unresolved local var: png_byte[9] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int unit_type@[???]
                       Unresolved local var: png_uint_32 res_x@[???]
                       Unresolved local var: png_uint_32 res_y@[???] */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode >> 2 & 1) == 0) {
    if ((info_ptr == (png_inforp)0x0) || (-1 < (char)info_ptr->valid)) {
      if (length == 9) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,(png_bytep)&local_44,9);
        png_calculate_crc(png_ptr,(png_const_bytep)&local_44,9);
        iVar4 = png_crc_finish(png_ptr,0);
        if (iVar4 == 0) {
          uVar1 = (local_44 & 0xff00ff00) >> 8 | (local_44 & 0xff00ff) << 8;
          uVar2 = (uStack_40 & 0xff00ff00) >> 8 | (uStack_40 & 0xff00ff) << 8;
          png_set_pHYs(png_ptr,info_ptr,uVar1 >> 0x10 | uVar1 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                       (uint)local_3c);
        }
        goto LAB_003a00c8;
      }
      png_crc_finish(png_ptr,length);
      error_message = "invalid";
    }
    else {
      png_crc_finish(png_ptr,length);
      error_message = "duplicate";
    }
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
  png_chunk_benign_error(png_ptr,error_message);
LAB_003a00c8:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39fff8` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39fffc` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39fffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39fffc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 4 | `0x3a000c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a000c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a0010` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x3a0010` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x3a0010` | **CBRANCH** | `` | `(ram, 0x3a00ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a0014` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3a0014` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x3a0014` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3a0014` | **CBRANCH** | `` | `(ram, 0x3a007c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a0018` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3a0018` | **CBRANCH** | `` | `(ram, 0x3a0024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a001c` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x3a001c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a001c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3a0020` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 19 | `0x3a0020` | **CBRANCH** | `` | `(ram, 0x3a00ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a0024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 21 | `0x3a0028` | **CBRANCH** | `` | `(ram, 0x3a0094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a002c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a0038` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x100000b0, 8), (...` | Direct function call |
| 24 | `0x3a0038` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a0038` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a0038` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3a0038` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a0038` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x3a003c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a0048` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8), (...` | Direct function call |
| 31 | `0x3a0048` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a0048` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a0048` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a0048` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3a0048` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x3a0054` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x3a0054` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a0054` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a0054` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a0054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a0058` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x3a0058` | **CBRANCH** | `` | `(ram, 0x3a00c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3a006c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 44 | `0x3a006c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x3a006c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 46 | `0x3a006c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 47 | `0x3a006c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 48 | `0x3a006c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x3a006c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 50 | `0x3a006c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 51 | `0x3a0070` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 52 | `0x3a0070` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3a0070` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 54 | `0x3a0070` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 55 | `0x3a0070` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 56 | `0x3a0070` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x3a0070` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 58 | `0x3a0070` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 59 | `0x3a0074` | **CALL** | `` | `(ram, 0x32b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 60 | `0x3a0074` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffffc4, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3a0074` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3a0078` | **BRANCH** | `` | `(ram, 0x3a00c8, 1)` | Unconditional jump to target address |
| 63 | `0x3a0084` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 64 | `0x3a0084` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3a008c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 66 | `0x3a0090` | **BRANCH** | `` | `(ram, 0x3a00c0, 1)` | Unconditional jump to target address |
| 67 | `0x3a009c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 68 | `0x3a009c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a00a4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 70 | `0x3a00a8` | **BRANCH** | `` | `(ram, 0x3a00c0, 1)` | Unconditional jump to target address |
| 71 | `0x3a00b4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 72 | `0x3a00b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3a00bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 74 | `0x3a00c0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3a00c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a00c4` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x3a00c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3a00c8` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 79 | `0x3a00c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3a00c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3a00c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 82 | `0x3a00d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 83 | `0x3a00d4` | **CBRANCH** | `` | `(ram, 0x3a00fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a00e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x3a00f8` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 86 | `0x3a00f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 87 | `0x3a00f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3a00f8` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |
| 89 | `0x3a00fc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 90 | `0x3a00fc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 91 | `0x3a00fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (unique, 0x23700, 8) | ? | — | 179 | 444 | 265 |
| error_message | (unique, 0x23700, 8) | ? | — | 195 | 444 | 249 |
| error_message | (register, 0x4008, 8) | ? | — | 186 | 444 | 258 |
| error_message | (register, 0x4008, 8) | ? | — | 210 | 444 | 234 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 568 | 568 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 568 | 569 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 569 | 570 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 478 | 570 | 92 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 580 | 556 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 580 | 581 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 581 | 582 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 582 | 585 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 583 | 585 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 576 | 586 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 578 | 586 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 577 | 586 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 579 | 586 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 579 | 585 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 137 | 585 | 448 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 575 | 575 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 584 | 584 | 0 |
| lVar3 | (unique, 0x1000005a, 8) | ? | — | 23 | 250 | 227 |
| iVar4 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 544 | 544 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 544 | 545 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 545 | 546 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 107 | 546 | 439 |
| png_ptr | (register, 0x4000, 8) | ? | — | 74 | 652 | 578 |
| info_ptr | (register, 0x4008, 8) | ? | — | 42 | 653 | 611 |
| length | (register, 0x4010, 4) | ? | — | 57 | 202 | 145 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 556 | 556 | 0 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 556 | 557 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 557 | 558 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 117 | 558 | 441 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 111 | 113 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 121 | 123 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a00c0 | CALL@0x3a00c4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a00c0 | INDIRECT@0x3a00c4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a00c8 | INT_EQUAL@0x3a00d0, INDIRECT@0x3a00fc |

### SSA Def-Use Graph

Nodes: 36 | Edges: 89

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39ffe4 | — |
| block_1 | BlockNode | B1 | 0x3a00ec | — |
| block_2 | BlockNode | B2 | 0x3a0014 | — |
| block_3 | BlockNode | B3 | 0x3a007c | — |
| block_4 | BlockNode | B4 | 0x3a0018 | — |
| block_5 | BlockNode | B5 | 0x3a001c | — |
| block_6 | BlockNode | B6 | 0x3a00ac | — |
| block_7 | BlockNode | B7 | 0x3a0024 | — |
| block_8 | BlockNode | B8 | 0x3a0094 | — |
| block_9 | BlockNode | B9 | 0x3a00c0 | — |
| block_10 | BlockNode | B10 | 0x3a002c | — |
| block_11 | BlockNode | B11 | 0x3a005c | — |
| block_12 | BlockNode | B12 | 0x3a00c8 | — |
| block_13 | BlockNode | B13 | 0x3a00fc | — |
| block_14 | BlockNode | B14 | 0x3a00d8 | — |
| stmt_0 | StmtNode | call | 0x39fff8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39fffc | 1 |
| expr_3 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39fffc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39fffc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a000c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a000c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a0010 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a0010 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3a0010 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a00ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a0014 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a0014 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a0014 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3a0014 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a007c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a0018 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a0018 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a0024, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a001c | 15 |
| expr_31 | ExprNode | (unique, 0x100000a4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a001c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a001c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000a4, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a0020 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3a0020 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a00ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a0024 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a0028 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a0094, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a002c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3a0038 | 23 |
| expr_47 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x100000b0, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a0038 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a0038 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a0038 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a0038 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a0038 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a003c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3a0048 | 30 |
| expr_61 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8), (con... | — | — |
| stmt_62 | StmtNode | assignment | 0x3a0048 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a0048 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a0048 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a0048 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a0048 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3a0054 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0054 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a0054 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a0054 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a0054 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0058 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3a0058 | 42 |
| expr_85 | ExprNode | None (ram, 0x3a00c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a006c | 43 |
| expr_87 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a006c | 44 |
| expr_89 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a006c | 45 |
| expr_91 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a006c | 46 |
| expr_93 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a006c | 47 |
| expr_95 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a006c | 48 |
| expr_97 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a006c | 49 |
| expr_99 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a006c | 50 |
| expr_101 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a0070 | 51 |
| expr_103 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a0070 | 52 |
| expr_105 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a0070 | 53 |
| expr_107 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a0070 | 54 |
| expr_109 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a0070 | 55 |
| expr_111 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a0070 | 56 |
| expr_113 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a0070 | 57 |
| expr_115 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a0070 | 58 |
| expr_117 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3a0074 | 59 |
| expr_119 | ExprNode | None (ram, 0x32b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0074 | 60 |
| expr_121 | ExprNode | (register, 0x4020, 4) (stack, 0xffffffffffffffc4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a0074 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3a0078 | 62 |
| expr_125 | ExprNode | None (ram, 0x3a00c8, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3a0084 | 63 |
| expr_127 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a0084 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xca, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a008c | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3a0090 | 66 |
| expr_133 | ExprNode | None (ram, 0x3a00c0, 1) | — | — |
| stmt_134 | StmtNode | call | 0x3a009c | 67 |
| expr_135 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a009c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xae, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a00a4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3a00a8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3a00c0, 1) | — | — |
| stmt_142 | StmtNode | call | 0x3a00b4 | 71 |
| expr_143 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a00b4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xbe, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a00bc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (const, 0x815575, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a00c0 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a00c0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | call | 0x3a00c4 | 76 |
| expr_153 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a00c4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a00c8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3a00c8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a00c8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x3a00c8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a00d0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3a00d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x3a00fc, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | return | 0x3a00e8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3a00f8 | 85 |
| expr_171 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_172 | StmtNode | return | 0x3a00f8 | 86 |
| expr_173 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a00f8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xde, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a00f8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000007c, 8) (const, 0x816dd5, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3a00fc | 89 |
| expr_179 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_180 | StmtNode | return | 0x3a00fc | 90 |
| expr_181 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a00fc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39fff8 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39fffc | (unique, 0x100000a8, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000a8, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x39fffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39fffc | (unique, 0xc200, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8) | inferred |
| 4 | 0x3a000c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a000c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x3a0010 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3a0010 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3a0010 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a00ec, 1) |  | (ram, 0x3a00ec, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3a0014 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3a0014 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3a0014 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a0014 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a007c, 1) |  | (ram, 0x3a007c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3a0018 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a0018 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0024, 1) |  | (ram, 0x3a0024, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3a001c | (unique, 0x100000a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x3a001c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3a001c | (unique, 0x4a100, 1) = subpiece((unique, 0x100000a4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000a4, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3a0020 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 19 | 0x3a0020 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a00ac, 1) |  | (ram, 0x3a00ac, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x3a0024 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9, 4) | inferred |
| 21 | 0x3a0028 | if ((register, 0x108, 1)) goto (ram, 0x3a0094, 1) |  | (ram, 0x3a0094, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3a002c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 23 | 0x3a0038 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x100000b0, 8), (const, 0x9, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x100000b0, 8),... | inferred |
| 24 | 0x3a0038 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x3a0038 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x3a0038 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4) | inferred |
| 27 | 0x3a0038 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x3a0038 | (unique, 0x100000b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b0, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x3a003c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 30 | 0x3a0048 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x100000b8, 8), (const, 0x9, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8),... | inferred |
| 31 | 0x3a0048 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x55, 4) | inferred |
| 32 | 0x3a0048 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x55, 4) | inferred |
| 33 | 0x3a0048 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x55, 4) | inferred |
| 34 | 0x3a0048 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | inferred |
| 35 | 0x3a0048 | (unique, 0x100000b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b8, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x3a0054 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3a0054 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x3a0054 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x3a0054 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4) | inferred |
| 40 | 0x3a0054 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | inferred |
| 41 | 0x3a0058 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3a0058 | if ((unique, 0x31300, 1)) goto (ram, 0x3a00c8, 1) |  | (ram, 0x3a00c8, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x3a006c | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4) | inferred |
| 44 | 0x3a006c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 45 | 0x3a006c | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4) | inferred |
| 46 | 0x3a006c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 47 | 0x3a006c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 48 | 0x3a006c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 49 | 0x3a006c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 50 | 0x3a006c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 51 | 0x3a0070 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4) | inferred |
| 52 | 0x3a0070 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 53 | 0x3a0070 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4) | inferred |
| 54 | 0x3a0070 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 55 | 0x3a0070 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 56 | 0x3a0070 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 57 | 0x3a0070 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 58 | 0x3a0070 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 59 | 0x3a0074 | (ram, 0x32b6e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x5f100, 4), (unique, 0x5f100, 4), (register, 0x4020, 4)) |  | (ram, 0x32b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 60 | 0x3a0074 | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffffc4, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffffc4, 1) | inferred |
| 61 | 0x3a0074 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | inferred |
| 62 | 0x3a0078 | branch((ram, 0x3a00c8, 1)) |  | (ram, 0x3a00c8, 1) | inferred |
| 63 | 0x3a0084 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 64 | 0x3a0084 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xca, 4) | inferred |
| 65 | 0x3a008c | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 66 | 0x3a0090 | branch((ram, 0x3a00c0, 1)) |  | (ram, 0x3a00c0, 1) | inferred |
| 67 | 0x3a009c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 68 | 0x3a009c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xae, 4) | inferred |
| 69 | 0x3a00a4 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 70 | 0x3a00a8 | branch((ram, 0x3a00c0, 1)) |  | (ram, 0x3a00c0, 1) | inferred |
| 71 | 0x3a00b4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 72 | 0x3a00b4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xbe, 4) | inferred |
| 73 | 0x3a00bc | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 74 | 0x3a00c0 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x3a00c0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 76 | 0x3a00c4 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x3a00c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | inferred |
| 78 | 0x3a00c8 | (unique, 0x100000c0, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000c0, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 79 | 0x3a00c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3a00c8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 81 | 0x3a00c8 | (unique, 0xc200, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8) | inferred |
| 82 | 0x3a00d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 83 | 0x3a00d4 | if ((register, 0x108, 1)) goto (ram, 0x3a00fc, 1) |  | (ram, 0x3a00fc, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3a00e8 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x3a00f8 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x1000007c, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8) | inferred |
| 86 | 0x3a00f8 | return  |  | (const, 0x1, 4) | inferred |
| 87 | 0x3a00f8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xde, 4) | inferred |
| 88 | 0x3a00f8 | (unique, 0x1000007c, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x1000007c, 8) | (const, 0x816dd5, 8) | inferred |
| 89 | 0x3a00fc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 90 | 0x3a00fc | return  |  | (const, 0x1, 4) | inferred |
| 91 | 0x3a00fc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x39ffe4\n0x3a0010"]
    BB1["Block 1\n0x3a00ec\n0x3a00f8"]
    BB2["Block 2\n0x3a0014\n0x3a0014"]
    BB3["Block 3\n0x3a007c\n0x3a0090"]
    BB4["Block 4\n0x3a0018\n0x3a0018"]
    BB5["Block 5\n0x3a001c\n0x3a0020"]
    BB6["Block 6\n0x3a00ac\n0x3a00bc"]
    BB7["Block 7\n0x3a0024\n0x3a0028"]
    BB8["Block 8\n0x3a0094\n0x3a00a8"]
    BB9["Block 9\n0x3a00c0\n0x3a00c4"]
    BB10["Block 10\n0x3a002c\n0x3a0058"]
    BB11["Block 11\n0x3a005c\n0x3a0078"]
    BB12["Block 12\n0x3a00c8\n0x3a00d4"]
    BB13["Block 13\n0x3a00fc\n0x3a00fc"]
    BB14["Block 14\n0x3a00d8\n0x3a00e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39ffe4 | 0x3a0010 | 0 | 2 |
| 1 | 0x3a00ec | 0x3a00f8 | 1 | 0 |
| 2 | 0x3a0014 | 0x3a0014 | 1 | 2 |
| 3 | 0x3a007c | 0x3a0090 | 1 | 1 |
| 4 | 0x3a0018 | 0x3a0018 | 1 | 2 |
| 5 | 0x3a001c | 0x3a0020 | 1 | 2 |
| 6 | 0x3a00ac | 0x3a00bc | 1 | 1 |
| 7 | 0x3a0024 | 0x3a0028 | 2 | 2 |
| 8 | 0x3a0094 | 0x3a00a8 | 1 | 1 |
| 9 | 0x3a00c0 | 0x3a00c4 | 3 | 1 |
| 10 | 0x3a002c | 0x3a0058 | 1 | 2 |
| 11 | 0x3a005c | 0x3a0078 | 1 | 1 |
| 12 | 0x3a00c8 | 0x3a00d4 | 3 | 2 |
| 13 | 0x3a00fc | 0x3a00fc | 1 | 0 |
| 14 | 0x3a00d8 | 0x3a00e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x39ffe4\n0x3a0013"]
    BB1["Block 1\n0x3a0014\n0x3a0017"]
    BB2["Block 2\n0x3a0018\n0x3a001b"]
    BB3["Block 3\n0x3a001c\n0x3a0023"]
    BB4["Block 4\n0x3a0024\n0x3a002b"]
    BB5["Block 5\n0x3a002c\n0x3a005b"]
    BB6["Block 6\n0x3a005c\n0x3a007b"]
    BB7["Block 7\n0x3a007c\n0x3a0093"]
    BB8["Block 8\n0x3a0094\n0x3a00ab"]
    BB9["Block 9\n0x3a00ac\n0x3a00bf"]
    BB10["Block 10\n0x3a00c0\n0x3a00c7"]
    BB11["Block 11\n0x3a00c8\n0x3a00d7"]
    BB12["Block 12\n0x3a00d8\n0x3a00eb"]
    BB13["Block 13\n0x3a00ec\n0x3a00fb"]
    BB14["Block 14\n0x3a00fc\n0x3a00ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39ffe4 | 0x3a0013 | 12 |
| 1 | 0x3a0014 | 0x3a0017 | 1 |
| 2 | 0x3a0018 | 0x3a001b | 1 |
| 3 | 0x3a001c | 0x3a0023 | 2 |
| 4 | 0x3a0024 | 0x3a002b | 2 |
| 5 | 0x3a002c | 0x3a005b | 12 |
| 6 | 0x3a005c | 0x3a007b | 8 |
| 7 | 0x3a007c | 0x3a0093 | 6 |
| 8 | 0x3a0094 | 0x3a00ab | 6 |
| 9 | 0x3a00ac | 0x3a00bf | 5 |
| 10 | 0x3a00c0 | 0x3a00c7 | 2 |
| 11 | 0x3a00c8 | 0x3a00d7 | 4 |
| 12 | 0x3a00d8 | 0x3a00eb | 5 |
| 13 | 0x3a00ec | 0x3a00fb | 4 |
| 14 | 0x3a00fc | 0x3a00ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 2 | 9 |
| 7 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x32b6e0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_pHYs["png_handle_pHYs"]
    png_handle_pHYs_caller["png_handle_pHYs"]
    png_handle_pHYs_caller --> png_handle_pHYs
    None_callee[""]
    png_handle_pHYs -->|"call"| None_callee
    png_read_data_callee["png_read_data"]
    png_handle_pHYs -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_pHYs -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pHYs -->|"call"| png_crc_finish_callee
    png_set_pHYs_callee["png_set_pHYs"]
    png_handle_pHYs -->|"call"| png_set_pHYs_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pHYs -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pHYs -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_pHYs -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_pHYs -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_pHYs -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_handle_pHYs -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_pHYs` | `—` | `0x3260c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39fff8` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x3a0038` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a0048` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0054` | No | No |  |
| `png_set_pHYs` | `—` | `0x32b6e0` | `0x3a0074` | No | Yes | png_set_pHYs |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0084` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a009c` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a00b4` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a00c4` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a00f8` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a00fc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944110` | — | — | DATA | No | Yes |
| `0x3260cc` | png_handle_pHYs | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3c8` | — | — | INDIRECTION | No | Yes |
| `0x895818` | — | — | DATA | No | Yes |
