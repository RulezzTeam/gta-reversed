# Function: `png_inflate_claim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39f3b4` |
| **Signature** | `int png_inflate_claim(png_structrp png_ptr, png_uint_32 owner)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x39f3b4` .. `0x39f4bb` |

## Function Metadata

**Comment:**

pngrutil.c:342
DWARF DIE: 180274
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39f3b4
 * Signature: int png_inflate_claim(png_structrp png_ptr, png_uint_32 owner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_safecat @ 0x322b70 | (global)
 * CALLEE: png_chunk_warning @ 0x328ba0 | (global)
 * CALLEE: inflateInit_ @ 0x323960 | (global)
 * CALLEE: inflateReset @ 0x32a110 | (global)
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrutil.c:342
   DWARF DIE: 180274
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_inflate_claim(png_structrp png_ptr,png_uint_32 owner)

{
  png_uint_32 pVar1;
  long lVar2;
  int ret;
  char local_78;
  byte local_77;
  byte local_76;
  byte local_75;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pVar1 = png_ptr->zowner;
  if (pVar1 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[64] msg@[DW_OP_breg31(sp): +8] */
    local_78 = (char)(pVar1 >> 0x18);
    local_77 = (undefined1)(pVar1 >> 0x10);
    local_76 = (undefined1)(pVar1 >> 8);
    local_75 = (undefined1)pVar1;
    png_safecat(&local_78,0x40,4," using zstream");
    png_chunk_warning(png_ptr,&local_78);
    png_ptr->zowner = 0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int ret@[???] */
  pVar1 = png_ptr->flags;
  (png_ptr->zstream).next_in = (Bytef *)0x0;
  (png_ptr->zstream).avail_in = 0;
  (png_ptr->zstream).next_out = (Bytef *)0x0;
  (png_ptr->zstream).avail_out = 0;
  if (((byte)pVar1 >> 1 & 1) == 0) {
    ret = inflateInit_((z_streamp_conflict1)&png_ptr->zstream,"1.1.3",0x70);
    if (ret != 0) {
LAB_0039f478:
      png_zstream_error(png_ptr,ret);
      goto LAB_0039f490;
    }
    png_ptr->flags = png_ptr->flags | 2;
  }
  else {
    ret = inflateReset((z_streamp_conflict1)&png_ptr->zstream);
    if (ret != 0) goto LAB_0039f478;
  }
  ret = 0;
  png_ptr->zowner = owner;
LAB_0039f490:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return ret;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39f3c8` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39f3cc` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39f3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39f3cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 4 | `0x39f3dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x39f3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39f3e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x39f3e0` | **CBRANCH** | `` | `(ram, 0x39f428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39f3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x39f404` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x39f404` | **INT_RIGHT** | `(unique, 0x10000103, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x39f408` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x39f408` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x39f40c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x39f40c` | **INT_RIGHT** | `(unique, 0x1000010b, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x39f410` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x39f414` | **CALL** | `` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const, 0...` | Direct function call |
| 17 | `0x39f414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(unique, 0x74700, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x39f414` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(unique, 0x74700, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x39f414` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x74700, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x39f414` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(unique, 0x74700, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x39f414` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x39f414` | **COPY** | `(unique, 0x10000053, 8)` | `(const, 0x817211, 8)` | Direct copy/assignment of a value |
| 23 | `0x39f418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39f420` | **CALL** | `` | `(ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x39f420` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x39f420` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x39f420` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x39f420` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x39f420` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x39f424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x39f424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x39f428` | **LOAD** | `(unique, 0x1000010f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x39f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x39f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x39f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x39f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x39f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x39f428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x39f428` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x39f42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x39f430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x39f430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x39f430` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x39f434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x39f434` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x39f434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x39f438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x39f438` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x39f438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x39f43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x39f43c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x39f43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x39f440` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x39f440` | **CBRANCH** | `` | `(ram, 0x39f46c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x39f440` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x39f440` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004e, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x39f450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323960, 8), (unique, 0x10000123, 8), (unique, 0x1000005b, 8),...` | Direct function call |
| 58 | `0x39f450` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x39f450` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x39f450` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x39f450` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x39f450` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x39f450` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 64 | `0x39f450` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x39f458` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x39f458` | **CBRANCH** | `` | `(ram, 0x39f478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x39f45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x39f45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x39f460` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 70 | `0x39f464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 71 | `0x39f464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x39f468` | **BRANCH** | `` | `(ram, 0x39f488, 1)` | Unconditional jump to target address |
| 73 | `0x39f46c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a110, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 74 | `0x39f46c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x39f46c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x39f46c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x39f46c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x39f46c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x39f46c` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x39f474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x39f474` | **CBRANCH** | `` | `(ram, 0x39f488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x39f478` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x39f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x39f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x39f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x39f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x39f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x39f480` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 89 | `0x39f480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x39f480` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x39f480` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x39f480` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x39f480` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x39f484` | **BRANCH** | `` | `(ram, 0x39f490, 1)` | Unconditional jump to target address |
| 95 | `0x39f488` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x39f488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x39f488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x39f488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x39f488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x39f488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x39f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 102 | `0x39f48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x39f490` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 104 | `0x39f490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x39f490` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x39f490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x39f490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x39f490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x39f490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x39f490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x39f490` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 112 | `0x39f498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 113 | `0x39f49c` | **CBRANCH** | `` | `(ram, 0x39f4b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x39f4b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 115 | `0x39f4b4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 116 | `0x39f4b8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 117 | `0x39f4b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 118 | `0x39f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x39f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x39f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x39f4b8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x39f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 613 | 578 |
| pVar1 | (unique, 0x1000010f, 4) | ? | — | 90 | 614 | 524 |
| local_78 | (unique, 0x74700, 1) | ? | — | 246 | 476 | 230 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 485 | 485 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 476 | 477 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 477 | 485 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 478 | 485 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 479 | 484 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 478 | 484 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 480 | 483 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 480 | 482 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 482 | 484 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 481 | 482 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 481 | 481 | 0 |
| local_77 | (unique, 0x74700, 1) | ? | — | 247 | 486 | 239 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 495 | 495 | 0 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 486 | 487 | 1 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 487 | 495 | 8 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 488 | 495 | 7 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 489 | 494 | 5 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 488 | 494 | 6 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 490 | 493 | 3 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 490 | 492 | 2 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 492 | 494 | 2 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 491 | 492 | 1 |
| local_77 | (stack, 0xffffffffffffff89, 1) | ? | — | 491 | 491 | 0 |
| lVar2 | (unique, 0x10000036, 8) | ? | — | 27 | 216 | 189 |
| ret | (register, 0x4000, 4) | ? | — | 194 | 475 | 281 |
| ret | (register, 0x4000, 4) | ? | — | 128 | 469 | 341 |
| ret | (register, 0x4000, 4) | ? | — | 197 | 469 | 272 |
| ret | (register, 0x40a8, 4) | ? | — | 343 | 475 | 132 |
| ret | (register, 0x40a8, 4) | ? | — | 473 | 475 | 2 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 525 | 497 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 516 | 517 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 517 | 525 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 518 | 525 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 519 | 524 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 518 | 524 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 520 | 523 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 520 | 522 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 522 | 524 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 152 | 522 | 370 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 521 | 521 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 85 | 607 | 522 |
| local_76 | (unique, 0x74700, 1) | ? | — | 248 | 496 | 248 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 505 | 505 | 0 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 496 | 497 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 497 | 505 | 8 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 498 | 505 | 7 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 499 | 504 | 5 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 498 | 504 | 6 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 500 | 503 | 3 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 500 | 502 | 2 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 502 | 504 | 2 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 501 | 502 | 1 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 501 | 501 | 0 |
| owner | (register, 0x4008, 4) | ? | — | 143 | 143 | 0 |
| local_75 | (unique, 0x74700, 1) | ? | — | 249 | 506 | 257 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 515 | 515 | 0 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 506 | 507 | 1 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 507 | 515 | 8 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 508 | 515 | 7 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 509 | 514 | 5 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 508 | 514 | 6 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 510 | 513 | 3 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 510 | 512 | 2 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 512 | 514 | 2 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 511 | 512 | 1 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 511 | 511 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| owner | typedef png_uint_32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ret | int | (register, 0x4000, 4) |
| ret | int | (register, 0x4000, 4) |
| ret | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x39f428 | INDIRECT@0x39f46c, INDIRECT@0x39f450 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x39f478 | INDIRECT@0x39f480 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x39f488 | MULTIEQUAL@0x39f490 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x39f490 | INDIRECT@0x39f4b8 |
| local_77 | (stack, 0xffffffffffffff89, 1) | 0x39f428 | INDIRECT@0x39f46c, INDIRECT@0x39f450 |
| local_77 | (stack, 0xffffffffffffff89, 1) | 0x39f478 | INDIRECT@0x39f480 |
| local_77 | (stack, 0xffffffffffffff89, 1) | 0x39f488 | MULTIEQUAL@0x39f490 |
| local_77 | (stack, 0xffffffffffffff89, 1) | 0x39f490 | INDIRECT@0x39f4b8 |
| ret | (register, 0x4000, 4) | 0x39f478 | CALL@0x39f480, MULTIEQUAL@0x39f490 |
| ret | (register, 0x40a8, 4) | 0x39f490 | COPY@0x39f4b4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x39f428 | INDIRECT@0x39f46c, INDIRECT@0x39f450 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x39f478 | INDIRECT@0x39f480 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x39f488 | MULTIEQUAL@0x39f490 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x39f490 | INT_EQUAL@0x39f498, INDIRECT@0x39f4b8 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x39f428 | INDIRECT@0x39f46c, INDIRECT@0x39f450 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x39f478 | INDIRECT@0x39f480 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x39f488 | MULTIEQUAL@0x39f490 |
| local_76 | (stack, 0xffffffffffffff8a, 1) | 0x39f490 | INDIRECT@0x39f4b8 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | 0x39f428 | INDIRECT@0x39f46c, INDIRECT@0x39f450 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | 0x39f478 | INDIRECT@0x39f480 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | 0x39f488 | MULTIEQUAL@0x39f490 |
| local_75 | (stack, 0xffffffffffffff8b, 1) | 0x39f490 | INDIRECT@0x39f4b8 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 164

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39f3b4 | — |
| block_1 | BlockNode | B1 | 0x39f3e4 | — |
| block_2 | BlockNode | B2 | 0x39f428 | — |
| block_3 | BlockNode | B3 | 0x39f46c | — |
| block_4 | BlockNode | B4 | 0x39f444 | — |
| block_5 | BlockNode | B5 | 0x39f478 | — |
| block_6 | BlockNode | B6 | 0x39f45c | — |
| block_7 | BlockNode | B7 | 0x39f488 | — |
| block_8 | BlockNode | B8 | 0x39f490 | — |
| block_9 | BlockNode | B9 | 0x39f4b8 | — |
| block_10 | BlockNode | B10 | 0x39f4a0 | — |
| stmt_0 | StmtNode | call | 0x39f3c8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39f3cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39f3cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39f3cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39f3dc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39f3dc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39f3e0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39f3e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x39f428, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x39f3f8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39f404 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000103, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39f404 | 10 |
| expr_21 | ExprNode | (unique, 0x10000103, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39f408 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000107, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39f408 | 12 |
| expr_25 | ExprNode | (unique, 0x10000107, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39f40c | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000010b, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39f40c | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39f410 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x39f414 | 16 |
| expr_33 | ExprNode | None (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const, 0x4,... | — | — |
| stmt_34 | StmtNode | assignment | 0x39f414 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 1) (unique, 0x74700, 1), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39f414 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff89, 1) (unique, 0x74700, 1), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39f414 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff8a, 1) (unique, 0x74700, 1), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39f414 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff8b, 1) (unique, 0x74700, 1), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39f414 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39f414 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (const, 0x817211, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39f418 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_48 | StmtNode | call | 0x39f420 | 24 |
| expr_49 | ExprNode | None (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39f420 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x39f420 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39f420 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39f420 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39f420 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | store | 0x39f424 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39f424 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_64 | StmtNode | load | 0x39f428 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010f, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39f428 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x39f428 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x39f428 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x39f428 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x39f428 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x39f428 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39f428 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010f, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39f42c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_82 | StmtNode | store | 0x39f430 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x39f430 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x39f430 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x39f434 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39f434 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x39f434 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x39f438 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39f438 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x39f438 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | store | 0x39f43c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39f43c | 51 |
| expr_103 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x39f43c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x39f440 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x39f440 | 54 |
| expr_109 | ExprNode | None (ram, 0x39f46c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x39f440 | 55 |
| expr_111 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39f440 | 56 |
| expr_113 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004e, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | call | 0x39f450 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x323960, 8), (unique, 0x10000123, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x39f450 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x80, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39f450 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39f450 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x39f450 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x39f450 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39f450 | 63 |
| expr_127 | ExprNode | (unique, 0x1000005b, 8) (const, 0x817220, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x39f450 | 64 |
| expr_129 | ExprNode | (unique, 0x10000123, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x39f458 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x39f458 | 66 |
| expr_133 | ExprNode | None (ram, 0x39f478, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x39f45c | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x39f45c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x39f460 | 69 |
| expr_139 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | store | 0x39f464 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39f464 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x39f468 | 72 |
| expr_145 | ExprNode | None (ram, 0x39f488, 1) | — | — |
| stmt_146 | StmtNode | call | 0x39f46c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x32a110, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x39f46c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0xc5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x39f46c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0xc5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x39f46c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xc5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x39f46c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xc5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39f46c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39f46c | 79 |
| expr_159 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x39f474 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x39f474 | 81 |
| expr_163 | ExprNode | None (ram, 0x39f488, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x39f478 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x39f478 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x39f478 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x39f478 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x39f478 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x39f478 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | call | 0x39f480 | 88 |
| expr_177 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x39f480 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0xc2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39f480 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0xc2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39f480 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xc2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x39f480 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xc2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x39f480 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x39f484 | 94 |
| expr_189 | ExprNode | None (ram, 0x39f490, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39f488 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x39f488 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x39f488 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x39f488 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x39f488 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x39f488 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | store | 0x39f48c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x39f48c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39f490 | 103 |
| expr_207 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | load | 0x39f490 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x39f490 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39f490 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x39f490 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x39f490 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x39f490 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x39f490 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x39f490 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x39f498 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x39f49c | 113 |
| expr_227 | ExprNode | None (ram, 0x39f4b8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | return | 0x39f4b4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x39f4b4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_232 | StmtNode | call | 0x39f4b8 | 116 |
| expr_233 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_234 | StmtNode | return | 0x39f4b8 | 117 |
| expr_235 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x39f4b8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x39f4b8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0xbc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x39f4b8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xbc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39f4b8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39f4b8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39f3c8 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39f3cc | (unique, 0x10000113, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000113, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x39f3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39f3cc | (unique, 0xc200, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8) | inferred |
| 4 | 0x39f3dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x39f3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 6 | 0x39f3e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39f3e0 | if ((unique, 0x31500, 1)) goto (ram, 0x39f428, 1) |  | (ram, 0x39f428, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x39f3f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 9 | 0x39f404 | (unique, 0x74700, 1) = subpiece((unique, 0x10000103, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000103, 4), (const, 0x0, 4) | inferred |
| 10 | 0x39f404 | (unique, 0x10000103, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000103, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 11 | 0x39f408 | (unique, 0x74700, 1) = subpiece((unique, 0x10000107, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000107, 4), (const, 0x0, 4) | inferred |
| 12 | 0x39f408 | (unique, 0x10000107, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000107, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 13 | 0x39f40c | (unique, 0x74700, 1) = subpiece((unique, 0x1000010b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000010b, 4), (const, 0x0, 4) | inferred |
| 14 | 0x39f40c | (unique, 0x1000010b, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000010b, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 15 | 0x39f410 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x39f414 | (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x40, 8), (const, 0x4, 8), (unique, 0x10000053, 8)) |  | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const,... | inferred |
| 17 | 0x39f414 | (stack, 0xffffffffffffff88, 1) = indirect((unique, 0x74700, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff88, 1) | (unique, 0x74700, 1), (const, 0x4b, 4) | inferred |
| 18 | 0x39f414 | (stack, 0xffffffffffffff89, 1) = indirect((unique, 0x74700, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff89, 1) | (unique, 0x74700, 1), (const, 0x4b, 4) | inferred |
| 19 | 0x39f414 | (stack, 0xffffffffffffff8a, 1) = indirect((unique, 0x74700, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff8a, 1) | (unique, 0x74700, 1), (const, 0x4b, 4) | inferred |
| 20 | 0x39f414 | (stack, 0xffffffffffffff8b, 1) = indirect((unique, 0x74700, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff8b, 1) | (unique, 0x74700, 1), (const, 0x4b, 4) | inferred |
| 21 | 0x39f414 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x4b, 4) | inferred |
| 22 | 0x39f414 | (unique, 0x10000053, 8) = copy((const, 0x817211, 8)) | (unique, 0x10000053, 8) | (const, 0x817211, 8) | inferred |
| 23 | 0x39f418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 24 | 0x39f420 | (ram, 0x328ba0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x39f420 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | inferred |
| 26 | 0x39f420 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x55, 4) | inferred |
| 27 | 0x39f420 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | inferred |
| 28 | 0x39f420 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x55, 4) | inferred |
| 29 | 0x39f420 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | inferred |
| 30 | 0x39f424 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x39f424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 32 | 0x39f428 | (unique, 0x1000010f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x39f428 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 34 | 0x39f428 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 35 | 0x39f428 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 36 | 0x39f428 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 37 | 0x39f428 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 38 | 0x39f428 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 39 | 0x39f428 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010f, 4), (const, 0x0, 4) | inferred |
| 40 | 0x39f42c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 41 | 0x39f430 | *((unique, 0x1000009b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 8) | exact |
| 42 | 0x39f430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 43 | 0x39f430 | (unique, 0x1000009b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x39f434 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 45 | 0x39f434 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 46 | 0x39f434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 47 | 0x39f438 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x39f438 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 49 | 0x39f438 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x18, 8) | inferred |
| 50 | 0x39f43c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x39f43c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 52 | 0x39f43c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x20, 8) | inferred |
| 53 | 0x39f440 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 54 | 0x39f440 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f46c, 1) |  | (ram, 0x39f46c, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x39f440 | (unique, 0x1000004e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000004e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 56 | 0x39f440 | (unique, 0x1000004f, 1) = int_and((unique, 0x1000004e, 1), (const, 0x1, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004e, 1), (const, 0x1, 1) | inferred |
| 57 | 0x39f450 | (register, 0x4000, 4) = (ram, 0x323960, 8)((unique, 0x10000123, 8), (unique, 0x1000005b, 8), (const, 0x70, 4)) | (register, 0x4000, 4) | (ram, 0x323960, 8), (unique, 0x10000123, 8), (unique, 0x1000005b, 8... | inferred |
| 58 | 0x39f450 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x80, 4) | inferred |
| 59 | 0x39f450 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x80, 4) | inferred |
| 60 | 0x39f450 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x80, 4) | inferred |
| 61 | 0x39f450 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x80, 4) | inferred |
| 62 | 0x39f450 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | inferred |
| 63 | 0x39f450 | (unique, 0x1000005b, 8) = copy((const, 0x817220, 8)) | (unique, 0x1000005b, 8) | (const, 0x817220, 8) | inferred |
| 64 | 0x39f450 | (unique, 0x10000123, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000123, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x39f458 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x39f458 | if ((unique, 0x31300, 1)) goto (ram, 0x39f478, 1) |  | (ram, 0x39f478, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x39f45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x39f45c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 69 | 0x39f460 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 70 | 0x39f464 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 71 | 0x39f464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 72 | 0x39f468 | branch((ram, 0x39f488, 1)) |  | (ram, 0x39f488, 1) | inferred |
| 73 | 0x39f46c | (register, 0x4000, 4) = (ram, 0x32a110, 8)((unique, 0x1000011b, 8)) | (register, 0x4000, 4) | (ram, 0x32a110, 8), (unique, 0x1000011b, 8) | inferred |
| 74 | 0x39f46c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xc5, 4) | inferred |
| 75 | 0x39f46c | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0xc5, 4) | inferred |
| 76 | 0x39f46c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xc5, 4) | inferred |
| 77 | 0x39f46c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xc5, 4) | inferred |
| 78 | 0x39f46c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4) | inferred |
| 79 | 0x39f46c | (unique, 0x1000011b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011b, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x39f474 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x39f474 | if ((unique, 0x31500, 1)) goto (ram, 0x39f488, 1) |  | (ram, 0x39f488, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x39f478 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 83 | 0x39f478 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 84 | 0x39f478 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 85 | 0x39f478 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 86 | 0x39f478 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 87 | 0x39f478 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 88 | 0x39f480 | (ram, 0x330580, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x39f480 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xc2, 4) | inferred |
| 90 | 0x39f480 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0xc2, 4) | inferred |
| 91 | 0x39f480 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xc2, 4) | inferred |
| 92 | 0x39f480 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xc2, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xc2, 4) | inferred |
| 93 | 0x39f480 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4) | inferred |
| 94 | 0x39f484 | branch((ram, 0x39f490, 1)) |  | (ram, 0x39f490, 1) | inferred |
| 95 | 0x39f488 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x39f488 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 97 | 0x39f488 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 98 | 0x39f488 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 99 | 0x39f488 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 100 | 0x39f488 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 101 | 0x39f48c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 102 | 0x39f48c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 103 | 0x39f490 | (unique, 0x1000012b, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 104 | 0x39f490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x39f490 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 106 | 0x39f490 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 107 | 0x39f490 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 108 | 0x39f490 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 109 | 0x39f490 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 110 | 0x39f490 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 111 | 0x39f490 | (unique, 0xc200, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8) | inferred |
| 112 | 0x39f498 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 113 | 0x39f49c | if ((register, 0x108, 1)) goto (ram, 0x39f4b8, 1) |  | (ram, 0x39f4b8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x39f4b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x39f4b4 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 116 | 0x39f4b8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 117 | 0x39f4b8 | return  |  | (const, 0x1, 4) | inferred |
| 118 | 0x39f4b8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xbc, 4) | inferred |
| 119 | 0x39f4b8 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0xbc, 4) | inferred |
| 120 | 0x39f4b8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xbc, 4) | inferred |
| 121 | 0x39f4b8 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xbc, 4) | inferred |
| 122 | 0x39f4b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -119 | local_77 | undefined1 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -117 | local_75 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x39f3b4\n0x39f3e0"]
    BB1["Block 1\n0x39f3e4\n0x39f424"]
    BB2["Block 2\n0x39f428\n0x39f440"]
    BB3["Block 3\n0x39f46c\n0x39f474"]
    BB4["Block 4\n0x39f444\n0x39f458"]
    BB5["Block 5\n0x39f478\n0x39f484"]
    BB6["Block 6\n0x39f45c\n0x39f468"]
    BB7["Block 7\n0x39f488\n0x39f48c"]
    BB8["Block 8\n0x39f490\n0x39f49c"]
    BB9["Block 9\n0x39f4b8\n0x39f4b8"]
    BB10["Block 10\n0x39f4a0\n0x39f4b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39f3b4 | 0x39f3e0 | 0 | 2 |
| 1 | 0x39f3e4 | 0x39f424 | 1 | 1 |
| 2 | 0x39f428 | 0x39f440 | 2 | 2 |
| 3 | 0x39f46c | 0x39f474 | 1 | 2 |
| 4 | 0x39f444 | 0x39f458 | 1 | 2 |
| 5 | 0x39f478 | 0x39f484 | 2 | 1 |
| 6 | 0x39f45c | 0x39f468 | 1 | 1 |
| 7 | 0x39f488 | 0x39f48c | 2 | 1 |
| 8 | 0x39f490 | 0x39f49c | 2 | 2 |
| 9 | 0x39f4b8 | 0x39f4b8 | 1 | 0 |
| 10 | 0x39f4a0 | 0x39f4b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x39f3b4\n0x39f3e3"]
    BB1["Block 1\n0x39f3e4\n0x39f427"]
    BB2["Block 2\n0x39f428\n0x39f443"]
    BB3["Block 3\n0x39f444\n0x39f45b"]
    BB4["Block 4\n0x39f45c\n0x39f46b"]
    BB5["Block 5\n0x39f46c\n0x39f477"]
    BB6["Block 6\n0x39f478\n0x39f487"]
    BB7["Block 7\n0x39f488\n0x39f48f"]
    BB8["Block 8\n0x39f490\n0x39f49f"]
    BB9["Block 9\n0x39f4a0\n0x39f4b7"]
    BB10["Block 10\n0x39f4b8\n0x39f4bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39f3b4 | 0x39f3e3 | 12 |
| 1 | 0x39f3e4 | 0x39f427 | 17 |
| 2 | 0x39f428 | 0x39f443 | 7 |
| 3 | 0x39f444 | 0x39f45b | 6 |
| 4 | 0x39f45c | 0x39f46b | 4 |
| 5 | 0x39f46c | 0x39f477 | 3 |
| 6 | 0x39f478 | 0x39f487 | 4 |
| 7 | 0x39f488 | 0x39f48f | 2 |
| 8 | 0x39f490 | 0x39f49f | 4 |
| 9 | 0x39f4a0 | 0x39f4b7 | 6 |
| 10 | 0x39f4b8 | 0x39f4bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 4 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | owner | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x328ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323960, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a110, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_inflate_claim["png_inflate_claim"]
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_inflate_claim
    png_decompress_chunk_caller["png_decompress_chunk"]
    png_decompress_chunk_caller --> png_inflate_claim
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_inflate_claim
    None_callee[""]
    png_inflate_claim -->|"call"| None_callee
    png_safecat_callee["png_safecat"]
    png_inflate_claim -->|"call"| png_safecat_callee
    png_chunk_warning_callee["png_chunk_warning"]
    png_inflate_claim -->|"call"| png_chunk_warning_callee
    inflateInit__callee["inflateInit_"]
    png_inflate_claim -->|"call"| inflateInit__callee
    inflateReset_callee["inflateReset"]
    png_inflate_claim -->|"call"| inflateReset_callee
    png_zstream_error_callee["png_zstream_error"]
    png_inflate_claim -->|"call"| png_zstream_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_inflate_claim -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `png_read_start_row` | `—` | `0x3a2448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39f3c8` | No | No |  |
| `png_safecat` | `—` | `0x322b70` | `0x39f414` | No | Yes | png_safecat |
| `png_chunk_warning` | `—` | `0x328ba0` | `0x39f420` | No | Yes | png_chunk_warning |
| `inflateInit_` | `—` | `0x323960` | `0x39f450` | No | Yes | inflateInit_ |
| `inflateReset` | `—` | `0x32a110` | `0x39f46c` | No | Yes | inflateReset |
| `png_zstream_error` | `—` | `0x330580` | `0x39f480` | No | Yes | png_zstream_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39f4b8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a390` | — | — | INDIRECTION | No | Yes |
| `0x895700` | — | — | DATA | No | Yes |
| `0x39f094` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0db0` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2724` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
