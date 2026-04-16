# Function: `png_crc_finish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e2b8` |
| **Signature** | `int png_crc_finish(png_structrp png_ptr, png_uint_32 skip)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x39e2b8` .. `0x39e3f3` |

## Function Metadata

**Comment:**

pngrutil.c:211
DWARF DIE: 17fa7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e2b8
 * Signature: int png_crc_finish(png_structrp png_ptr, png_uint_32 skip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_chunk_warning @ 0x328ba0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint[256] | uint[256
 * TYPE: long | long
 * TYPE: int | int
 */

/* pngrutil.c:211
   DWARF DIE: 17fa7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_crc_finish(png_structrp png_ptr,png_uint_32 skip)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint local_448 [256];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  while (skip != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_byte[1024] tmpbuf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: png_uint_32 len@[???] */
    uVar1 = skip;
    if (0x3ff < skip) {
      uVar1 = 0x400;
    }
    skip = skip - uVar1;
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
    if (png_ptr != (png_structrp)0x0) {
      png_read_data(png_ptr,(png_bytep)local_448,(ulong)uVar1);
      png_calculate_crc(png_ptr,(png_const_bytep)local_448,(ulong)uVar1);
    }
  }
                    /* Begin: inline int png_crc_error(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] crc_bytes@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int need_crc@[???]
                       Unresolved local var: png_uint_32 crc@[???] */
  uVar1 = png_ptr->flags;
  if ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) == 0) {
    png_ptr->io_state = 0x81;
    png_read_data(png_ptr,(png_bytep)local_448,4);
    if ((uVar1 >> 0xb & 1) == 0) {
LAB_0039e374:
      uVar1 = (local_448[0] & 0xff00ff00) >> 8 | (local_448[0] & 0xff00ff) << 8;
      if ((uVar1 >> 0x10 | uVar1 << 0x10) != png_ptr->crc) {
        if ((*(byte *)((long)&png_ptr->chunk_name + 3) >> 5 & 1) == 0) {
          if ((png_ptr->flags >> 10 & 1) == 0) {
LAB_0039e3e0:
                    /* WARNING: Subroutine does not return */
            png_chunk_error(png_ptr,"CRC error");
          }
        }
        else if ((png_ptr->flags >> 9 & 1) != 0) goto LAB_0039e3e0;
        png_chunk_warning(png_ptr,"CRC error");
        iVar3 = 1;
        goto LAB_0039e3b4;
      }
    }
  }
  else {
    png_ptr->io_state = 0x81;
    png_read_data(png_ptr,(png_bytep)local_448,4);
    if ((~uVar1 & 0x300) != 0) goto LAB_0039e374;
  }
  iVar3 = 0;
LAB_0039e3b4:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e2d0` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39e2d4` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39e2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39e2d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 4 | `0x39e2e4` | **INT_NOTEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x39e2e4` | **CBRANCH** | `` | `(ram, 0x39e324, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39e2e4` | **MULTIEQUAL** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (unique, 0x100000f9, 8), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x39e2e4` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x39e2e4` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(stack, 0xfffffffffffffbb8, 4), (unique, 0x10000106, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x39e2ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3ff, 4), (unique, 0x10000102, 4)` | Unsigned integer less-than (<) |
| 10 | `0x39e2f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x39e2f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 12 | `0x39e2f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010d, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x39e2f0` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000102, 4)` | Direct copy/assignment of a value |
| 14 | `0x39e2f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000102, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 15 | `0x39e2f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x39e2f8` | **CBRANCH** | `` | `(ram, 0x39e320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39e2fc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x39e300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x39e30c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000119, 8), (...` | Direct function call |
| 20 | `0x39e30c` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x10000106, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x39e30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000f9, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x39e30c` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x39e310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39e31c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000121, 8), (...` | Direct function call |
| 25 | `0x39e31c` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x39e31c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x39e31c` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x39e324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x39e324` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x39e324` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x3, 8)` | Integer addition |
| 31 | `0x39e324` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 32 | `0x39e324` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 33 | `0x39e328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x39e328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x39e32c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x39e32c` | **CBRANCH** | `` | `(ram, 0x39e350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x39e32c` | **INT_RIGHT** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x39e32c` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x10000067, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x39e334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x39e340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4)` | Store value to memory address |
| 41 | `0x39e340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x39e344` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000141, 8), (...` | Direct function call |
| 43 | `0x39e344` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x10000106, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x39e344` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000f9, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x39e344` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x39e348` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x39e348` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x39e348` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x39e348` | **CBRANCH** | `` | `(ram, 0x39e374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x39e350` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 51 | `0x39e358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x39e364` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x300, 4)` | Bitwise AND |
| 53 | `0x39e368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4)` | Store value to memory address |
| 54 | `0x39e368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x39e36c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000139, 8), (...` | Direct function call |
| 56 | `0x39e36c` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x10000106, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x39e36c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000f9, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x39e36c` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x39e370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x39e370` | **CBRANCH** | `` | `(ram, 0x39e388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x39e374` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x39e374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x39e378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x39e378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x39e37c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 66 | `0x39e37c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x39e37c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 68 | `0x39e37c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x39e37c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 70 | `0x39e37c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x39e37c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 72 | `0x39e37c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 73 | `0x39e380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 74 | `0x39e384` | **CBRANCH** | `` | `(ram, 0x39e390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x39e388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x39e388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x39e38c` | **BRANCH** | `` | `(ram, 0x39e3b4, 1)` | Unconditional jump to target address |
| 78 | `0x39e390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x39e390` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x39e390` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x3, 8)` | Integer addition |
| 81 | `0x39e390` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 82 | `0x39e390` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 83 | `0x39e394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x39e394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x39e398` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x39e398` | **CBRANCH** | `` | `(ram, 0x39e3dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x39e398` | **INT_RIGHT** | `(unique, 0x10000069, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x39e398` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000069, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0x39e39c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x39e39c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x39e39c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x39e39c` | **CBRANCH** | `` | `(ram, 0x39e3e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x39e3ac` | **CALL** | `` | `(ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8)` | Direct function call |
| 94 | `0x39e3ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x39e3ac` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x816a9f, 8)` | Direct copy/assignment of a value |
| 96 | `0x39e3b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x39e3b4` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 98 | `0x39e3b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x39e3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x39e3b4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x39e3b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 102 | `0x39e3bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 103 | `0x39e3c0` | **CBRANCH** | `` | `(ram, 0x39e3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x39e3d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x39e3d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 106 | `0x39e3dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x39e3dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 108 | `0x39e3dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x39e3dc` | **CBRANCH** | `` | `(ram, 0x39e3a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x39e3ec` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000089, 8)` | Direct function call |
| 111 | `0x39e3ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 112 | `0x39e3ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x39e3ec` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x816a9f, 8)` | Direct copy/assignment of a value |
| 114 | `0x39e3f0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 115 | `0x39e3f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 116 | `0x39e3f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 58 | 335 | 277 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 56 | 335 | 279 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 91 | 247 | 156 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 185 | 187 | 2 |
| uVar1 | (unique, 0x1000010d, 4) | ? | — | 335 | 776 | 441 |
| png_ptr | (register, 0x4000, 8) | ? | — | 60 | 768 | 708 |
| skip | (unique, 0x79a00, 4) | ? | — | 58 | 771 | 713 |
| skip | (unique, 0x10000102, 4) | ? | — | 40 | 776 | 736 |
| skip | (register, 0x4008, 4) | ? | — | 771 | 771 | 0 |
| local_448 | (unique, 0x10000106, 4) | ? | — | 613 | 772 | 159 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | ? | — | 772 | 772 | 0 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | ? | — | 613 | 614 | 1 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | ? | — | 614 | 772 | 158 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | ? | — | 616 | 624 | 8 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | ? | — | 615 | 624 | 9 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | ? | — | 181 | 624 | 443 |
| local_48 | (unique, 0x100000f9, 8) | ? | — | 626 | 769 | 143 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 769 | 735 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 626 | 627 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 627 | 769 | 142 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 629 | 638 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 628 | 638 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 630 | 638 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 633 | 638 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 631 | 633 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 129 | 633 | 504 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 630 | 630 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 632 | 632 | 0 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 33 | 282 | 249 |
| iVar3 | (register, 0x4000, 4) | ? | — | 482 | 750 | 268 |
| iVar3 | (register, 0x4000, 4) | ? | — | 748 | 750 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 749 | 750 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| skip | typedef png_uint_32 dword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x39e2f0 | INT_SUB@0x39e2f4, INT_ZEXT@0x39e2fc |
| skip | (unique, 0x10000102, 4) | 0x39e2e4 | INT_NOTEQUAL@0x39e2e4, INT_LESS@0x39e2ec, COPY@0x39e2f0, INT_SUB@0x39e2f4 |
| local_448 | (unique, 0x10000106, 4) | 0x39e2e4 | MULTIEQUAL@0x39e2e4, INDIRECT@0x39e30c, INDIRECT@0x39e36c, INDIRECT@0x39e344 |
| local_448 | (stack, 0xfffffffffffffbb8, 4) | 0x39e374 | INT_AND@0x39e37c, INT_AND@0x39e37c |
| local_48 | (unique, 0x100000f9, 8) | 0x39e2e4 | MULTIEQUAL@0x39e2e4, INDIRECT@0x39e30c, INDIRECT@0x39e36c, INDIRECT@0x39e344 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x39e374 | INDIRECT@0x39e3ec, INDIRECT@0x39e3ac, MULTIEQUAL@0x39e388 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x39e388 | MULTIEQUAL@0x39e3b4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x39e3b4 | INT_NOTEQUAL@0x39e3bc, INDIRECT@0x39e3f0 |
| iVar3 | (register, 0x4000, 4) | 0x39e3b4 | COPY@0x39e3d8 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 92

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e2b8 | — |
| block_1 | BlockNode | B1 | 0x39e2e4 | — |
| block_2 | BlockNode | B2 | 0x39e2ec | — |
| block_3 | BlockNode | B3 | 0x39e2f0 | — |
| block_4 | BlockNode | B4 | 0x39e2f0 | — |
| block_5 | BlockNode | B5 | 0x39e2fc | — |
| block_6 | BlockNode | B6 | 0x39e324 | — |
| block_7 | BlockNode | B7 | 0x39e350 | — |
| block_8 | BlockNode | B8 | 0x39e330 | — |
| block_9 | BlockNode | B9 | 0x39e374 | — |
| block_10 | BlockNode | B10 | 0x39e390 | — |
| block_11 | BlockNode | B11 | 0x39e3dc | — |
| block_12 | BlockNode | B12 | 0x39e39c | — |
| block_13 | BlockNode | B13 | 0x39e3e0 | — |
| block_14 | BlockNode | B14 | 0x39e3a0 | — |
| block_15 | BlockNode | B15 | 0x39e388 | — |
| block_16 | BlockNode | B16 | 0x39e3b4 | — |
| block_17 | BlockNode | B17 | 0x39e3c4 | — |
| block_18 | BlockNode | B18 | 0x39e3f0 | — |
| stmt_0 | StmtNode | call | 0x39e2d0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e2d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000111, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39e2d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e2d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e2e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000101, 1) (unique, 0x10000102, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x39e2e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x39e324, 1), (unique, 0x10000101, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x39e2e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (unique, 0x100000f9, 8), (stac... | — | — |
| stmt_14 | StmtNode | assignment | 0x39e2e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000102, 4) (register, 0x4008, 4), (unique, 0x79a00, 4), (unique,... | — | — |
| stmt_16 | StmtNode | assignment | 0x39e2e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000106, 4) (stack, 0xfffffffffffffbb8, 4), (unique, 0x10000106, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x39e2ec | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x3ff, 4), (unique, 0x10000102, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x39e2f0 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e2f0 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39e2f0 | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010d, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39e2f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000102, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39e2f4 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000102, 4), (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39e2f8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x39e2f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x39e320, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e2fc | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39e300 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x39e30c | 19 |
| expr_39 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000119, 8), (reg... | — | — |
| stmt_40 | StmtNode | assignment | 0x39e30c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffbb8, 4) (unique, 0x10000106, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39e30c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000f9, 8), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39e30c | 22 |
| expr_45 | ExprNode | (unique, 0x10000119, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e310 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x39e31c | 24 |
| expr_49 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000121, 8), (reg... | — | — |
| stmt_50 | StmtNode | assignment | 0x39e31c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffbb8, 4) (stack, 0xfffffffffffffbb8, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x39e31c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39e31c | 27 |
| expr_55 | ExprNode | (unique, 0x10000121, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x39e324 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39e324 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39e324 | 30 |
| expr_61 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x39e324 | 31 |
| expr_63 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39e324 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8) | — | — |
| stmt_66 | StmtNode | load | 0x39e328 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39e328 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39e32c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x39e32c | 36 |
| expr_73 | ExprNode | None (ram, 0x39e350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x39e32c | 37 |
| expr_75 | ExprNode | (unique, 0x10000067, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39e32c | 38 |
| expr_77 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000067, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x39e334 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x39e340 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39e340 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_84 | StmtNode | call | 0x39e344 | 42 |
| expr_85 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000141, 8), (con... | — | — |
| stmt_86 | StmtNode | assignment | 0x39e344 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffbb8, 4) (unique, 0x10000106, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x39e344 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000f9, 8), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39e344 | 45 |
| expr_91 | ExprNode | (unique, 0x10000141, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x39e348 | 46 |
| expr_93 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39e348 | 47 |
| expr_95 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39e348 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x39e348 | 49 |
| expr_99 | ExprNode | None (ram, 0x39e374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x39e350 | 50 |
| expr_101 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39e358 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x39e364 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x300, 4) | — | — |
| stmt_106 | StmtNode | store | 0x39e368 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39e368 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_110 | StmtNode | call | 0x39e36c | 55 |
| expr_111 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000139, 8), (con... | — | — |
| stmt_112 | StmtNode | assignment | 0x39e36c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffbb8, 4) (unique, 0x10000106, 4), (const, 0x108, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39e36c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000f9, 8), (const, 0x108, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39e36c | 58 |
| expr_117 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39e370 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x39e370 | 60 |
| expr_121 | ExprNode | None (ram, 0x39e388, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x39e374 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffbb8, 4) (stack, 0xfffffffffffffbb8, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x39e374 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | load | 0x39e378 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x39e378 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x39e37c | 65 |
| expr_131 | ExprNode | (unique, 0x5f200, 4) (stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39e37c | 66 |
| expr_133 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39e37c | 67 |
| expr_135 | ExprNode | (unique, 0x5f400, 4) (stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39e37c | 68 |
| expr_137 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x39e37c | 69 |
| expr_139 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39e37c | 70 |
| expr_141 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39e37c | 71 |
| expr_143 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39e37c | 72 |
| expr_145 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x39e380 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x39e384 | 74 |
| expr_149 | ExprNode | None (ram, 0x39e390, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x39e388 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x39e388 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x39e38c | 77 |
| expr_155 | ExprNode | None (ram, 0x39e3b4, 1) | — | — |
| stmt_156 | StmtNode | load | 0x39e390 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x39e390 | 79 |
| expr_159 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x39e390 | 80 |
| expr_161 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x39e390 | 81 |
| expr_163 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x39e390 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000151, 8) | — | — |
| stmt_166 | StmtNode | load | 0x39e394 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x39e394 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x39e398 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x39e398 | 86 |
| expr_173 | ExprNode | None (ram, 0x39e3dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x39e398 | 87 |
| expr_175 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x39e398 | 88 |
| expr_177 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000069, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x39e39c | 89 |
| expr_179 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39e39c | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39e39c | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x39e39c | 92 |
| expr_185 | ExprNode | None (ram, 0x39e3e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | call | 0x39e3ac | 93 |
| expr_187 | ExprNode | None (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x39e3ac | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x39e3ac | 95 |
| expr_191 | ExprNode | (unique, 0x10000079, 8) (const, 0x816a9f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x39e3b0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x39e3b4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000159, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | load | 0x39e3b4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x39e3b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x39e3b4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x39e3b4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x39e3bc | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x39e3c0 | 103 |
| expr_207 | ExprNode | None (ram, 0x39e3f0, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | return | 0x39e3d8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x39e3d8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39e3dc | 106 |
| expr_213 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39e3dc | 107 |
| expr_215 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x39e3dc | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x39e3dc | 109 |
| expr_219 | ExprNode | None (ram, 0x39e3a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | call | 0x39e3ec | 110 |
| expr_221 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | — | — |
| stmt_222 | StmtNode | return | 0x39e3ec | 111 |
| expr_223 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x39e3ec | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xef, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x39e3ec | 113 |
| expr_227 | ExprNode | (unique, 0x10000089, 8) (const, 0x816a9f, 8) | — | — |
| stmt_228 | StmtNode | call | 0x39e3f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_230 | StmtNode | return | 0x39e3f0 | 115 |
| expr_231 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x39e3f0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e2d0 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39e2d4 | (unique, 0x10000111, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000111, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x39e2d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39e2d4 | (unique, 0xc200, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8) | inferred |
| 4 | 0x39e2e4 | (unique, 0x10000101, 1) = int_notequal((unique, 0x10000102, 4), (const, 0x0, 4)) | (unique, 0x10000101, 1) | (unique, 0x10000102, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39e2e4 | if ((unique, 0x10000101, 1)) goto (ram, 0x39e324, 1) |  | (ram, 0x39e324, 1), (unique, 0x10000101, 1) | inferred |
| 6 | 0x39e2e4 | (unique, 0x100000f9, 8) = phi((register, 0x4040, 8), (unique, 0x100000f9, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (unique, 0x100000f9, 8), (stack, 0xfffffffff... | inferred |
| 7 | 0x39e2e4 | (unique, 0x10000102, 4) = phi((register, 0x4008, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x10000102, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 8 | 0x39e2e4 | (unique, 0x10000106, 4) = phi((stack, 0xfffffffffffffbb8, 4), (unique, 0x10000106, 4), (stack, 0xfffffffffffffbb8, 4)) | (unique, 0x10000106, 4) | (stack, 0xfffffffffffffbb8, 4), (unique, 0x10000106, 4), (stack, 0x... | inferred |
| 9 | 0x39e2ec | (register, 0x105, 1) = int_less((const, 0x3ff, 4), (unique, 0x10000102, 4)) | (register, 0x105, 1) | (const, 0x3ff, 4), (unique, 0x10000102, 4) | inferred |
| 10 | 0x39e2f0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 11 | 0x39e2f0 | (unique, 0x3b200, 4) = copy((const, 0x400, 4)) | (unique, 0x3b200, 4) | (const, 0x400, 4) | inferred |
| 12 | 0x39e2f0 | (unique, 0x3b200, 4) = phi((unique, 0x1000010d, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010d, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x39e2f0 | (unique, 0x1000010d, 4) = copy((unique, 0x10000102, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000102, 4) | inferred |
| 14 | 0x39e2f4 | (unique, 0x79a00, 4) = (unique, 0x10000102, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x10000102, 4), (unique, 0x3b200, 4) | exact |
| 15 | 0x39e2f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x39e2f8 | if ((unique, 0x31600, 1)) goto (ram, 0x39e320, 1) |  | (ram, 0x39e320, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x39e2fc | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 18 | 0x39e300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | inferred |
| 19 | 0x39e30c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000119, 8), (register, 0x40a8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000119, 8),... | inferred |
| 20 | 0x39e30c | (stack, 0xfffffffffffffbb8, 4) = indirect((unique, 0x10000106, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffbb8, 4) | (unique, 0x10000106, 4), (const, 0x49, 4) | inferred |
| 21 | 0x39e30c | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000f9, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000f9, 8), (const, 0x49, 4) | inferred |
| 22 | 0x39e30c | (unique, 0x10000119, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000119, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x39e310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | inferred |
| 24 | 0x39e31c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x10000121, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000121, 8),... | inferred |
| 25 | 0x39e31c | (stack, 0xfffffffffffffbb8, 4) = indirect((stack, 0xfffffffffffffbb8, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffbb8, 4) | (stack, 0xfffffffffffffbb8, 4), (const, 0x54, 4) | inferred |
| 26 | 0x39e31c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 27 | 0x39e31c | (unique, 0x10000121, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000121, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x39e324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x39e324 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 30 | 0x39e324 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (const, 0x3, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x3, 8) | exact |
| 31 | 0x39e324 | (unique, 0x10000129, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000a1, 8) | inferred |
| 32 | 0x39e324 | (unique, 0xbc00, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8) | inferred |
| 33 | 0x39e328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x39e328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 35 | 0x39e32c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000068, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 1), (const, 0x0, 1) | inferred |
| 36 | 0x39e32c | if ((unique, 0x30c00, 1)) goto (ram, 0x39e350, 1) |  | (ram, 0x39e350, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x39e32c | (unique, 0x10000067, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 38 | 0x39e32c | (unique, 0x10000068, 1) = int_and((unique, 0x10000067, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000067, 1), (const, 0x1, 1) | inferred |
| 39 | 0x39e334 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | inferred |
| 40 | 0x39e340 | *((unique, 0xc000, 8)) = (const, 0x81, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | exact |
| 41 | 0x39e340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 42 | 0x39e344 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000141, 8), (const, 0x4, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000141, 8),... | inferred |
| 43 | 0x39e344 | (stack, 0xfffffffffffffbb8, 4) = indirect((unique, 0x10000106, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffbb8, 4) | (unique, 0x10000106, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x39e344 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000f9, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000f9, 8), (const, 0x6f, 4) | inferred |
| 45 | 0x39e344 | (unique, 0x10000141, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000141, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x39e348 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 47 | 0x39e348 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 48 | 0x39e348 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x39e348 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e374, 1) |  | (ram, 0x39e374, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x39e350 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x39e358 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | inferred |
| 52 | 0x39e364 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x300, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x300, 4) | inferred |
| 53 | 0x39e368 | *((unique, 0xc000, 8)) = (const, 0x81, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x81, 4) | exact |
| 54 | 0x39e368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 55 | 0x39e36c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000139, 8), (const, 0x4, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000139, 8),... | inferred |
| 56 | 0x39e36c | (stack, 0xfffffffffffffbb8, 4) = indirect((unique, 0x10000106, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffbb8, 4) | (unique, 0x10000106, 4), (const, 0x108, 4) | inferred |
| 57 | 0x39e36c | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000f9, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000f9, 8), (const, 0x108, 4) | inferred |
| 58 | 0x39e36c | (unique, 0x10000139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x39e370 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 60 | 0x39e370 | if ((unique, 0x31500, 1)) goto (ram, 0x39e388, 1) |  | (ram, 0x39e388, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x39e374 | (stack, 0xfffffffffffffbb8, 4) = phi((stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb8, 4)) | (stack, 0xfffffffffffffbb8, 4) | (stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb8, 4) | inferred |
| 62 | 0x39e374 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 63 | 0x39e378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x39e378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 65 | 0x39e37c | (unique, 0x5f200, 4) = int_and((stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff00, 4) | inferred |
| 66 | 0x39e37c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 67 | 0x39e37c | (unique, 0x5f400, 4) = int_and((stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xfffffffffffffbb8, 4), (const, 0xff00ff, 4) | inferred |
| 68 | 0x39e37c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 69 | 0x39e37c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 70 | 0x39e37c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 71 | 0x39e37c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 72 | 0x39e37c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 73 | 0x39e380 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x39e384 | if ((register, 0x108, 1)) goto (ram, 0x39e390, 1) |  | (ram, 0x39e390, 1), (register, 0x108, 1) | inferred |
| 75 | 0x39e388 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 76 | 0x39e388 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x39e38c | branch((ram, 0x39e3b4, 1)) |  | (ram, 0x39e3b4, 1) | inferred |
| 78 | 0x39e390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x39e390 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 80 | 0x39e390 | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (const, 0x3, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x3, 8) | exact |
| 81 | 0x39e390 | (unique, 0x10000149, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000e1, 8) | inferred |
| 82 | 0x39e390 | (unique, 0xbc00, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000151, 8) | inferred |
| 83 | 0x39e394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x39e394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 85 | 0x39e398 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 1), (const, 0x0, 1) | inferred |
| 86 | 0x39e398 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e3dc, 1) |  | (ram, 0x39e3dc, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x39e398 | (unique, 0x10000069, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000069, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 88 | 0x39e398 | (unique, 0x1000006a, 1) = int_and((unique, 0x10000069, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000069, 1), (const, 0x1, 1) | inferred |
| 89 | 0x39e39c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 90 | 0x39e39c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x39e39c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x39e39c | if ((unique, 0x30c00, 1)) goto (ram, 0x39e3e0, 1) |  | (ram, 0x39e3e0, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x39e3ac | (ram, 0x328ba0, 8)((register, 0x4000, 8), (unique, 0x10000079, 8)) |  | (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x10000079, 8) | inferred |
| 94 | 0x39e3ac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | inferred |
| 95 | 0x39e3ac | (unique, 0x10000079, 8) = copy((const, 0x816a9f, 8)) | (unique, 0x10000079, 8) | (const, 0x816a9f, 8) | inferred |
| 96 | 0x39e3b0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x39e3b4 | (unique, 0x10000159, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000159, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 98 | 0x39e3b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x39e3b4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 100 | 0x39e3b4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 101 | 0x39e3b4 | (unique, 0xc200, 8) = cast((unique, 0x10000159, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8) | inferred |
| 102 | 0x39e3bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 103 | 0x39e3c0 | if ((register, 0x108, 1)) goto (ram, 0x39e3f0, 1) |  | (ram, 0x39e3f0, 1), (register, 0x108, 1) | inferred |
| 104 | 0x39e3d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x39e3d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 106 | 0x39e3dc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 107 | 0x39e3dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 108 | 0x39e3dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x39e3dc | if ((unique, 0x30c00, 1)) goto (ram, 0x39e3a0, 1) |  | (ram, 0x39e3a0, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x39e3ec | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000089, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | inferred |
| 111 | 0x39e3ec | return  |  | (const, 0x1, 4) | inferred |
| 112 | 0x39e3ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xef, 4) | inferred |
| 113 | 0x39e3ec | (unique, 0x10000089, 8) = copy((const, 0x816a9f, 8)) | (unique, 0x10000089, 8) | (const, 0x816a9f, 8) | inferred |
| 114 | 0x39e3f0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 115 | 0x39e3f0 | return  |  | (const, 0x1, 4) | inferred |
| 116 | 0x39e3f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1096 | local_448 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x39e2b8\n0x39e2e4"]
    BB1["Block 1\n0x39e2e4\n0x39e2e4"]
    BB2["Block 2\n0x39e2ec\n0x39e2f0"]
    BB3["Block 3\n0x39e2f0\n0x39e2f0"]
    BB4["Block 4\n0x39e2f0\n0x39e2f8"]
    BB5["Block 5\n0x39e2fc\n0x39e31c"]
    BB6["Block 6\n0x39e324\n0x39e32c"]
    BB7["Block 7\n0x39e350\n0x39e370"]
    BB8["Block 8\n0x39e330\n0x39e348"]
    BB9["Block 9\n0x39e374\n0x39e384"]
    BB10["Block 10\n0x39e390\n0x39e398"]
    BB11["Block 11\n0x39e3dc\n0x39e3dc"]
    BB12["Block 12\n0x39e39c\n0x39e39c"]
    BB13["Block 13\n0x39e3e0\n0x39e3ec"]
    BB14["Block 14\n0x39e3a0\n0x39e3b0"]
    BB15["Block 15\n0x39e388\n0x39e38c"]
    BB16["Block 16\n0x39e3b4\n0x39e3c0"]
    BB17["Block 17\n0x39e3c4\n0x39e3d8"]
    BB18["Block 18\n0x39e3f0\n0x39e3f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e2b8 | 0x39e2e4 | 0 | 1 |
| 1 | 0x39e2e4 | 0x39e2e4 | 3 | 2 |
| 2 | 0x39e2ec | 0x39e2f0 | 1 | 2 |
| 3 | 0x39e2f0 | 0x39e2f0 | 1 | 1 |
| 4 | 0x39e2f0 | 0x39e2f8 | 2 | 2 |
| 5 | 0x39e2fc | 0x39e31c | 1 | 1 |
| 6 | 0x39e324 | 0x39e32c | 1 | 2 |
| 7 | 0x39e350 | 0x39e370 | 1 | 2 |
| 8 | 0x39e330 | 0x39e348 | 1 | 2 |
| 9 | 0x39e374 | 0x39e384 | 2 | 2 |
| 10 | 0x39e390 | 0x39e398 | 1 | 2 |
| 11 | 0x39e3dc | 0x39e3dc | 1 | 2 |
| 12 | 0x39e39c | 0x39e39c | 1 | 2 |
| 13 | 0x39e3e0 | 0x39e3ec | 2 | 0 |
| 14 | 0x39e3a0 | 0x39e3b0 | 2 | 1 |
| 15 | 0x39e388 | 0x39e38c | 3 | 1 |
| 16 | 0x39e3b4 | 0x39e3c0 | 2 | 2 |
| 17 | 0x39e3c4 | 0x39e3d8 | 1 | 0 |
| 18 | 0x39e3f0 | 0x39e3f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x39e2b8\n0x39e2e7"]
    BB1["Block 1\n0x39e2e8\n0x39e2eb"]
    BB2["Block 2\n0x39e2ec\n0x39e2fb"]
    BB3["Block 3\n0x39e2fc\n0x39e31f"]
    BB4["Block 4\n0x39e320\n0x39e323"]
    BB5["Block 5\n0x39e324\n0x39e32f"]
    BB6["Block 6\n0x39e330\n0x39e34b"]
    BB7["Block 7\n0x39e34c\n0x39e34f"]
    BB8["Block 8\n0x39e350\n0x39e373"]
    BB9["Block 9\n0x39e374\n0x39e387"]
    BB10["Block 10\n0x39e388\n0x39e38f"]
    BB11["Block 11\n0x39e390\n0x39e39b"]
    BB12["Block 12\n0x39e39c\n0x39e39f"]
    BB13["Block 13\n0x39e3a0\n0x39e3b3"]
    BB14["Block 14\n0x39e3b4\n0x39e3c3"]
    BB15["Block 15\n0x39e3c4\n0x39e3db"]
    BB16["Block 16\n0x39e3dc\n0x39e3df"]
    BB17["Block 17\n0x39e3e0\n0x39e3ef"]
    BB18["Block 18\n0x39e3f0\n0x39e3f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e2b8 | 0x39e2e7 | 12 |
| 1 | 0x39e2e8 | 0x39e2eb | 1 |
| 2 | 0x39e2ec | 0x39e2fb | 4 |
| 3 | 0x39e2fc | 0x39e31f | 9 |
| 4 | 0x39e320 | 0x39e323 | 1 |
| 5 | 0x39e324 | 0x39e32f | 3 |
| 6 | 0x39e330 | 0x39e34b | 7 |
| 7 | 0x39e34c | 0x39e34f | 1 |
| 8 | 0x39e350 | 0x39e373 | 9 |
| 9 | 0x39e374 | 0x39e387 | 5 |
| 10 | 0x39e388 | 0x39e38f | 2 |
| 11 | 0x39e390 | 0x39e39b | 3 |
| 12 | 0x39e39c | 0x39e39f | 1 |
| 13 | 0x39e3a0 | 0x39e3b3 | 5 |
| 14 | 0x39e3b4 | 0x39e3c3 | 4 |
| 15 | 0x39e3c4 | 0x39e3db | 6 |
| 16 | 0x39e3dc | 0x39e3df | 1 |
| 17 | 0x39e3e0 | 0x39e3ef | 4 |
| 18 | 0x39e3f0 | 0x39e3f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 6 | 15 |
| 6 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | skip | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x328ba0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_crc_finish["png_crc_finish"]
    png_handle_tRNS_caller["png_handle_tRNS"]
    png_handle_tRNS_caller --> png_crc_finish
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_crc_finish
    png_handle_sBIT_caller["png_handle_sBIT"]
    png_handle_sBIT_caller --> png_crc_finish
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_crc_finish
    png_handle_IEND_caller["png_handle_IEND"]
    png_handle_IEND_caller --> png_crc_finish
    png_handle_tIME_caller["png_handle_tIME"]
    png_handle_tIME_caller --> png_crc_finish
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_crc_finish
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_crc_finish
    png_handle_IHDR_caller["png_handle_IHDR"]
    png_handle_IHDR_caller --> png_crc_finish
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_crc_finish
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_crc_finish
    png_cache_unknown_chunk_caller["png_cache_unknown_chunk"]
    png_cache_unknown_chunk_caller --> png_crc_finish
    png_handle_bKGD_caller["png_handle_bKGD"]
    png_handle_bKGD_caller --> png_crc_finish
    png_handle_PLTE_caller["png_handle_PLTE"]
    png_handle_PLTE_caller --> png_crc_finish
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_crc_finish
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_crc_finish
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_crc_finish
    png_read_finish_row_caller["png_read_finish_row"]
    png_read_finish_row_caller --> png_crc_finish
    png_handle_gAMA_caller["png_handle_gAMA"]
    png_handle_gAMA_caller --> png_crc_finish
    png_handle_pHYs_caller["png_handle_pHYs"]
    png_handle_pHYs_caller --> png_crc_finish
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_crc_finish
    png_handle_oFFs_caller["png_handle_oFFs"]
    png_handle_oFFs_caller --> png_crc_finish
    png_handle_hIST_caller["png_handle_hIST"]
    png_handle_hIST_caller --> png_crc_finish
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_crc_finish
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_crc_finish
    png_read_finish_IDAT_caller["png_read_finish_IDAT"]
    png_read_finish_IDAT_caller --> png_crc_finish
    png_crc_finish_caller["png_crc_finish"]
    png_crc_finish_caller --> png_crc_finish
    None_callee[""]
    png_crc_finish -->|"call"| None_callee
    png_read_data_callee["png_read_data"]
    png_crc_finish -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_crc_finish -->|"call"| png_calculate_crc_callee
    png_read_data_callee["png_read_data"]
    png_crc_finish -->|"call"| png_read_data_callee
    png_read_data_callee["png_read_data"]
    png_crc_finish -->|"call"| png_read_data_callee
    png_chunk_warning_callee["png_chunk_warning"]
    png_crc_finish -->|"call"| png_chunk_warning_callee
    png_chunk_error_callee["png_chunk_error"]
    png_crc_finish -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_crc_finish -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tRNS` | `—` | `0x39f910` |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_handle_sBIT` | `—` | `0x39e994` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_handle_IEND` | `—` | `0x39e844` |
| `png_handle_tIME` | `—` | `0x3a07f0` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `png_handle_IHDR` | `—` | `0x39e480` |
| `png_handle_unknown` | `—` | `0x3a1274` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` |
| `png_handle_bKGD` | `—` | `0x39fb3c` |
| `png_handle_PLTE` | `—` | `0x39e608` |
| `png_handle_eXIf` | `—` | `0x39fd18` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_read_finish_row` | `—` | `0x3a22d8` |
| `png_handle_gAMA` | `—` | `0x39e8b4` |
| `png_handle_pHYs` | `—` | `0x39ffe4` |
| `png_handle_sRGB` | `—` | `0x39edd4` |
| `png_handle_oFFs` | `—` | `0x3a0100` |
| `png_handle_hIST` | `—` | `0x39feb0` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `png_read_finish_IDAT` | `—` | `0x3a2250` |
| `png_crc_finish` | `—` | `0x31b4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39e2d0` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39e30c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39e31c` | No | Yes | png_calculate_crc |
| `png_read_data` | `—` | `0x31cf50` | `0x39e344` | No | Yes | png_read_data |
| `png_read_data` | `—` | `0x31cf50` | `0x39e36c` | No | Yes | png_read_data |
| `png_chunk_warning` | `—` | `0x328ba0` | `0x39e3ac` | No | Yes | png_chunk_warning |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e3ec` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39e3f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 88 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb28` | — | — | DATA | No | Yes |
| `0x31b4fc` | png_crc_finish | — | COMPUTED_CALL | Yes | Yes |
| `0x86a340` | — | — | INDIRECTION | No | Yes |
| `0x895598` | — | — | DATA | No | Yes |
| `0x39e4e8` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e658` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e670` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e6f4` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e784` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e878` | png_handle_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e8e4` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e924` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e960` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e9d0` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ea64` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39eae4` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39eaf4` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39eb90` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ebd0` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ed5c` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ee04` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ee44` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ee80` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ef28` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ef48` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f038` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f050` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f2b8` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f690` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f728` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f770` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f788` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f9c0` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f9dc` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fa88` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fae4` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fafc` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fb7c` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fbcc` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fc1c` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fc7c` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fd50` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fdfc` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fe24` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fe50` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fe68` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ff54` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ff78` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ff90` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ffa8` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0054` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0084` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a009c` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a00b4` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0170` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a01f4` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a020c` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0224` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0338` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0368` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0380` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a03cc` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a05dc` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a05f4` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a068c` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a06f8` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a073c` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0858` | png_handle_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a08b4` | png_handle_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a08cc` | png_handle_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a093c` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0958` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0a00` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0b28` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0bcc` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0c2c` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0fb8` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1060` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a10d8` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a12f4` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1490` | png_cache_unknown_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1524` | png_cache_unknown_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2084` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0b10` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0fa0` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a22c8` | png_read_finish_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2430` | png_read_finish_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_crc_finish | — | WRITE | Yes | Yes |
