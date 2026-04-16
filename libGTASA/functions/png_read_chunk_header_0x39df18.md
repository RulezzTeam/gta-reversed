# Function: `png_read_chunk_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39df18` |
| **Signature** | `png_uint_32 png_read_chunk_header(png_structrp png_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x39df18` .. `0x39e10b` |

## Function Metadata

**Comment:**

pngrutil.c:156
DWARF DIE: 17f84e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39df18
 * Signature: png_uint_32 png_read_chunk_header(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: uint | uint
 */

/* pngrutil.c:156
   DWARF DIE: 17f84e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_read_chunk_header(png_structrp png_ptr)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  uint local_40;
  uint local_3c;
  long local_38;
  
                    /* Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): 0]
                       Unresolved local var: png_uint_32 length@[???] */
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  png_ptr->io_state = 0x21;
  png_read_data(png_ptr,(png_bytep)&local_40,8);
                    /* Begin: inline png_uint_32 png_get_uint_31(png_const_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
  uVar2 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"PNG unsigned integer out of range");
  }
  uVar3 = (local_3c & 0xff00ff00) >> 8 | (local_3c & 0xff00ff) << 8;
  png_ptr->chunk_name = uVar3 >> 0x10 | uVar3 << 0x10;
  png_reset_crc(png_ptr);
  png_calculate_crc(png_ptr,(png_const_bytep)&local_3c,4);
  uVar3 = png_ptr->chunk_name;
                    /* Begin: inline void png_check_chunk_name(png_const_structrp png_ptr,
                       png_uint_32 chunk_name)
                       Unresolved local var: int i@[???]
                       Unresolved local var: png_uint_32 cn@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int c@[???] */
  if ((((((uVar3 & 0xff) - 0x41 < 0x3a) && (5 < (uVar3 & 0xff) - 0x5b)) &&
       (uVar4 = uVar3 >> 8 & 0xff, uVar4 - 0x41 < 0x3a)) &&
      ((5 < uVar4 - 0x5b && (uVar4 = uVar3 >> 0x10 & 0xff, uVar4 - 0x41 < 0x3a)))) &&
     ((5 < uVar4 - 0x5b && (((uVar3 >> 0x18) - 0x41 < 0x3a && (5 < (uVar3 >> 0x18) - 0x5b)))))) {
                    /* Begin: inline void png_check_chunk_length(png_const_structrp png_ptr,
                       png_uint_32 length)
                       Unresolved local var: png_alloc_size_t limit@[???] */
    uVar8 = png_ptr->user_chunk_malloc_max;
    if (0x7ffffffd < uVar8 - 1) {
      uVar8 = 0x7fffffff;
    }
    uVar7 = uVar8;
    if (uVar3 == 0x49444154) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: png_alloc_size_t idat_limit@[???]
                       Unresolved local var: size_t row_factor@[???] */
      iVar9 = 6;
      iVar10 = 1;
      if (8 < png_ptr->bit_depth) {
        iVar10 = 2;
      }
      if (png_ptr->interlaced == '\0') {
        iVar9 = 0;
      }
      uVar3 = iVar9 + png_ptr->width * (uint)png_ptr->channels * iVar10 + 1;
      uVar7 = (ulong)uVar3;
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = 0xffffffff / uVar7;
      }
      uVar1 = 0x7fffffff;
      if (png_ptr->height <= uVar5) {
        uVar1 = uVar7 * png_ptr->height;
      }
      if (0x7f35 < uVar3) {
        uVar7 = 0x7f36;
      }
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar1 / uVar7;
      }
      uVar7 = uVar5 * 5 + uVar1 + 0xb;
      if (0x7ffffffe < uVar7) {
        uVar7 = 0x7fffffff;
      }
      if (uVar7 <= uVar8) {
        uVar7 = uVar8;
      }
    }
    if (uVar7 < uVar2) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(png_ptr,"chunk data is too large");
    }
    png_ptr->io_state = 0x41;
    if (*(long *)(lVar6 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  png_chunk_error(png_ptr,"invalid chunk type");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39df18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x39df2c` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x39df30` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x39df30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x39df30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 5 | `0x39df48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 6 | `0x39df48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x39df50` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000171, 8), (...` | Direct function call |
| 8 | `0x39df50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x39df50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x39df50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x39df50` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 12 | `0x39df58` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 13 | `0x39df58` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x39df58` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 15 | `0x39df58` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 16 | `0x39df58` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 17 | `0x39df58` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x39df58` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 19 | `0x39df58` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 20 | `0x39df5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x39df5c` | **CBRANCH** | `` | `(ram, 0x39e0e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x39df5c` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 23 | `0x39df68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39df6c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 25 | `0x39df6c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x39df6c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 27 | `0x39df6c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 28 | `0x39df6c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 29 | `0x39df6c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x39df6c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 31 | `0x39df6c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 32 | `0x39df70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 33 | `0x39df70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x39df74` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x39df74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x39df84` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000017d, 8), (...` | Direct function call |
| 37 | `0x39df84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x39df84` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x39df88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x39df88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x39df8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 42 | `0x39df90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x41, 4)` | Integer subtraction |
| 43 | `0x39df98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 44 | `0x39df98` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x39df9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x5b, 4)` | Integer subtraction |
| 46 | `0x39dfa4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 47 | `0x39dfa4` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x39dfa8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x39dfa8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 50 | `0x39dfac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x41, 4)` | Integer subtraction |
| 51 | `0x39dfb4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 52 | `0x39dfb4` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x39dfb8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 54 | `0x39dfbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 55 | `0x39dfc0` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x39dfc4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x39dfc4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 58 | `0x39dfc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x41, 4)` | Integer subtraction |
| 59 | `0x39dfd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 60 | `0x39dfd0` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x39dfd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 62 | `0x39dfd8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 63 | `0x39dfdc` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x39dfe0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x39dfe4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x41, 4)` | Integer subtraction |
| 66 | `0x39dfec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 67 | `0x39dfec` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x39dff0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 69 | `0x39dff4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 70 | `0x39dff8` | **CBRANCH** | `` | `(ram, 0x39e0d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x39dffc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x39dffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x460, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x39e00c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 74 | `0x39e014` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ffffffd, 8), (register, 0x4068, 8)` | Unsigned integer less-than (<) |
| 75 | `0x39e018` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x39e018` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fffffff, 8)` | Direct copy/assignment of a value |
| 77 | `0x39e018` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x39e01c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 79 | `0x39e020` | **CBRANCH** | `` | `(ram, 0x39e0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x39e020` | **COPY** | `(unique, 0x10000151, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 81 | `0x39e024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x39e024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x39e028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x39e028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x39e02c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x39e02c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x39e034` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 88 | `0x39e034` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x39e038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x39e038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x39e040` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 92 | `0x39e044` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x8, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 93 | `0x39e044` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4f00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x39e044` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 95 | `0x39e044` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x39e044` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x39e048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x39e04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x39e04c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x39e04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x39e050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x39e050` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x39e050` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x39e054` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (unique, 0x34700, 4)` | Integer multiplication |
| 105 | `0x39e054` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 106 | `0x39e05c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x39e05c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x39e060` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x39e060` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x39e060` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 111 | `0x39e060` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0xffffffff, 8), (register, 0x4040, 8)` | Unsigned integer division |
| 112 | `0x39e060` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x39e064` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7fffffff, 8)` | Direct copy/assignment of a value |
| 114 | `0x39e068` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 115 | `0x39e070` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer multiplication |
| 116 | `0x39e074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x39e074` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000141, 8), (unique, 0x10000149, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x39e074` | **COPY** | `(unique, 0x10000141, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 119 | `0x39e074` | **COPY** | `(unique, 0x10000149, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 120 | `0x39e078` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f35, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 121 | `0x39e07c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x39e07c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7f36, 8)` | Direct copy/assignment of a value |
| 123 | `0x39e07c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x39e080` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x39e080` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x39e080` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 127 | `0x39e080` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | Unsigned integer division |
| 128 | `0x39e080` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x39e084` | **INT_MULT** | `(unique, 0x100000ab, 8)` | `(unique, 0x82f00, 8), (const, 0x5, 8)` | Integer multiplication |
| 130 | `0x39e088` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ab, 8), (unique, 0x3b500, 8)` | Integer addition |
| 131 | `0x39e08c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8)` | Integer addition |
| 132 | `0x39e090` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ffffffe, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 133 | `0x39e094` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 134 | `0x39e094` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fffffff, 8)` | Direct copy/assignment of a value |
| 135 | `0x39e094` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x39e098` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than-or-equal (<=) |
| 137 | `0x39e09c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 138 | `0x39e09c` | **COPY** | `(unique, 0x10000159, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 139 | `0x39e09c` | **COPY** | `(unique, 0x10000161, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 140 | `0x39e0a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x39e0a0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 142 | `0x39e0a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000159, 8), (unique, 0x10000161...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x39e0a4` | **CBRANCH** | `` | `(ram, 0x39e0f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 144 | `0x39e0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41, 4)` | Store value to memory address |
| 145 | `0x39e0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x39e0b0` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 147 | `0x39e0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x39e0b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 149 | `0x39e0b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 150 | `0x39e0bc` | **CBRANCH** | `` | `(ram, 0x39e108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x39e0d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 152 | `0x39e0d4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5f100, 4)` | Direct copy/assignment of a value |
| 153 | `0x39e0e4` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8)` | Direct function call |
| 154 | `0x39e0e4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 155 | `0x39e0e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x39e0e4` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x817100, 8)` | Direct copy/assignment of a value |
| 157 | `0x39e0f4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8)` | Direct function call |
| 158 | `0x39e0f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 159 | `0x39e0f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x39e0f4` | **COPY** | `(unique, 0x100000c7, 8)` | `(const, 0x816da6, 8)` | Direct copy/assignment of a value |
| 161 | `0x39e104` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 162 | `0x39e104` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 163 | `0x39e104` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x39e104` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x817113, 8)` | Direct copy/assignment of a value |
| 165 | `0x39e108` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 166 | `0x39e108` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 167 | `0x39e108` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x1000003f, 8) | ? | — | 27 | 543 | 516 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 394 | 577 | 183 |
| uVar7 | (unique, 0x3b500, 8) | ? | — | 412 | 976 | 564 |
| uVar7 | (unique, 0x3b500, 8) | ? | — | 410 | 577 | 167 |
| uVar7 | (unique, 0x3b500, 8) | ? | — | 372 | 578 | 206 |
| uVar7 | (unique, 0x3b500, 8) | ? | — | 369 | 578 | 209 |
| uVar7 | (unique, 0x10000151, 8) | ? | — | 756 | 975 | 219 |
| uVar7 | (unique, 0x10000159, 8) | ? | — | 756 | 976 | 220 |
| uVar7 | (unique, 0x10000161, 8) | ? | — | 756 | 977 | 221 |
| uVar7 | (register, 0x4040, 8) | ? | — | 332 | 578 | 246 |
| uVar7 | (register, 0x4048, 8) | ? | — | 429 | 756 | 327 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 887 | 859 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 887 | 889 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 889 | 890 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 451 | 893 | 442 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 891 | 891 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 888 | 888 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 892 | 892 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 893 | 893 | 0 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 412 | 977 | 565 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 253 | 580 | 327 |
| uVar8 | (register, 0x4048, 8) | ? | — | 229 | 580 | 351 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 323 | 573 | 250 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 318 | 573 | 255 |
| iVar9 | (register, 0x4058, 4) | ? | — | 573 | 865 | 292 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 320 | 564 | 244 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 299 | 564 | 265 |
| iVar10 | (register, 0x4060, 4) | ? | — | 564 | 805 | 241 |
| png_ptr | (register, 0x4000, 8) | ? | — | 39 | 970 | 931 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 374 | 579 | 205 |
| uVar1 | (unique, 0x10000141, 8) | ? | — | 579 | 973 | 394 |
| uVar1 | (unique, 0x10000149, 8) | ? | — | 579 | 974 | 395 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 873 | 873 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 44 | 873 | 829 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 48 | 50 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 51 | 980 | 929 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 880 | 880 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 70 | 880 | 810 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 329 | 357 | 28 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 89 | 259 | 170 |
| uVar3 | (unique, 0x5f100, 4) | ? | — | 74 | 76 | 2 |
| uVar4 | (unique, 0x81f00, 4) | ? | — | 129 | 146 | 17 |
| uVar4 | (unique, 0x81f00, 4) | ? | — | 166 | 183 | 17 |
| uVar5 | (unique, 0x82f00, 8) | ? | — | 341 | 598 | 257 |
| uVar5 | (unique, 0x82f00, 8) | ? | — | 333 | 598 | 265 |
| uVar5 | (unique, 0x82f00, 8) | ? | — | 336 | 598 | 262 |
| uVar5 | (unique, 0x82f00, 8) | ? | — | 596 | 872 | 276 |
| uVar5 | (unique, 0x82f00, 8) | ? | — | 371 | 596 | 225 |
| uVar5 | (unique, 0x82f00, 8) | ? | — | 374 | 596 | 222 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3b500, 8) | 0x39e094 | INT_LESSEQUAL@0x39e098, COPY@0x39e09c |
| uVar7 | (unique, 0x3b500, 8) | 0x39e07c | INT_NOTEQUAL@0x39e080, INT_DIV@0x39e080 |
| uVar7 | (register, 0x4048, 8) | 0x39e0a0 | INT_LESS@0x39e0a0 |
| uVar8 | (unique, 0x3b500, 8) | 0x39e018 | COPY@0x39e020, INT_LESSEQUAL@0x39e098, COPY@0x39e09c |
| iVar9 | (unique, 0x3b200, 4) | 0x39e050 | INT_ADD@0x39e054 |
| iVar10 | (unique, 0x34700, 4) | 0x39e044 | INT_MULT@0x39e054 |
| uVar1 | (unique, 0x3b500, 8) | 0x39e074 | INT_DIV@0x39e080, INT_ADD@0x39e088 |
| uVar5 | (unique, 0x82f00, 8) | 0x39e060 | INT_LESSEQUAL@0x39e068 |
| uVar5 | (unique, 0x82f00, 8) | 0x39e080 | INT_MULT@0x39e084 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 134

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39df18 | — |
| block_1 | BlockNode | B1 | 0x39e0e8 | — |
| block_2 | BlockNode | B2 | 0x39df60 | — |
| block_3 | BlockNode | B3 | 0x39df9c | — |
| block_4 | BlockNode | B4 | 0x39dfa8 | — |
| block_5 | BlockNode | B5 | 0x39dfb8 | — |
| block_6 | BlockNode | B6 | 0x39dfc4 | — |
| block_7 | BlockNode | B7 | 0x39dfd4 | — |
| block_8 | BlockNode | B8 | 0x39dfe0 | — |
| block_9 | BlockNode | B9 | 0x39dff0 | — |
| block_10 | BlockNode | B10 | 0x39dffc | — |
| block_11 | BlockNode | B11 | 0x39e018 | — |
| block_12 | BlockNode | B12 | 0x39e018 | — |
| block_13 | BlockNode | B13 | 0x39e024 | — |
| block_14 | BlockNode | B14 | 0x39e044 | — |
| block_15 | BlockNode | B15 | 0x39e044 | — |
| block_16 | BlockNode | B16 | 0x39e050 | — |
| block_17 | BlockNode | B17 | 0x39e050 | — |
| block_18 | BlockNode | B18 | 0x39e060 | — |
| block_19 | BlockNode | B19 | 0x39e060 | — |
| block_20 | BlockNode | B20 | 0x39e074 | — |
| block_21 | BlockNode | B21 | 0x39e074 | — |
| block_22 | BlockNode | B22 | 0x39e07c | — |
| block_23 | BlockNode | B23 | 0x39e07c | — |
| block_24 | BlockNode | B24 | 0x39e080 | — |
| block_25 | BlockNode | B25 | 0x39e080 | — |
| block_26 | BlockNode | B26 | 0x39e094 | — |
| block_27 | BlockNode | B27 | 0x39e094 | — |
| block_28 | BlockNode | B28 | 0x39e09c | — |
| block_29 | BlockNode | B29 | 0x39e0a0 | — |
| block_30 | BlockNode | B30 | 0x39e0a8 | — |
| block_31 | BlockNode | B31 | 0x39e0c0 | — |
| block_32 | BlockNode | B32 | 0x39e108 | — |
| block_33 | BlockNode | B33 | 0x39e0f8 | — |
| block_34 | BlockNode | B34 | 0x39e0d8 | — |
| stmt_0 | StmtNode | assignment | 0x39df18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x39df2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x39df30 | 2 |
| expr_5 | ExprNode | (unique, 0x10000169, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x39df30 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39df30 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8) | — | — |
| stmt_10 | StmtNode | store | 0x39df48 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39df48 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x39df50 | 7 |
| expr_15 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000171, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x39df50 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39df50 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39df50 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39df50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000171, 8) (register, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39df58 | 12 |
| expr_25 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39df58 | 13 |
| expr_27 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39df58 | 14 |
| expr_29 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39df58 | 15 |
| expr_31 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39df58 | 16 |
| expr_33 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39df58 | 17 |
| expr_35 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39df58 | 18 |
| expr_37 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39df58 | 19 |
| expr_39 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39df5c | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000179, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x39df5c | 21 |
| expr_43 | ExprNode | None (ram, 0x39e0e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x39df5c | 22 |
| expr_45 | ExprNode | (unique, 0x10000179, 4) (unique, 0x5f100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39df68 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39df6c | 24 |
| expr_49 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39df6c | 25 |
| expr_51 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x39df6c | 26 |
| expr_53 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xff00ff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39df6c | 27 |
| expr_55 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39df6c | 28 |
| expr_57 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39df6c | 29 |
| expr_59 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39df6c | 30 |
| expr_61 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39df6c | 31 |
| expr_63 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_64 | StmtNode | store | 0x39df70 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39df70 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_68 | StmtNode | call | 0x39df74 | 34 |
| expr_69 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39df74 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | call | 0x39df84 | 36 |
| expr_73 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000017d, 8), (con... | — | — |
| stmt_74 | StmtNode | assignment | 0x39df84 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39df84 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x39df88 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39df88 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x39df8c | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39df90 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39df98 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x39df98 | 44 |
| expr_89 | ExprNode | None (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x39df9c | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39dfa4 | 46 |
| expr_93 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x39dfa4 | 47 |
| expr_95 | ExprNode | None (ram, 0x39e0d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x39dfa8 | 48 |
| expr_97 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39dfa8 | 49 |
| expr_99 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39dfac | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x41, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39dfb4 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x39dfb4 | 52 |
| expr_105 | ExprNode | None (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x39dfb8 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39dfbc | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x39dfc0 | 55 |
| expr_111 | ExprNode | None (ram, 0x39e0d8, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x39dfc4 | 56 |
| expr_113 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39dfc4 | 57 |
| expr_115 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39dfc8 | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x41, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39dfd0 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x39dfd0 | 60 |
| expr_121 | ExprNode | None (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x39dfd4 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x5b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x39dfd8 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x39dfdc | 63 |
| expr_127 | ExprNode | None (ram, 0x39e0d8, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x39dfe0 | 64 |
| expr_129 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x39dfe4 | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x41, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39dfec | 66 |
| expr_133 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x39dfec | 67 |
| expr_135 | ExprNode | None (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x39dff0 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x39dff4 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x39dff8 | 70 |
| expr_141 | ExprNode | None (ram, 0x39e0d8, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | load | 0x39dffc | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x39dffc | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x460, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39e00c | 73 |
| expr_147 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x39e014 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (const, 0x7ffffffd, 8), (register, 0x4068, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x39e018 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x39e018 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fffffff, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x39e018 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x39e01c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x39e020 | 79 |
| expr_159 | ExprNode | None (ram, 0x39e0a0, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x39e020 | 80 |
| expr_161 | ExprNode | (unique, 0x10000151, 8) (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | load | 0x39e024 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x39e024 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_166 | StmtNode | load | 0x39e028 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x39e028 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_170 | StmtNode | load | 0x39e02c | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x39e02c | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x39e034 | 87 |
| expr_175 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x39e034 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x39e038 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x39e038 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39e040 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 4) (const, 0x6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x39e044 | 92 |
| expr_185 | ExprNode | (unique, 0x4f00, 1) (const, 0x8, 1), (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x39e044 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (unique, 0x4f00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39e044 | 94 |
| expr_189 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x39e044 | 95 |
| expr_191 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (unique, 0x34700, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x39e044 | 96 |
| expr_193 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x39e048 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | load | 0x39e04c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x39e04c | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x39e04c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x39e050 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x39e050 | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39e050 | 103 |
| expr_207 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39e054 | 104 |
| expr_209 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (unique, 0x34700, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x39e054 | 105 |
| expr_211 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39e05c | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39e05c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x39e060 | 108 |
| expr_217 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x39e060 | 109 |
| expr_219 | ExprNode | (unique, 0x83000, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x39e060 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x39e060 | 111 |
| expr_223 | ExprNode | (unique, 0x82f00, 8) (const, 0xffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x39e060 | 112 |
| expr_225 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39e064 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (const, 0x7fffffff, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x39e068 | 114 |
| expr_229 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (unique, 0x82f00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x39e070 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x39e074 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x39e074 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000141, 8), (unique, 0x10000149, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x39e074 | 118 |
| expr_237 | ExprNode | (unique, 0x10000141, 8) (register, 0x4060, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x39e074 | 119 |
| expr_239 | ExprNode | (unique, 0x10000149, 8) (register, 0x4050, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x39e078 | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (const, 0x7f35, 4), (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x39e07c | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x39e07c | 122 |
| expr_245 | ExprNode | (unique, 0x3b500, 8) (const, 0x7f36, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x39e07c | 123 |
| expr_247 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x39e080 | 124 |
| expr_249 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39e080 | 125 |
| expr_251 | ExprNode | (unique, 0x83000, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x39e080 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x39e080 | 127 |
| expr_255 | ExprNode | (unique, 0x82f00, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39e080 | 128 |
| expr_257 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x39e084 | 129 |
| expr_259 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x82f00, 8), (const, 0x5, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x39e088 | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ab, 8), (unique, 0x3b500, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x39e08c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xb, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x39e090 | 132 |
| expr_265 | ExprNode | (register, 0x105, 1) (const, 0x7ffffffe, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x39e094 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x39e094 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fffffff, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x39e094 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39e098 | 136 |
| expr_273 | ExprNode | (register, 0x105, 1) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x39e09c | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x39e09c | 138 |
| expr_277 | ExprNode | (unique, 0x10000159, 8) (unique, 0x3b500, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x39e09c | 139 |
| expr_279 | ExprNode | (unique, 0x10000161, 8) (unique, 0x3b500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x39e0a0 | 140 |
| expr_281 | ExprNode | (unique, 0xab00, 8) (unique, 0x5f100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x39e0a0 | 141 |
| expr_283 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0xab00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x39e0a0 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (unique, 0x10000151, 8), (unique, 0x10000159, 8), (uniq... | — | — |
| stmt_286 | StmtNode | branch | 0x39e0a4 | 143 |
| expr_287 | ExprNode | None (ram, 0x39e0f8, 1), (register, 0x105, 1) | — | — |
| stmt_288 | StmtNode | store | 0x39e0ac | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x39e0ac | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x39e0b0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | load | 0x39e0b0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x39e0b0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x39e0b8 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x39e0bc | 150 |
| expr_301 | ExprNode | None (ram, 0x39e108, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | return | 0x39e0d4 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x39e0d4 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (unique, 0x5f100, 4) | — | — |
| stmt_306 | StmtNode | call | 0x39e0e4 | 153 |
| expr_307 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_308 | StmtNode | return | 0x39e0e4 | 154 |
| expr_309 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x39e0e4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x201, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x39e0e4 | 156 |
| expr_313 | ExprNode | (unique, 0x100000cf, 8) (const, 0x817100, 8) | — | — |
| stmt_314 | StmtNode | call | 0x39e0f4 | 157 |
| expr_315 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_316 | StmtNode | return | 0x39e0f4 | 158 |
| expr_317 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x39e0f4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x20e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x39e0f4 | 160 |
| expr_321 | ExprNode | (unique, 0x100000c7, 8) (const, 0x816da6, 8) | — | — |
| stmt_322 | StmtNode | call | 0x39e104 | 161 |
| expr_323 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_324 | StmtNode | return | 0x39e104 | 162 |
| expr_325 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x39e104 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1f4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x39e104 | 164 |
| expr_329 | ExprNode | (unique, 0x100000d7, 8) (const, 0x817113, 8) | — | — |
| stmt_330 | StmtNode | call | 0x39e108 | 165 |
| expr_331 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_332 | StmtNode | return | 0x39e108 | 166 |
| expr_333 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x39e108 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1e7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39df18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x39df2c | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x39df30 | (unique, 0x10000169, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000169, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 3 | 0x39df30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x39df30 | (unique, 0xc200, 8) = cast((unique, 0x10000169, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8) | inferred |
| 5 | 0x39df48 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 6 | 0x39df48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 7 | 0x39df50 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000171, 8), (const, 0x8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000171, 8),... | inferred |
| 8 | 0x39df50 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x27, 4) | inferred |
| 9 | 0x39df50 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x27, 4) | inferred |
| 10 | 0x39df50 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 11 | 0x39df50 | (unique, 0x10000171, 8) = cast((register, 0x8, 8)) | (unique, 0x10000171, 8) | (register, 0x8, 8) | inferred |
| 12 | 0x39df58 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff00, 4) | inferred |
| 13 | 0x39df58 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 14 | 0x39df58 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xff00ff, 4) | inferred |
| 15 | 0x39df58 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 16 | 0x39df58 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 17 | 0x39df58 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 18 | 0x39df58 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 19 | 0x39df58 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 20 | 0x39df5c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000179, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000179, 4), (const, 0x0, 4) | inferred |
| 21 | 0x39df5c | if ((unique, 0x30c00, 1)) goto (ram, 0x39e0e8, 1) |  | (ram, 0x39e0e8, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x39df5c | (unique, 0x10000179, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x10000179, 4) | (unique, 0x5f100, 4) | inferred |
| 23 | 0x39df68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 24 | 0x39df6c | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffc4, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xff00ff00, 4) | inferred |
| 25 | 0x39df6c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 26 | 0x39df6c | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffc4, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xff00ff, 4) | inferred |
| 27 | 0x39df6c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 28 | 0x39df6c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 29 | 0x39df6c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 30 | 0x39df6c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 31 | 0x39df6c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 32 | 0x39df70 | *((unique, 0xc000, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | exact |
| 33 | 0x39df70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 34 | 0x39df74 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x39df74 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 36 | 0x39df84 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x1000017d, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x1000017d, 8),... | inferred |
| 37 | 0x39df84 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | inferred |
| 38 | 0x39df84 | (unique, 0x1000017d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017d, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x39df88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x39df88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 41 | 0x39df8c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 42 | 0x39df90 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x41, 4) | exact |
| 43 | 0x39df98 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 44 | 0x39df98 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x39df9c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x5b, 4) | exact |
| 46 | 0x39dfa4 | (unique, 0x2000, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 47 | 0x39dfa4 | if ((unique, 0x2000, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (unique, 0x2000, 1) | inferred |
| 48 | 0x39dfa8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 49 | 0x39dfa8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 50 | 0x39dfac | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x41, 4) | exact |
| 51 | 0x39dfb4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 52 | 0x39dfb4 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x39dfb8 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x5b, 4) | exact |
| 54 | 0x39dfbc | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 55 | 0x39dfc0 | if ((register, 0x105, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (register, 0x105, 1) | inferred |
| 56 | 0x39dfc4 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 57 | 0x39dfc4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 58 | 0x39dfc8 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x41, 4) | exact |
| 59 | 0x39dfd0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 60 | 0x39dfd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x39dfd4 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x5b, 4) | exact |
| 62 | 0x39dfd8 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 63 | 0x39dfdc | if ((register, 0x105, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (register, 0x105, 1) | inferred |
| 64 | 0x39dfe0 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 65 | 0x39dfe4 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x41, 4) | exact |
| 66 | 0x39dfec | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 67 | 0x39dfec | if ((unique, 0x1d00, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (unique, 0x1d00, 1) | inferred |
| 68 | 0x39dff0 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x5b, 4) | exact |
| 69 | 0x39dff4 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x39dff8 | if ((register, 0x105, 1)) goto (ram, 0x39e0d8, 1) |  | (ram, 0x39e0d8, 1), (register, 0x105, 1) | inferred |
| 71 | 0x39dffc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x39dffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x460, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x460, 8) | inferred |
| 73 | 0x39e00c | (register, 0x4068, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 74 | 0x39e014 | (register, 0x105, 1) = int_less((const, 0x7ffffffd, 8), (register, 0x4068, 8)) | (register, 0x105, 1) | (const, 0x7ffffffd, 8), (register, 0x4068, 8) | inferred |
| 75 | 0x39e018 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 76 | 0x39e018 | (unique, 0x3b500, 8) = copy((const, 0x7fffffff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fffffff, 8) | inferred |
| 77 | 0x39e018 | (unique, 0x3b500, 8) = phi((register, 0x4048, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 78 | 0x39e01c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 79 | 0x39e020 | if ((register, 0x108, 1)) goto (ram, 0x39e0a0, 1) |  | (ram, 0x39e0a0, 1), (register, 0x108, 1) | inferred |
| 80 | 0x39e020 | (unique, 0x10000151, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000151, 8) | (unique, 0x3b500, 8) | inferred |
| 81 | 0x39e024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x39e024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 83 | 0x39e028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x39e028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 85 | 0x39e02c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x39e02c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 87 | 0x39e034 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 88 | 0x39e034 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x39e038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x39e038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 91 | 0x39e040 | (register, 0x4058, 4) = copy((const, 0x6, 4)) | (register, 0x4058, 4) | (const, 0x6, 4) | inferred |
| 92 | 0x39e044 | (unique, 0x4f00, 1) = int_less((const, 0x8, 1), (unique, 0x4a100, 1)) | (unique, 0x4f00, 1) | (const, 0x8, 1), (unique, 0x4a100, 1) | inferred |
| 93 | 0x39e044 | if ((unique, 0x4f00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4f00, 1) | inferred |
| 94 | 0x39e044 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 95 | 0x39e044 | (unique, 0x34700, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4060, 4), (unique, 0x34700, 4) | inferred |
| 96 | 0x39e044 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x39e048 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x39e04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x39e04c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x39e04c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 101 | 0x39e050 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x39e050 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x39e050 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 104 | 0x39e054 | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x34700, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (unique, 0x34700, 4) | inferred |
| 105 | 0x39e054 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 106 | 0x39e05c | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x1, 4) | exact |
| 107 | 0x39e05c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 108 | 0x39e060 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x39e060 | (unique, 0x83000, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x39e060 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 111 | 0x39e060 | (unique, 0x82f00, 8) = int_div((const, 0xffffffff, 8), (register, 0x4040, 8)) | (unique, 0x82f00, 8) | (const, 0xffffffff, 8), (register, 0x4040, 8) | inferred |
| 112 | 0x39e060 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 113 | 0x39e064 | (register, 0x4060, 8) = copy((const, 0x7fffffff, 8)) | (register, 0x4060, 8) | (const, 0x7fffffff, 8) | inferred |
| 114 | 0x39e068 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (unique, 0x82f00, 8) | inferred |
| 115 | 0x39e070 | (register, 0x4050, 8) = int_mult((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 116 | 0x39e074 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 117 | 0x39e074 | (unique, 0x3b500, 8) = phi((unique, 0x10000141, 8), (unique, 0x10000149, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000141, 8), (unique, 0x10000149, 8) | inferred |
| 118 | 0x39e074 | (unique, 0x10000141, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000141, 8) | (register, 0x4060, 8) | inferred |
| 119 | 0x39e074 | (unique, 0x10000149, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000149, 8) | (register, 0x4050, 8) | inferred |
| 120 | 0x39e078 | (register, 0x105, 1) = int_less((const, 0x7f35, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x7f35, 4), (unique, 0x22f00, 4) | inferred |
| 121 | 0x39e07c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 122 | 0x39e07c | (unique, 0x3b500, 8) = copy((const, 0x7f36, 8)) | (unique, 0x3b500, 8) | (const, 0x7f36, 8) | inferred |
| 123 | 0x39e07c | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 124 | 0x39e080 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x39e080 | (unique, 0x83000, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x39e080 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 127 | 0x39e080 | (unique, 0x82f00, 8) = int_div((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x82f00, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 128 | 0x39e080 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 129 | 0x39e084 | (unique, 0x100000ab, 8) = int_mult((unique, 0x82f00, 8), (const, 0x5, 8)) | (unique, 0x100000ab, 8) | (unique, 0x82f00, 8), (const, 0x5, 8) | inferred |
| 130 | 0x39e088 | (unique, 0x24100, 8) = (unique, 0x100000ab, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (unique, 0x100000ab, 8), (unique, 0x3b500, 8) | exact |
| 131 | 0x39e08c | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xb, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xb, 8) | exact |
| 132 | 0x39e090 | (register, 0x105, 1) = int_less((const, 0x7ffffffe, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7ffffffe, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x39e094 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 134 | 0x39e094 | (unique, 0x3b500, 8) = copy((const, 0x7fffffff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fffffff, 8) | inferred |
| 135 | 0x39e094 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 136 | 0x39e098 | (register, 0x105, 1) = int_lessequal((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x105, 1) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 137 | 0x39e09c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 138 | 0x39e09c | (unique, 0x10000159, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000159, 8) | (unique, 0x3b500, 8) | inferred |
| 139 | 0x39e09c | (unique, 0x10000161, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000161, 8) | (unique, 0x3b500, 8) | inferred |
| 140 | 0x39e0a0 | (unique, 0xab00, 8) = int_zext((unique, 0x5f100, 4)) | (unique, 0xab00, 8) | (unique, 0x5f100, 4) | inferred |
| 141 | 0x39e0a0 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0xab00, 8) | inferred |
| 142 | 0x39e0a0 | (register, 0x4048, 8) = phi((unique, 0x10000151, 8), (unique, 0x10000159, 8), (unique, 0x10000161, 8)) | (register, 0x4048, 8) | (unique, 0x10000151, 8), (unique, 0x10000159, 8), (unique, 0x100001... | inferred |
| 143 | 0x39e0a4 | if ((register, 0x105, 1)) goto (ram, 0x39e0f8, 1) |  | (ram, 0x39e0f8, 1), (register, 0x105, 1) | inferred |
| 144 | 0x39e0ac | *((unique, 0xc000, 8)) = (const, 0x41, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41, 4) | exact |
| 145 | 0x39e0ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 146 | 0x39e0b0 | (unique, 0x10000185, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000185, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 147 | 0x39e0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x39e0b0 | (unique, 0xc200, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8) | inferred |
| 149 | 0x39e0b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 150 | 0x39e0bc | if ((register, 0x108, 1)) goto (ram, 0x39e108, 1) |  | (ram, 0x39e108, 1), (register, 0x108, 1) | inferred |
| 151 | 0x39e0d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 152 | 0x39e0d4 | (register, 0x4000, 4) = copy((unique, 0x5f100, 4)) | (register, 0x4000, 4) | (unique, 0x5f100, 4) | inferred |
| 153 | 0x39e0e4 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000cf, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8) | inferred |
| 154 | 0x39e0e4 | return  |  | (const, 0x1, 4) | inferred |
| 155 | 0x39e0e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x201, 4) | inferred |
| 156 | 0x39e0e4 | (unique, 0x100000cf, 8) = copy((const, 0x817100, 8)) | (unique, 0x100000cf, 8) | (const, 0x817100, 8) | inferred |
| 157 | 0x39e0f4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000c7, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8) | inferred |
| 158 | 0x39e0f4 | return  |  | (const, 0x1, 4) | inferred |
| 159 | 0x39e0f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x20e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x20e, 4) | inferred |
| 160 | 0x39e0f4 | (unique, 0x100000c7, 8) = copy((const, 0x816da6, 8)) | (unique, 0x100000c7, 8) | (const, 0x816da6, 8) | inferred |
| 161 | 0x39e104 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8) | inferred |
| 162 | 0x39e104 | return  |  | (const, 0x1, 4) | inferred |
| 163 | 0x39e104 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1f4, 4) | inferred |
| 164 | 0x39e104 | (unique, 0x100000d7, 8) = copy((const, 0x817113, 8)) | (unique, 0x100000d7, 8) | (const, 0x817113, 8) | inferred |
| 165 | 0x39e108 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 166 | 0x39e108 | return  |  | (const, 0x1, 4) | inferred |
| 167 | 0x39e108 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x39df18\n0x39df5c"]
    BB1["Block 1\n0x39e0e8\n0x39e0f4"]
    BB2["Block 2\n0x39df60\n0x39df98"]
    BB3["Block 3\n0x39df9c\n0x39dfa4"]
    BB4["Block 4\n0x39dfa8\n0x39dfb4"]
    BB5["Block 5\n0x39dfb8\n0x39dfc0"]
    BB6["Block 6\n0x39dfc4\n0x39dfd0"]
    BB7["Block 7\n0x39dfd4\n0x39dfdc"]
    BB8["Block 8\n0x39dfe0\n0x39dfec"]
    BB9["Block 9\n0x39dff0\n0x39dff8"]
    BB10["Block 10\n0x39dffc\n0x39e018"]
    BB11["Block 11\n0x39e018\n0x39e018"]
    BB12["Block 12\n0x39e018\n0x39e020"]
    BB13["Block 13\n0x39e024\n0x39e044"]
    BB14["Block 14\n0x39e044\n0x39e044"]
    BB15["Block 15\n0x39e044\n0x39e050"]
    BB16["Block 16\n0x39e050\n0x39e050"]
    BB17["Block 17\n0x39e050\n0x39e060"]
    BB18["Block 18\n0x39e060\n0x39e060"]
    BB19["Block 19\n0x39e060\n0x39e074"]
    BB20["Block 20\n0x39e074\n0x39e074"]
    BB21["Block 21\n0x39e074\n0x39e07c"]
    BB22["Block 22\n0x39e07c\n0x39e07c"]
    BB23["Block 23\n0x39e07c\n0x39e080"]
    BB24["Block 24\n0x39e080\n0x39e080"]
    BB25["Block 25\n0x39e080\n0x39e094"]
    BB26["Block 26\n0x39e094\n0x39e094"]
    BB27["Block 27\n0x39e094\n0x39e09c"]
    BB28["Block 28\n0x39e09c\n0x39e09c"]
    BB29["Block 29\n0x39e0a0\n0x39e0a4"]
    BB30["Block 30\n0x39e0a8\n0x39e0bc"]
    BB31["Block 31\n0x39e0c0\n0x39e0d4"]
    BB32["Block 32\n0x39e108\n0x39e108"]
    BB33["Block 33\n0x39e0f8\n0x39e104"]
    BB34["Block 34\n0x39e0d8\n0x39e0e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB34
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39df18 | 0x39df5c | 0 | 2 |
| 1 | 0x39e0e8 | 0x39e0f4 | 1 | 0 |
| 2 | 0x39df60 | 0x39df98 | 1 | 2 |
| 3 | 0x39df9c | 0x39dfa4 | 1 | 2 |
| 4 | 0x39dfa8 | 0x39dfb4 | 1 | 2 |
| 5 | 0x39dfb8 | 0x39dfc0 | 1 | 2 |
| 6 | 0x39dfc4 | 0x39dfd0 | 1 | 2 |
| 7 | 0x39dfd4 | 0x39dfdc | 1 | 2 |
| 8 | 0x39dfe0 | 0x39dfec | 1 | 2 |
| 9 | 0x39dff0 | 0x39dff8 | 1 | 2 |
| 10 | 0x39dffc | 0x39e018 | 1 | 2 |
| 11 | 0x39e018 | 0x39e018 | 1 | 1 |
| 12 | 0x39e018 | 0x39e020 | 2 | 2 |
| 13 | 0x39e024 | 0x39e044 | 1 | 2 |
| 14 | 0x39e044 | 0x39e044 | 1 | 1 |
| 15 | 0x39e044 | 0x39e050 | 2 | 2 |
| 16 | 0x39e050 | 0x39e050 | 1 | 1 |
| 17 | 0x39e050 | 0x39e060 | 2 | 2 |
| 18 | 0x39e060 | 0x39e060 | 1 | 1 |
| 19 | 0x39e060 | 0x39e074 | 2 | 2 |
| 20 | 0x39e074 | 0x39e074 | 1 | 1 |
| 21 | 0x39e074 | 0x39e07c | 2 | 2 |
| 22 | 0x39e07c | 0x39e07c | 1 | 1 |
| 23 | 0x39e07c | 0x39e080 | 2 | 2 |
| 24 | 0x39e080 | 0x39e080 | 1 | 1 |
| 25 | 0x39e080 | 0x39e094 | 2 | 2 |
| 26 | 0x39e094 | 0x39e094 | 1 | 1 |
| 27 | 0x39e094 | 0x39e09c | 2 | 2 |
| 28 | 0x39e09c | 0x39e09c | 1 | 1 |
| 29 | 0x39e0a0 | 0x39e0a4 | 3 | 2 |
| 30 | 0x39e0a8 | 0x39e0bc | 1 | 2 |
| 31 | 0x39e0c0 | 0x39e0d4 | 1 | 0 |
| 32 | 0x39e108 | 0x39e108 | 1 | 0 |
| 33 | 0x39e0f8 | 0x39e104 | 1 | 0 |
| 34 | 0x39e0d8 | 0x39e0e4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x39df18\n0x39df5f"]
    BB1["Block 1\n0x39df60\n0x39df9b"]
    BB2["Block 2\n0x39df9c\n0x39dfa7"]
    BB3["Block 3\n0x39dfa8\n0x39dfb7"]
    BB4["Block 4\n0x39dfb8\n0x39dfc3"]
    BB5["Block 5\n0x39dfc4\n0x39dfd3"]
    BB6["Block 6\n0x39dfd4\n0x39dfdf"]
    BB7["Block 7\n0x39dfe0\n0x39dfef"]
    BB8["Block 8\n0x39dff0\n0x39dffb"]
    BB9["Block 9\n0x39dffc\n0x39e023"]
    BB10["Block 10\n0x39e024\n0x39e09f"]
    BB11["Block 11\n0x39e0a0\n0x39e0a7"]
    BB12["Block 12\n0x39e0a8\n0x39e0bf"]
    BB13["Block 13\n0x39e0c0\n0x39e0d7"]
    BB14["Block 14\n0x39e0d8\n0x39e0e7"]
    BB15["Block 15\n0x39e0e8\n0x39e0f7"]
    BB16["Block 16\n0x39e0f8\n0x39e107"]
    BB17["Block 17\n0x39e108\n0x39e10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39df18 | 0x39df5f | 18 |
| 1 | 0x39df60 | 0x39df9b | 15 |
| 2 | 0x39df9c | 0x39dfa7 | 3 |
| 3 | 0x39dfa8 | 0x39dfb7 | 4 |
| 4 | 0x39dfb8 | 0x39dfc3 | 3 |
| 5 | 0x39dfc4 | 0x39dfd3 | 4 |
| 6 | 0x39dfd4 | 0x39dfdf | 3 |
| 7 | 0x39dfe0 | 0x39dfef | 4 |
| 8 | 0x39dff0 | 0x39dffb | 3 |
| 9 | 0x39dffc | 0x39e023 | 10 |
| 10 | 0x39e024 | 0x39e09f | 31 |
| 11 | 0x39e0a0 | 0x39e0a7 | 2 |
| 12 | 0x39e0a8 | 0x39e0bf | 6 |
| 13 | 0x39e0c0 | 0x39e0d7 | 6 |
| 14 | 0x39e0d8 | 0x39e0e7 | 4 |
| 15 | 0x39e0e8 | 0x39e0f7 | 4 |
| 16 | 0x39e0f8 | 0x39e107 | 4 |
| 17 | 0x39e108 | 0x39e10b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 27 | 28 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 2 | 34 |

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
| call_arg | callee: (ram, 0x31cf50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_chunk_header["png_read_chunk_header"]
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_read_chunk_header
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> png_read_chunk_header
    None_callee[""]
    png_read_chunk_header -->|"call"| None_callee
    png_read_data_callee["png_read_data"]
    png_read_chunk_header -->|"call"| png_read_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_read_chunk_header -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_read_chunk_header -->|"call"| png_calculate_crc_callee
    png_chunk_error_callee["png_chunk_error"]
    png_read_chunk_header -->|"call"| png_chunk_error_callee
    png_error_callee["png_error"]
    png_read_chunk_header -->|"call"| png_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_read_chunk_header -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_read_chunk_header -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_read_chunk_header` | `—` | `0x32d570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39df2c` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39df50` | No | Yes | png_read_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x39df74` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39df84` | No | Yes | png_calculate_crc |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e0e4` | No | Yes | png_chunk_error |
| `png_error` | `—` | `0x32b3a0` | `0x39e0f4` | No | Yes | png_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e104` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39e108` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b68` | — | — | DATA | No | Yes |
| `0x32d57c` | png_read_chunk_header | — | COMPUTED_CALL | Yes | Yes |
| `0x86a320` | — | — | INDIRECTION | No | Yes |
| `0x895510` | — | — | DATA | No | Yes |
| `0x3a208c` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
