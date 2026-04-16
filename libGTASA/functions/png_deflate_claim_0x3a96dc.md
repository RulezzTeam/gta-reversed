# Function: `png_deflate_claim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a96dc` |
| **Signature** | `int png_deflate_claim(png_structrp png_ptr, png_uint_32 owner, png_alloc_size_t data_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x3a96dc` .. `0x3a9953` |

## Function Metadata

**Comment:**

pngwutil.c:293
DWARF DIE: 18debc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a96dc
 * Signature: int png_deflate_claim(png_structrp png_ptr, png_uint_32 owner, png_alloc_size_t data_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_safecat @ 0x322b70 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: deflateEnd @ 0x31ff60 | (global)
 * CALLEE: deflateInit2_ @ 0x319900 | (global)
 * CALLEE: deflateReset @ 0x32a270 | (global)
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: long | long
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* pngwutil.c:293
   DWARF DIE: 18debc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_deflate_claim(png_structrp png_ptr,png_uint_32 owner,png_alloc_size_t data_size)

{
  png_uint_32 pVar1;
  int method;
  int memLevel;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int windowBits;
  uint strategy;
  char local_a8;
  byte local_a7;
  byte local_a6;
  byte local_a5;
  ushort local_a4;
  byte local_a2;
  byte local_a1;
  byte local_a0;
  byte local_9f;
  long local_68;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int level@[???]
                       Unresolved local var: int method@[???]
                       Unresolved local var: int windowBits@[???]
                       Unresolved local var: int memLevel@[???]
                       Unresolved local var: int strategy@[???]
                       Unresolved local var: int ret@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pVar1 = png_ptr->zowner;
  if (pVar1 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[64] msg@[DW_OP_breg31(sp): +8] */
    local_a8 = (char)(owner >> 0x18);
    local_a7 = (undefined1)(owner >> 0x10);
    local_a6 = (undefined1)(owner >> 8);
    local_a4 = 0x203a;
    local_a2 = (undefined1)(pVar1 >> 0x18);
    local_a1 = (undefined1)(pVar1 >> 0x10);
    local_a5 = (undefined1)owner;
    local_a0 = (undefined1)(pVar1 >> 8);
    local_9f = (undefined1)pVar1;
    png_safecat(&local_a8,0x40,10," using zstream");
    png_warning(png_ptr,&local_a8);
    if (png_ptr->zowner == 0x49444154) {
      (png_ptr->zstream).msg = "in use by IDAT";
      iVar4 = -2;
      goto LAB_003a991c;
    }
    png_ptr->zowner = 0;
  }
  if (owner == 0x49444154) {
    iVar4 = png_ptr->zlib_level;
    method = png_ptr->zlib_method;
    windowBits = png_ptr->zlib_window_bits;
    memLevel = png_ptr->zlib_mem_level;
    if ((png_ptr->flags & 1) == 0) {
      strategy = (uint)(png_ptr->do_filter != '\b');
    }
    else {
      strategy = png_ptr->zlib_strategy;
    }
  }
  else {
    iVar4 = png_ptr->zlib_text_level;
    method = png_ptr->zlib_text_method;
    windowBits = png_ptr->zlib_text_window_bits;
    memLevel = png_ptr->zlib_text_mem_level;
    strategy = png_ptr->zlib_text_strategy;
  }
  if (data_size < 0x4001) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint half_window_size@[???] */
    for (uVar6 = (ulong)(uint)(1 << (ulong)(windowBits - 1U & 0x1f)); data_size + 0x106 <= uVar6;
        uVar6 = uVar6 >> 1) {
      windowBits = windowBits + -1;
    }
  }
  uVar5 = png_ptr->flags;
  if (((uVar5 >> 1 & 1) != 0) &&
     ((((png_ptr->zlib_set_level != iVar4 || (png_ptr->zlib_set_method != method)) ||
       (png_ptr->zlib_set_window_bits != windowBits)) ||
      ((png_ptr->zlib_set_mem_level != memLevel || (png_ptr->zlib_set_strategy != strategy)))))) {
    iVar3 = deflateEnd((z_streamp)&png_ptr->zstream);
    if (iVar3 != 0) {
      png_warning(png_ptr,"deflateEnd failed (ignored)");
    }
    uVar5 = png_ptr->flags & 0xfffffffd;
    png_ptr->flags = uVar5;
  }
  (png_ptr->zstream).next_in = (Bytef *)0x0;
  (png_ptr->zstream).avail_in = 0;
  (png_ptr->zstream).next_out = (Bytef *)0x0;
  (png_ptr->zstream).avail_out = 0;
  if ((uVar5 >> 1 & 1) == 0) {
    iVar4 = deflateInit2_((z_streamp)&png_ptr->zstream,iVar4,method,windowBits,memLevel,strategy,
                          "1.1.3",0x70);
    if (iVar4 != 0) {
LAB_003a9904:
      png_zstream_error(png_ptr,iVar4);
      goto LAB_003a991c;
    }
    png_ptr->flags = png_ptr->flags | 2;
  }
  else {
    iVar4 = deflateReset((z_streamp)&png_ptr->zstream);
    if (iVar4 != 0) goto LAB_003a9904;
  }
  iVar4 = 0;
  png_ptr->zowner = owner;
LAB_003a991c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a96fc` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a9700` | **INT_ADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a9700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a9700` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 4 | `0x3a9714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a9714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a9720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3a9720` | **CBRANCH** | `` | `(ram, 0x3a97ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a9728` | **SUBPIECE** | `(unique, 0x100000f7, 1)` | `(unique, 0x100002d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3a9728` | **INT_RIGHT** | `(unique, 0x100002d5, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3a9730` | **SUBPIECE** | `(unique, 0x10000101, 1)` | `(unique, 0x100002d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3a9730` | **INT_RIGHT** | `(unique, 0x100002d9, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3a9738` | **SUBPIECE** | `(unique, 0x1000010c, 1)` | `(unique, 0x100002dd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3a9738` | **INT_RIGHT** | `(unique, 0x100002dd, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3a9740` | **COPY** | `(stack, 0xffffffffffffff5c, 2)` | `(const, 0x203a, 2)` | Direct copy/assignment of a value |
| 15 | `0x3a9748` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x3a9748` | **INT_RIGHT** | `(unique, 0x100002e1, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x3a9754` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3a9754` | **INT_RIGHT** | `(unique, 0x100002e5, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3a9760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a976c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3a9770` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x3a9770` | **INT_RIGHT** | `(unique, 0x100002e9, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3a9774` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3a9778` | **CALL** | `` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const, 0...` | Direct function call |
| 25 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(unique, 0x100000f7, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(unique, 0x10000101, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(unique, 0x1000010c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(unique, 0x74700, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x74700, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(unique, 0x74700, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x74700, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(unique, 0x74700, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a9778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3a9778` | **COPY** | `(unique, 0x10000126, 8)` | `(const, 0x817211, 8)` | Direct copy/assignment of a value |
| 36 | `0x3a977c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a9784` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a9784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a9788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3a9788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a978c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 51 | `0x3a9790` | **CBRANCH** | `` | `(ram, 0x3a97a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3a979c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000136, 8)` | Store value to memory address |
| 53 | `0x3a979c` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x818944, 8)` | Direct copy/assignment of a value |
| 54 | `0x3a979c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a979c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a97a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 57 | `0x3a97a4` | **BRANCH** | `` | `(ram, 0x3a991c, 1)` | Unconditional jump to target address |
| 58 | `0x3a97a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x3a97a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3a97ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 61 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3a97ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3a97b0` | **CBRANCH** | `` | `(ram, 0x3a97e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a97b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3a97b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3a97b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x3a97b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3a97bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3a97bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a97c0` | **LOAD** | `(unique, 0x100002ed, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x3a97c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3a97c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3a97c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a97c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010e, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x3a97c8` | **CBRANCH** | `` | `(ram, 0x3a9804, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a97c8` | **INT_AND** | `(unique, 0x1000010e, 1)` | `(unique, 0x100002ed, 4), (const, 0x1, 4)` | Bitwise AND |
| 85 | `0x3a97cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x3a97cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a97d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 88 | `0x3a97d4` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3a97e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x3a97e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a97e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x3a97e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3a97ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x3a97ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3a97f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x3a97f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a97f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x3a97f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3a9804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x3a9804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3a980c` | **INT_LESS** | `(unique, 0x100002d0, 1)` | `(register, 0x4010, 8), (const, 0x4001, 8)` | Unsigned integer less-than (<) |
| 102 | `0x3a980c` | **CBRANCH** | `` | `(ram, 0x3a9838, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3a980c` | **MULTIEQUAL** | `(unique, 0x100002bc, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3a980c` | **MULTIEQUAL** | `(unique, 0x100002c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3a980c` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3a980c` | **MULTIEQUAL** | `(unique, 0x100002c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3a980c` | **MULTIEQUAL** | `(unique, 0x100002cc, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a9810` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100002c4, 4), (const, 0x1, 4)` | Integer subtraction |
| 109 | `0x3a9818` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 110 | `0x3a9818` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3a9818` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 112 | `0x3a9818` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002f9, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x3a9818` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 114 | `0x3a981c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x106, 8)` | Integer addition |
| 115 | `0x3a9824` | **INT_LESSEQUAL** | `(unique, 0x10000120, 1)` | `(unique, 0x23700, 8), (unique, 0x10000118, 8)` | Unsigned integer less-than-or-equal (<=) |
| 116 | `0x3a9824` | **CBRANCH** | `` | `(ram, 0x3a9838, 1), (unique, 0x10000120, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3a9824` | **MULTIEQUAL** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (unique, 0x100000c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3a9824` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(unique, 0x100002c4, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3a9828` | **INT_RIGHT** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000118, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x3a9830` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000121, 4), (const, 0xffffffff, 4)` | Integer addition |
| 121 | `0x3a9838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x3a9838` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000121, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3a9838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3a983c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x3a983c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 126 | `0x3a983c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x3a983c` | **CBRANCH** | `` | `(ram, 0x3a98a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3a9840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x3a9840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x21c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3a9844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100002bc, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3a9848` | **CBRANCH** | `` | `(ram, 0x3a987c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3a984c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x3a984c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a9850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100002c0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x3a9854` | **CBRANCH** | `` | `(ram, 0x3a987c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3a9858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x3a9858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3a985c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 139 | `0x3a9860` | **CBRANCH** | `` | `(ram, 0x3a987c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3a9864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x3a9864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3a9868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100002c8, 4)` | Integer inequality comparison (!=) |
| 143 | `0x3a986c` | **CBRANCH** | `` | `(ram, 0x3a987c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3a9870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3a9870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x22c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3a9874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100002cc, 4)` | Integer inequality comparison (!=) |
| 147 | `0x3a9878` | **CBRANCH** | `` | `(ram, 0x3a98a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3a987c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3a9880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ff60, 8), (unique, 0x100002fd, 8)` | Direct function call |
| 150 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3a9880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3a9880` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x3a9884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x3a9884` | **CBRANCH** | `` | `(ram, 0x3a9898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3a9894` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 164 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3a9894` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3a9894` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x818953, 8)` | Direct copy/assignment of a value |
| 175 | `0x3a9898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3a9898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3a9898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3a989c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 188 | `0x3a98a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 189 | `0x3a98a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3a98a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3a98a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3a98a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3a98a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 8)` | Store value to memory address |
| 203 | `0x3a98a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3a98a8` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3a98ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x3a98ac` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3a98ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3a98b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 209 | `0x3a98b0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3a98b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3a98b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x3a98b4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3a98b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3a98b8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x3a98b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 216 | `0x3a98b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x3a98b8` | **CBRANCH** | `` | `(ram, 0x3a98f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3a98dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319900, 8), (unique, 0x1000030d, 8), (unique, 0x100002bc, 4),...` | Direct function call |
| 219 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3a98dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3a98dc` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 230 | `0x3a98dc` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 231 | `0x3a98e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x3a98e4` | **CBRANCH** | `` | `(ram, 0x3a9904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3a98e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x3a98e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3a98ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 236 | `0x3a98f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 237 | `0x3a98f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3a98f4` | **BRANCH** | `` | `(ram, 0x3a9914, 1)` | Unconditional jump to target address |
| 239 | `0x3a98f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a270, 8), (unique, 0x10000305, 8)` | Direct function call |
| 240 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3a98f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3a98f8` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x3a9900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 252 | `0x3a9900` | **CBRANCH** | `` | `(ram, 0x3a9914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3a9904` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3a9904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3a990c` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 265 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3a990c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3a9910` | **BRANCH** | `` | `(ram, 0x3a991c, 1)` | Unconditional jump to target address |
| 276 | `0x3a9914` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3a9914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3a9918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 288 | `0x3a9918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3a991c` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 290 | `0x3a991c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x3a991c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3a991c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3a991c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 303 | `0x3a9924` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 304 | `0x3a9928` | **CBRANCH** | `` | `(ram, 0x3a9950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3a994c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 306 | `0x3a994c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 307 | `0x3a9950` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 308 | `0x3a9950` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 309 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3a9950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a6 | (unique, 0x1000010c, 1) | ? | — | 1229 | 1260 | 31 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1273 | 1273 | 0 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1260 | 1261 | 1 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1261 | 1273 | 12 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1262 | 1273 | 11 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1262 | 1268 | 6 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1263 | 1268 | 5 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1268 | 1269 | 1 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1264 | 1269 | 5 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1265 | 1272 | 7 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1264 | 1272 | 8 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1266 | 1271 | 5 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1266 | 1270 | 4 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1270 | 1272 | 2 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1267 | 1270 | 3 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | ? | — | 1267 | 1267 | 0 |
| local_a5 | (unique, 0x74700, 1) | ? | — | 686 | 1274 | 588 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1287 | 1287 | 0 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1274 | 1275 | 1 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1275 | 1287 | 12 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1276 | 1287 | 11 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1276 | 1282 | 6 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1277 | 1282 | 5 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1282 | 1283 | 1 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1278 | 1283 | 5 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1279 | 1286 | 7 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1278 | 1286 | 8 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1280 | 1285 | 5 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1280 | 1284 | 4 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1284 | 1286 | 2 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1281 | 1284 | 3 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | ? | — | 1281 | 1281 | 0 |
| local_a8 | (unique, 0x100000f7, 1) | ? | — | 1219 | 1232 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1245 | 1245 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1232 | 1233 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1233 | 1245 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1234 | 1245 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1234 | 1240 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1235 | 1240 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1240 | 1241 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1236 | 1241 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1237 | 1244 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1236 | 1244 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1238 | 1243 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1238 | 1242 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1242 | 1244 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1239 | 1242 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1239 | 1239 | 0 |
| local_a7 | (unique, 0x10000101, 1) | ? | — | 1224 | 1246 | 22 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1259 | 1259 | 0 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1246 | 1247 | 1 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1247 | 1259 | 12 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1248 | 1259 | 11 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1248 | 1254 | 6 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1249 | 1254 | 5 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1254 | 1255 | 1 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1250 | 1255 | 5 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1251 | 1258 | 7 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1250 | 1258 | 8 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1252 | 1257 | 5 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1252 | 1256 | 4 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1256 | 1258 | 2 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1253 | 1256 | 3 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | ? | — | 1253 | 1253 | 0 |
| local_a1 | (unique, 0x74700, 1) | ? | — | 685 | 1316 | 631 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1329 | 1329 | 0 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1316 | 1317 | 1 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1317 | 1329 | 12 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1318 | 1329 | 11 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1318 | 1324 | 6 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1319 | 1324 | 5 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1324 | 1325 | 1 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1320 | 1325 | 5 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1321 | 1328 | 7 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1320 | 1328 | 8 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1322 | 1327 | 5 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1322 | 1326 | 4 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1326 | 1328 | 2 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1323 | 1326 | 3 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 1323 | 1323 | 0 |
| local_a0 | (unique, 0x74700, 1) | ? | — | 687 | 1330 | 643 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1343 | 1343 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1330 | 1331 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1331 | 1343 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1332 | 1343 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1332 | 1338 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1333 | 1338 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1338 | 1339 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1334 | 1339 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1335 | 1342 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1334 | 1342 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1336 | 1341 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1336 | 1340 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1340 | 1342 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1337 | 1340 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1337 | 1337 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1301 | 1301 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 75 | 1288 | 1213 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1288 | 1289 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1289 | 1301 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1290 | 1301 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1290 | 1296 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1291 | 1296 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1296 | 1297 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1292 | 1297 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1293 | 1300 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1292 | 1300 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1294 | 1299 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1294 | 1298 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1298 | 1300 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1295 | 1298 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 1295 | 1295 | 0 |
| local_a2 | (unique, 0x74700, 1) | ? | — | 684 | 1302 | 618 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1315 | 1315 | 0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1302 | 1303 | 1 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1303 | 1315 | 12 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1304 | 1315 | 11 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1304 | 1310 | 6 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1305 | 1310 | 5 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1310 | 1311 | 1 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1306 | 1311 | 5 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1307 | 1314 | 7 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1306 | 1314 | 8 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1308 | 1313 | 5 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1308 | 1312 | 4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1312 | 1314 | 2 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1309 | 1312 | 3 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 1309 | 1309 | 0 |
| local_9f | (unique, 0x74700, 1) | ? | — | 688 | 1344 | 656 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1357 | 1357 | 0 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1344 | 1345 | 1 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1345 | 1357 | 12 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1346 | 1357 | 11 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1346 | 1352 | 6 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1347 | 1352 | 5 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1352 | 1353 | 1 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1348 | 1353 | 5 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1349 | 1356 | 7 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1348 | 1356 | 8 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1350 | 1355 | 5 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1350 | 1354 | 4 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1354 | 1356 | 2 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1351 | 1354 | 3 |
| local_9f | (stack, 0xffffffffffffff61, 1) | ? | — | 1351 | 1351 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 1371 | 1329 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1358 | 1359 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1359 | 1371 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1360 | 1371 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1360 | 1366 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1361 | 1366 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1366 | 1367 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1362 | 1367 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1363 | 1370 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1362 | 1370 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1364 | 1369 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1364 | 1368 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1368 | 1370 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 162 | 1368 | 1206 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1365 | 1365 | 0 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 49 | 1609 | 1560 |
| method | (unique, 0x48f00, 4) | ? | — | 233 | 1595 | 1362 |
| method | (unique, 0x48f00, 4) | ? | — | 515 | 1595 | 1080 |
| method | (unique, 0x100002c0, 4) | ? | — | 308 | 1595 | 1287 |
| iVar3 | (register, 0x4000, 4) | ? | — | 364 | 365 | 1 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 230 | 1594 | 1364 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 512 | 1594 | 1082 |
| iVar4 | (unique, 0x100002bc, 4) | ? | — | 294 | 1594 | 1300 |
| iVar4 | (register, 0x4000, 4) | ? | — | 426 | 1153 | 727 |
| iVar4 | (register, 0x4000, 4) | ? | — | 448 | 1153 | 705 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 861 | 1152 | 291 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1151 | 1152 | 1 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1152 | 1156 | 4 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 445 | 1153 | 708 |
| memLevel | (unique, 0x48f00, 4) | ? | — | 242 | 1597 | 1355 |
| memLevel | (unique, 0x48f00, 4) | ? | — | 521 | 1597 | 1076 |
| memLevel | (unique, 0x100002c8, 4) | ? | — | 336 | 1597 | 1261 |
| png_ptr | (register, 0x4000, 8) | ? | — | 125 | 1582 | 1457 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 41 | 561 | 520 |
| owner | (register, 0x4008, 4) | ? | — | 222 | 1606 | 1384 |
| data_size | (register, 0x4010, 8) | ? | — | 462 | 509 | 47 |
| windowBits | (unique, 0x48f00, 4) | ? | — | 236 | 1596 | 1360 |
| windowBits | (unique, 0x48f00, 4) | ? | — | 518 | 1596 | 1078 |
| windowBits | (unique, 0x78c00, 4) | ? | — | 489 | 1537 | 1048 |
| windowBits | (unique, 0x10000121, 4) | ? | — | 489 | 1537 | 1048 |
| windowBits | (unique, 0x100002c4, 4) | ? | — | 452 | 1596 | 1144 |
| windowBits | (register, 0x40b8, 4) | ? | — | 322 | 1168 | 846 |
| strategy | (unique, 0x48f00, 4) | ? | — | 495 | 1598 | 1103 |
| strategy | (unique, 0x48f00, 4) | ? | — | 524 | 1598 | 1074 |
| strategy | (unique, 0x100002cc, 4) | ? | — | 350 | 1598 | 1248 |
| strategy | (register, 0x40c8, 4) | ? | — | 263 | 1598 | 1335 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 381 | 1192 | 811 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 280 | 1192 | 912 |
| uVar5 | (register, 0x4040, 4) | ? | — | 404 | 1192 | 788 |
| uVar6 | (unique, 0x100000c0, 8) | ? | — | 478 | 1535 | 1057 |
| uVar6 | (unique, 0x10000118, 8) | ? | — | 476 | 1535 | 1059 |
| uVar6 | (register, 0x4040, 8) | ? | — | 458 | 1535 | 1077 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| owner | typedef png_uint_32 dword | 1 |
| data_size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a6 | (stack, 0xffffffffffffff5a, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a5 | (stack, 0xffffffffffffff5b, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a7 | (stack, 0xffffffffffffff59, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a7 | (stack, 0xffffffffffffff59, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a7 | (stack, 0xffffffffffffff59, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a7 | (stack, 0xffffffffffffff59, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a1 | (stack, 0xffffffffffffff5f, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3a991c | INDIRECT@0x3a9950 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_9f | (stack, 0xffffffffffffff61, 1) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_9f | (stack, 0xffffffffffffff61, 1) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_9f | (stack, 0xffffffffffffff61, 1) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_9f | (stack, 0xffffffffffffff61, 1) | 0x3a9904 | INDIRECT@0x3a990c |
| local_9f | (stack, 0xffffffffffffff61, 1) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_9f | (stack, 0xffffffffffffff61, 1) | 0x3a991c | INDIRECT@0x3a9950 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a97ac | INDIRECT@0x3a9880, MULTIEQUAL@0x3a98a4, MULTIEQUAL@0x3a98a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9898 | MULTIEQUAL@0x3a98a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a98a4 | INDIRECT@0x3a98f8, INDIRECT@0x3a98dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9904 | INDIRECT@0x3a990c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a9914 | MULTIEQUAL@0x3a991c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a991c | INT_NOTEQUAL@0x3a9924, INDIRECT@0x3a9950 |
| method | (unique, 0x100002c0, 4) | 0x3a980c | INT_NOTEQUAL@0x3a9850, CALL@0x3a98dc |
| iVar4 | (unique, 0x100002bc, 4) | 0x3a980c | INT_NOTEQUAL@0x3a9844, CALL@0x3a98dc |
| iVar4 | (register, 0x40a8, 4) | 0x3a991c | COPY@0x3a994c |
| iVar4 | (register, 0x40a8, 4) | 0x3a9904 | CALL@0x3a990c, MULTIEQUAL@0x3a991c |
| memLevel | (unique, 0x100002c8, 4) | 0x3a980c | INT_NOTEQUAL@0x3a9868, CALL@0x3a98dc |
| windowBits | (unique, 0x10000121, 4) | 0x3a9824 | INT_ADD@0x3a9830, MULTIEQUAL@0x3a9838 |
| windowBits | (unique, 0x100002c4, 4) | 0x3a980c | INT_SUB@0x3a9810, MULTIEQUAL@0x3a9824, MULTIEQUAL@0x3a9838 |
| windowBits | (register, 0x40b8, 4) | 0x3a9838 | INT_NOTEQUAL@0x3a985c, CALL@0x3a98dc |
| strategy | (unique, 0x100002cc, 4) | 0x3a980c | INT_NOTEQUAL@0x3a9874, CALL@0x3a98dc |
| uVar5 | (register, 0x4040, 4) | 0x3a98a4 | INT_RIGHT@0x3a98b8 |
| uVar6 | (unique, 0x10000118, 8) | 0x3a9824 | INT_LESSEQUAL@0x3a9824, INT_RIGHT@0x3a9828 |

### SSA Def-Use Graph

Nodes: 196 | Edges: 507

## Decompiler AST

Nodes: 670 | Edges: 669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a96dc | — |
| block_1 | BlockNode | B1 | 0x3a9724 | — |
| block_2 | BlockNode | B2 | 0x3a9794 | — |
| block_3 | BlockNode | B3 | 0x3a97a8 | — |
| block_4 | BlockNode | B4 | 0x3a97ac | — |
| block_5 | BlockNode | B5 | 0x3a97e4 | — |
| block_6 | BlockNode | B6 | 0x3a97b4 | — |
| block_7 | BlockNode | B7 | 0x3a97cc | — |
| block_8 | BlockNode | B8 | 0x3a9804 | — |
| block_9 | BlockNode | B9 | 0x3a980c | — |
| block_10 | BlockNode | B10 | 0x3a9810 | — |
| block_11 | BlockNode | B11 | 0x3a9824 | — |
| block_12 | BlockNode | B12 | 0x3a9828 | — |
| block_13 | BlockNode | B13 | 0x3a9838 | — |
| block_14 | BlockNode | B14 | 0x3a9840 | — |
| block_15 | BlockNode | B15 | 0x3a984c | — |
| block_16 | BlockNode | B16 | 0x3a9858 | — |
| block_17 | BlockNode | B17 | 0x3a9864 | — |
| block_18 | BlockNode | B18 | 0x3a9870 | — |
| block_19 | BlockNode | B19 | 0x3a987c | — |
| block_20 | BlockNode | B20 | 0x3a9888 | — |
| block_21 | BlockNode | B21 | 0x3a9898 | — |
| block_22 | BlockNode | B22 | 0x3a98a4 | — |
| block_23 | BlockNode | B23 | 0x3a98f8 | — |
| block_24 | BlockNode | B24 | 0x3a98bc | — |
| block_25 | BlockNode | B25 | 0x3a9904 | — |
| block_26 | BlockNode | B26 | 0x3a98e8 | — |
| block_27 | BlockNode | B27 | 0x3a9914 | — |
| block_28 | BlockNode | B28 | 0x3a991c | — |
| block_29 | BlockNode | B29 | 0x3a992c | — |
| block_30 | BlockNode | B30 | 0x3a9950 | — |
| stmt_0 | StmtNode | call | 0x3a96fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a9700 | 1 |
| expr_3 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a9700 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a9700 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a9714 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a9714 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a9720 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a9720 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a97ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a9728 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x100002d5, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a9728 | 9 |
| expr_19 | ExprNode | (unique, 0x100002d5, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9730 | 10 |
| expr_21 | ExprNode | (unique, 0x10000101, 1) (unique, 0x100002d9, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a9730 | 11 |
| expr_23 | ExprNode | (unique, 0x100002d9, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a9738 | 12 |
| expr_25 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x100002dd, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9738 | 13 |
| expr_27 | ExprNode | (unique, 0x100002dd, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a9740 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff5c, 2) (const, 0x203a, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a9748 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (unique, 0x100002e1, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a9748 | 16 |
| expr_33 | ExprNode | (unique, 0x100002e1, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a9754 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (unique, 0x100002e5, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a9754 | 18 |
| expr_37 | ExprNode | (unique, 0x100002e5, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a9760 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a976c | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9770 | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (unique, 0x100002e9, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9770 | 22 |
| expr_45 | ExprNode | (unique, 0x100002e9, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a9774 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3a9778 | 24 |
| expr_49 | ExprNode | None (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const, 0xa,... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a9778 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 1) (unique, 0x100000f7, 1), (const, 0x73, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a9778 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff59, 1) (unique, 0x10000101, 1), (const, 0x73, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a9778 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff5a, 1) (unique, 0x1000010c, 1), (const, 0x73, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a9778 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff5b, 1) (unique, 0x74700, 1), (const, 0x73, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a9778 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x73, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a9778 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff5e, 1) (unique, 0x74700, 1), (const, 0x73, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a9778 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff5f, 1) (unique, 0x74700, 1), (const, 0x73, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a9778 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 1) (unique, 0x74700, 1), (const, 0x73, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a9778 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff61, 1) (unique, 0x74700, 1), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a9778 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x73, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a9778 | 35 |
| expr_71 | ExprNode | (unique, 0x10000126, 8) (const, 0x817211, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a977c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3a9784 | 37 |
| expr_75 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a9784 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x7d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a9784 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x7d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a9784 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a9784 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x7d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a9784 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x7d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a9784 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a9784 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a9784 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a9784 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a9784 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | load | 0x3a9788 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a9788 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a978c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3a9790 | 51 |
| expr_103 | ExprNode | None (ram, 0x3a97a8, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x3a979c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000136, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a979c | 53 |
| expr_107 | ExprNode | (unique, 0x10000136, 8) (const, 0x818944, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a979c | 54 |
| expr_109 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a979c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a97a0 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3a97a4 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a991c, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3a97a8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a97a8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a97ac | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x49444154, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a97ac | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x3a97ac | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x3a97ac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x3a97ac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3a97ac | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3a97ac | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3a97ac | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x3a97ac | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x3a97ac | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3a97ac | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_142 | StmtNode | branch | 0x3a97b0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3a97e4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3a97b4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a97b4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3a97b8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a97b8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3a97bc | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a97bc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3a97c0 | 78 |
| expr_157 | ExprNode | (unique, 0x100002ed, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a97c0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3a97c4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a97c4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a97c8 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010e, 1), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3a97c8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3a9804, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a97c8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x100002ed, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | load | 0x3a97cc | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a97cc | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a97d0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a97d4 | 88 |
| expr_177 | ExprNode | (register, 0x40c8, 4) (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x3a97e4 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a97e4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3a97e8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a97e8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20c, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3a97ec | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a97ec | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3a97f0 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a97f0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3a97f4 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a97f4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3a9804 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a9804 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x204, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a980c | 101 |
| expr_203 | ExprNode | (unique, 0x100002d0, 1) (register, 0x4010, 8), (const, 0x4001, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3a980c | 102 |
| expr_205 | ExprNode | None (ram, 0x3a9838, 1), (unique, 0x100002d0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a980c | 103 |
| expr_207 | ExprNode | (unique, 0x100002bc, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x3a980c | 104 |
| expr_209 | ExprNode | (unique, 0x100002c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_210 | StmtNode | assignment | 0x3a980c | 105 |
| expr_211 | ExprNode | (unique, 0x100002c4, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_212 | StmtNode | assignment | 0x3a980c | 106 |
| expr_213 | ExprNode | (unique, 0x100002c8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_214 | StmtNode | assignment | 0x3a980c | 107 |
| expr_215 | ExprNode | (unique, 0x100002cc, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x3a9810 | 108 |
| expr_217 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100002c4, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a9818 | 109 |
| expr_219 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a9818 | 110 |
| expr_221 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a9818 | 111 |
| expr_223 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a9818 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a9818 | 113 |
| expr_227 | ExprNode | (unique, 0x100002f9, 4) (unique, 0x4f200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a981c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x106, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a9824 | 115 |
| expr_231 | ExprNode | (unique, 0x10000120, 1) (unique, 0x23700, 8), (unique, 0x10000118, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3a9824 | 116 |
| expr_233 | ExprNode | None (ram, 0x3a9838, 1), (unique, 0x10000120, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a9824 | 117 |
| expr_235 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a9824 | 118 |
| expr_237 | ExprNode | (unique, 0x10000121, 4) (unique, 0x100002c4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a9828 | 119 |
| expr_239 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000118, 8), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a9830 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000121, 4), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | load | 0x3a9838 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a9838 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000121, 4), (unique, 0x100002c4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a9838 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a983c | 124 |
| expr_249 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a983c | 125 |
| expr_251 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a983c | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x3a983c | 127 |
| expr_255 | ExprNode | None (ram, 0x3a98a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x3a9840 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a9840 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x21c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a9844 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x100002bc, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3a9848 | 131 |
| expr_263 | ExprNode | None (ram, 0x3a987c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x3a984c | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a984c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a9850 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x100002c0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3a9854 | 135 |
| expr_271 | ExprNode | None (ram, 0x3a987c, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | load | 0x3a9858 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a9858 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x224, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a985c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3a9860 | 139 |
| expr_279 | ExprNode | None (ram, 0x3a987c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x3a9864 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a9864 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a9868 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x100002c8, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3a986c | 143 |
| expr_287 | ExprNode | None (ram, 0x3a987c, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x3a9870 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a9870 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x22c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a9874 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x100002cc, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3a9878 | 147 |
| expr_295 | ExprNode | None (ram, 0x3a98a4, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a987c | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_298 | StmtNode | call | 0x3a9880 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (ram, 0x31ff60, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a9880 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x16c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a9880 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x16c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a9880 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x16c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a9880 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x16c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a9880 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x16c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a9880 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x16c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a9880 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x16c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a9880 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x16c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a9880 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x16c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a9880 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a9880 | 160 |
| expr_321 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a9884 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3a9884 | 162 |
| expr_325 | ExprNode | None (ram, 0x3a9898, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | call | 0x3a9894 | 163 |
| expr_327 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a9894 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x179, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a9894 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x179, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a9894 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x179, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a9894 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x179, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a9894 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x179, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a9894 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x179, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a9894 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x179, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a9894 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x179, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a9894 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x179, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a9894 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x179, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a9894 | 174 |
| expr_349 | ExprNode | (unique, 0x1000013e, 8) (const, 0x818953, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3a9898 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a9898 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x3a9898 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x3a9898 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x3a9898 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3a9898 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3a9898 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3a9898 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x3a9898 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x3a9898 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x3a9898 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x3a9898 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a989c | 187 |
| expr_375 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3a98a0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a98a0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a98a4 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x3a98a4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3a98a4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x3a98a4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3a98a4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x3a98a4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x3a98a4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x3a98a4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x3a98a4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x3a98a4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x3a98a4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x3a98a4 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3a98a8 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a98a8 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a98a8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000236, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3a98ac | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a98ac | 206 |
| expr_413 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a98ac | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3a98b0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a98b0 | 209 |
| expr_419 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a98b0 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | store | 0x3a98b4 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a98b4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a98b4 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a98b8 | 214 |
| expr_429 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a98b8 | 215 |
| expr_431 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a98b8 | 216 |
| expr_433 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x3a98b8 | 217 |
| expr_435 | ExprNode | None (ram, 0x3a98f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_436 | StmtNode | call | 0x3a98dc | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (ram, 0x319900, 8), (unique, 0x1000030d, 8), (unique, 0... | — | — |
| stmt_438 | StmtNode | assignment | 0x3a98dc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x1aa, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a98dc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x1aa, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a98dc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x1aa, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a98dc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x1aa, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a98dc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x1aa, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a98dc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x1aa, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a98dc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x1aa, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a98dc | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x1aa, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a98dc | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x1aa, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a98dc | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a98dc | 229 |
| expr_459 | ExprNode | (unique, 0x1000012e, 8) (const, 0x817220, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a98dc | 230 |
| expr_461 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3a98e4 | 231 |
| expr_463 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x3a98e4 | 232 |
| expr_465 | ExprNode | None (ram, 0x3a9904, 1), (unique, 0x31300, 1) | — | — |
| stmt_466 | StmtNode | load | 0x3a98e8 | 233 |
| expr_467 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a96fc | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a9700 | (unique, 0x100002f1, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100002f1, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a9700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a9700 | (unique, 0xc200, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f1, 8) | inferred |
| 4 | 0x3a9714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a9714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 6 | 0x3a9720 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3a9720 | if ((unique, 0x31500, 1)) goto (ram, 0x3a97ac, 1) |  | (ram, 0x3a97ac, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3a9728 | (unique, 0x100000f7, 1) = subpiece((unique, 0x100002d5, 4), (const, 0x0, 4)) | (unique, 0x100000f7, 1) | (unique, 0x100002d5, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3a9728 | (unique, 0x100002d5, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x100002d5, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 10 | 0x3a9730 | (unique, 0x10000101, 1) = subpiece((unique, 0x100002d9, 4), (const, 0x0, 4)) | (unique, 0x10000101, 1) | (unique, 0x100002d9, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3a9730 | (unique, 0x100002d9, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x100002d9, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 12 | 0x3a9738 | (unique, 0x1000010c, 1) = subpiece((unique, 0x100002dd, 4), (const, 0x0, 4)) | (unique, 0x1000010c, 1) | (unique, 0x100002dd, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3a9738 | (unique, 0x100002dd, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x100002dd, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 14 | 0x3a9740 | (stack, 0xffffffffffffff5c, 2) = copy((const, 0x203a, 2)) | (stack, 0xffffffffffffff5c, 2) | (const, 0x203a, 2) | inferred |
| 15 | 0x3a9748 | (unique, 0x74700, 1) = subpiece((unique, 0x100002e1, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002e1, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3a9748 | (unique, 0x100002e1, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x100002e1, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 17 | 0x3a9754 | (unique, 0x74700, 1) = subpiece((unique, 0x100002e5, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002e5, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3a9754 | (unique, 0x100002e5, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x100002e5, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 19 | 0x3a9760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 20 | 0x3a976c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3a9770 | (unique, 0x74700, 1) = subpiece((unique, 0x100002e9, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002e9, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3a9770 | (unique, 0x100002e9, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x100002e9, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 23 | 0x3a9774 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3a9778 | (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x40, 8), (const, 0xa, 8), (unique, 0x10000126, 8)) |  | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const,... | inferred |
| 25 | 0x3a9778 | (stack, 0xffffffffffffff58, 1) = indirect((unique, 0x100000f7, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 1) | (unique, 0x100000f7, 1), (const, 0x73, 4) | inferred |
| 26 | 0x3a9778 | (stack, 0xffffffffffffff59, 1) = indirect((unique, 0x10000101, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff59, 1) | (unique, 0x10000101, 1), (const, 0x73, 4) | inferred |
| 27 | 0x3a9778 | (stack, 0xffffffffffffff5a, 1) = indirect((unique, 0x1000010c, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff5a, 1) | (unique, 0x1000010c, 1), (const, 0x73, 4) | inferred |
| 28 | 0x3a9778 | (stack, 0xffffffffffffff5b, 1) = indirect((unique, 0x74700, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff5b, 1) | (unique, 0x74700, 1), (const, 0x73, 4) | inferred |
| 29 | 0x3a9778 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x73, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x73, 4) | inferred |
| 30 | 0x3a9778 | (stack, 0xffffffffffffff5e, 1) = indirect((unique, 0x74700, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff5e, 1) | (unique, 0x74700, 1), (const, 0x73, 4) | inferred |
| 31 | 0x3a9778 | (stack, 0xffffffffffffff5f, 1) = indirect((unique, 0x74700, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff5f, 1) | (unique, 0x74700, 1), (const, 0x73, 4) | inferred |
| 32 | 0x3a9778 | (stack, 0xffffffffffffff60, 1) = indirect((unique, 0x74700, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff60, 1) | (unique, 0x74700, 1), (const, 0x73, 4) | inferred |
| 33 | 0x3a9778 | (stack, 0xffffffffffffff61, 1) = indirect((unique, 0x74700, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff61, 1) | (unique, 0x74700, 1), (const, 0x73, 4) | inferred |
| 34 | 0x3a9778 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x73, 4) | inferred |
| 35 | 0x3a9778 | (unique, 0x10000126, 8) = copy((const, 0x817211, 8)) | (unique, 0x10000126, 8) | (const, 0x817211, 8) | inferred |
| 36 | 0x3a977c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 37 | 0x3a9784 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x3a9784 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x7d, 4) | inferred |
| 39 | 0x3a9784 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x7d, 4) | inferred |
| 40 | 0x3a9784 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x7d, 4) | inferred |
| 41 | 0x3a9784 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x7d, 4) | inferred |
| 42 | 0x3a9784 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x7d, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x7d, 4) | inferred |
| 43 | 0x3a9784 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x7d, 4) | inferred |
| 44 | 0x3a9784 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x7d, 4) | inferred |
| 45 | 0x3a9784 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x7d, 4) | inferred |
| 46 | 0x3a9784 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x7d, 4) | inferred |
| 47 | 0x3a9784 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | inferred |
| 48 | 0x3a9788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3a9788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 50 | 0x3a978c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 51 | 0x3a9790 | if ((register, 0x108, 1)) goto (ram, 0x3a97a8, 1) |  | (ram, 0x3a97a8, 1), (register, 0x108, 1) | inferred |
| 52 | 0x3a979c | *((unique, 0xc200, 8)) = (unique, 0x10000136, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000136, 8) | exact |
| 53 | 0x3a979c | (unique, 0x10000136, 8) = copy((const, 0x818944, 8)) | (unique, 0x10000136, 8) | (const, 0x818944, 8) | inferred |
| 54 | 0x3a979c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 55 | 0x3a979c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x30, 8) | inferred |
| 56 | 0x3a97a0 | (register, 0x40a8, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x40a8, 4) | (const, 0xfffffffe, 4) | inferred |
| 57 | 0x3a97a4 | branch((ram, 0x3a991c, 1)) |  | (ram, 0x3a991c, 1) | inferred |
| 58 | 0x3a97a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 59 | 0x3a97a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 60 | 0x3a97ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x49444154, 4) | inferred |
| 61 | 0x3a97ac | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 62 | 0x3a97ac | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1) | inferred |
| 63 | 0x3a97ac | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1) | inferred |
| 64 | 0x3a97ac | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1) | inferred |
| 65 | 0x3a97ac | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 66 | 0x3a97ac | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 67 | 0x3a97ac | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1) | inferred |
| 68 | 0x3a97ac | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 69 | 0x3a97ac | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1) | inferred |
| 70 | 0x3a97ac | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 71 | 0x3a97b0 | if ((register, 0x108, 1)) goto (ram, 0x3a97e4, 1) |  | (ram, 0x3a97e4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3a97b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3a97b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 74 | 0x3a97b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x3a97b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 76 | 0x3a97bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3a97bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 78 | 0x3a97c0 | (unique, 0x100002ed, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ed, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x3a97c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 80 | 0x3a97c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3a97c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 82 | 0x3a97c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010e, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000010e, 1), (const, 0x0, 4) | inferred |
| 83 | 0x3a97c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a9804, 1) |  | (ram, 0x3a9804, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x3a97c8 | (unique, 0x1000010e, 1) = int_and((unique, 0x100002ed, 4), (const, 0x1, 4)) | (unique, 0x1000010e, 1) | (unique, 0x100002ed, 4), (const, 0x1, 4) | inferred |
| 85 | 0x3a97cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x3a97cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 87 | 0x3a97d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 88 | 0x3a97d4 | (register, 0x40c8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40c8, 4) | (register, 0x108, 1) | inferred |
| 89 | 0x3a97e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x3a97e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 91 | 0x3a97e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x3a97e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 93 | 0x3a97ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x3a97ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 95 | 0x3a97f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x3a97f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 97 | 0x3a97f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x3a97f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 99 | 0x3a9804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x3a9804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x204, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x204, 8) | inferred |
| 101 | 0x3a980c | (unique, 0x100002d0, 1) = int_less((register, 0x4010, 8), (const, 0x4001, 8)) | (unique, 0x100002d0, 1) | (register, 0x4010, 8), (const, 0x4001, 8) | inferred |
| 102 | 0x3a980c | if ((unique, 0x100002d0, 1)) goto (ram, 0x3a9838, 1) |  | (ram, 0x3a9838, 1), (unique, 0x100002d0, 1) | inferred |
| 103 | 0x3a980c | (unique, 0x100002bc, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100002bc, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x3a980c | (unique, 0x100002c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100002c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x3a980c | (unique, 0x100002c4, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100002c4, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 106 | 0x3a980c | (unique, 0x100002c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100002c8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 107 | 0x3a980c | (unique, 0x100002cc, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4)) | (unique, 0x100002cc, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4) | inferred |
| 108 | 0x3a9810 | (unique, 0x78c00, 4) = (unique, 0x100002c4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100002c4, 4), (const, 0x1, 4) | exact |
| 109 | 0x3a9818 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 110 | 0x3a9818 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 111 | 0x3a9818 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 112 | 0x3a9818 | (register, 0x4040, 8) = int_zext((unique, 0x100002f9, 4)) | (register, 0x4040, 8) | (unique, 0x100002f9, 4) | inferred |
| 113 | 0x3a9818 | (unique, 0x100002f9, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x100002f9, 4) | (unique, 0x4f200, 4) | inferred |
| 114 | 0x3a981c | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x106, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x106, 8) | exact |
| 115 | 0x3a9824 | (unique, 0x10000120, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x10000118, 8)) | (unique, 0x10000120, 1) | (unique, 0x23700, 8), (unique, 0x10000118, 8) | inferred |
| 116 | 0x3a9824 | if ((unique, 0x10000120, 1)) goto (ram, 0x3a9838, 1) |  | (ram, 0x3a9838, 1), (unique, 0x10000120, 1) | inferred |
| 117 | 0x3a9824 | (unique, 0x10000118, 8) = phi((register, 0x4040, 8), (unique, 0x100000c0, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (unique, 0x100000c0, 8) | inferred |
| 118 | 0x3a9824 | (unique, 0x10000121, 4) = phi((unique, 0x100002c4, 4), (unique, 0x78c00, 4)) | (unique, 0x10000121, 4) | (unique, 0x100002c4, 4), (unique, 0x78c00, 4) | inferred |
| 119 | 0x3a9828 | (unique, 0x100000c0, 8) = int_right((unique, 0x10000118, 8), (const, 0x1, 4)) | (unique, 0x100000c0, 8) | (unique, 0x10000118, 8), (const, 0x1, 4) | inferred |
| 120 | 0x3a9830 | (unique, 0x78c00, 4) = (unique, 0x10000121, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000121, 4), (const, 0xffffffff, 4) | exact |
| 121 | 0x3a9838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x3a9838 | (register, 0x40b8, 4) = phi((unique, 0x10000121, 4), (unique, 0x100002c4, 4)) | (register, 0x40b8, 4) | (unique, 0x10000121, 4), (unique, 0x100002c4, 4) | inferred |
| 123 | 0x3a9838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 124 | 0x3a983c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 125 | 0x3a983c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 126 | 0x3a983c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x3a983c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a98a4, 1) |  | (ram, 0x3a98a4, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x3a9840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x3a9840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x21c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x21c, 8) | inferred |
| 130 | 0x3a9844 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x100002bc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x100002bc, 4) | inferred |
| 131 | 0x3a9848 | if ((register, 0x108, 1)) goto (ram, 0x3a987c, 1) |  | (ram, 0x3a987c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x3a984c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x3a984c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 134 | 0x3a9850 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x100002c0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x100002c0, 4) | inferred |
| 135 | 0x3a9854 | if ((register, 0x108, 1)) goto (ram, 0x3a987c, 1) |  | (ram, 0x3a987c, 1), (register, 0x108, 1) | inferred |
| 136 | 0x3a9858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x3a9858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x224, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x224, 8) | inferred |
| 138 | 0x3a985c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 139 | 0x3a9860 | if ((register, 0x108, 1)) goto (ram, 0x3a987c, 1) |  | (ram, 0x3a987c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3a9864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x3a9864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 142 | 0x3a9868 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x100002c8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x100002c8, 4) | inferred |
| 143 | 0x3a986c | if ((register, 0x108, 1)) goto (ram, 0x3a987c, 1) |  | (ram, 0x3a987c, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3a9870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3a9870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x22c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x22c, 8) | inferred |
| 146 | 0x3a9874 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x100002cc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x100002cc, 4) | inferred |
| 147 | 0x3a9878 | if ((register, 0x108, 1)) goto (ram, 0x3a98a4, 1) |  | (ram, 0x3a98a4, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3a987c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 149 | 0x3a9880 | (register, 0x4000, 4) = (ram, 0x31ff60, 8)((unique, 0x100002fd, 8)) | (register, 0x4000, 4) | (ram, 0x31ff60, 8), (unique, 0x100002fd, 8) | inferred |
| 150 | 0x3a9880 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x16c, 4) | inferred |
| 151 | 0x3a9880 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x16c, 4) | inferred |
| 152 | 0x3a9880 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x16c, 4) | inferred |
| 153 | 0x3a9880 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x16c, 4) | inferred |
| 154 | 0x3a9880 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x16c, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x16c, 4) | inferred |
| 155 | 0x3a9880 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x16c, 4) | inferred |
| 156 | 0x3a9880 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x16c, 4) | inferred |
| 157 | 0x3a9880 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x16c, 4) | inferred |
| 158 | 0x3a9880 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x16c, 4) | inferred |
| 159 | 0x3a9880 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16c, 4) | inferred |
| 160 | 0x3a9880 | (unique, 0x100002fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fd, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x3a9884 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 162 | 0x3a9884 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9898, 1) |  | (ram, 0x3a9898, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x3a9894 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000013e, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000013e, 8) | inferred |
| 164 | 0x3a9894 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x179, 4) | inferred |
| 165 | 0x3a9894 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x179, 4) | inferred |
| 166 | 0x3a9894 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x179, 4) | inferred |
| 167 | 0x3a9894 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x179, 4) | inferred |
| 168 | 0x3a9894 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x179, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x179, 4) | inferred |
| 169 | 0x3a9894 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x179, 4) | inferred |
| 170 | 0x3a9894 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x179, 4) | inferred |
| 171 | 0x3a9894 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x179, 4) | inferred |
| 172 | 0x3a9894 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x179, 4) | inferred |
| 173 | 0x3a9894 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x179, 4) | inferred |
| 174 | 0x3a9894 | (unique, 0x1000013e, 8) = copy((const, 0x818953, 8)) | (unique, 0x1000013e, 8) | (const, 0x818953, 8) | inferred |
| 175 | 0x3a9898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x3a9898 | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 177 | 0x3a9898 | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1) | inferred |
| 178 | 0x3a9898 | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1) | inferred |
| 179 | 0x3a9898 | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1) | inferred |
| 180 | 0x3a9898 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 181 | 0x3a9898 | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 182 | 0x3a9898 | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1) | inferred |
| 183 | 0x3a9898 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 184 | 0x3a9898 | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1) | inferred |
| 185 | 0x3a9898 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 186 | 0x3a9898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 187 | 0x3a989c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 188 | 0x3a98a0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 189 | 0x3a98a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 190 | 0x3a98a4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 191 | 0x3a98a4 | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (st... | inferred |
| 192 | 0x3a98a4 | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (st... | inferred |
| 193 | 0x3a98a4 | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (st... | inferred |
| 194 | 0x3a98a4 | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (st... | inferred |
| 195 | 0x3a98a4 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 196 | 0x3a98a4 | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (st... | inferred |
| 197 | 0x3a98a4 | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (st... | inferred |
| 198 | 0x3a98a4 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (st... | inferred |
| 199 | 0x3a98a4 | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (st... | inferred |
| 200 | 0x3a98a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 201 | 0x3a98a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 202 | 0x3a98a8 | *((unique, 0x10000236, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 8) | exact |
| 203 | 0x3a98a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 204 | 0x3a98a8 | (unique, 0x10000236, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 205 | 0x3a98ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 206 | 0x3a98ac | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 207 | 0x3a98ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3a98b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 209 | 0x3a98b0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 210 | 0x3a98b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x18, 8) | inferred |
| 211 | 0x3a98b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 212 | 0x3a98b4 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 213 | 0x3a98b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x20, 8) | inferred |
| 214 | 0x3a98b8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 215 | 0x3a98b8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 216 | 0x3a98b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x3a98b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a98f8, 1) |  | (ram, 0x3a98f8, 1), (unique, 0x30c00, 1) | inferred |
| 218 | 0x3a98dc | (register, 0x4000, 4) = (ram, 0x319900, 8)((unique, 0x1000030d, 8), (unique, 0x100002bc, 4), (unique, 0x100002c0, 4), (register, 0x40b8, 4), (unique, 0x100002c8, 4), (unique, 0x100002cc, 4), (unique, 0x1000012e, 8), (const, 0x70, 4)) | (register, 0x4000, 4) | (ram, 0x319900, 8), (unique, 0x1000030d, 8), (unique, 0x100002bc, 4... | inferred |
| 219 | 0x3a98dc | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x1aa, 4) | inferred |
| 220 | 0x3a98dc | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x1aa, 4) | inferred |
| 221 | 0x3a98dc | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x1aa, 4) | inferred |
| 222 | 0x3a98dc | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x1aa, 4) | inferred |
| 223 | 0x3a98dc | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x1aa, 4) | inferred |
| 224 | 0x3a98dc | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x1aa, 4) | inferred |
| 225 | 0x3a98dc | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x1aa, 4) | inferred |
| 226 | 0x3a98dc | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x1aa, 4) | inferred |
| 227 | 0x3a98dc | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x1aa, 4) | inferred |
| 228 | 0x3a98dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4) | inferred |
| 229 | 0x3a98dc | (unique, 0x1000012e, 8) = copy((const, 0x817220, 8)) | (unique, 0x1000012e, 8) | (const, 0x817220, 8) | inferred |
| 230 | 0x3a98dc | (unique, 0x1000030d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x3a98e4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 232 | 0x3a98e4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a9904, 1) |  | (ram, 0x3a9904, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x3a98e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x3a98e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 235 | 0x3a98ec | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 236 | 0x3a98f0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 237 | 0x3a98f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 238 | 0x3a98f4 | branch((ram, 0x3a9914, 1)) |  | (ram, 0x3a9914, 1) | inferred |
| 239 | 0x3a98f8 | (register, 0x4000, 4) = (ram, 0x32a270, 8)((unique, 0x10000305, 8)) | (register, 0x4000, 4) | (ram, 0x32a270, 8), (unique, 0x10000305, 8) | inferred |
| 240 | 0x3a98f8 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x1c0, 4) | inferred |
| 241 | 0x3a98f8 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x1c0, 4) | inferred |
| 242 | 0x3a98f8 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x1c0, 4) | inferred |
| 243 | 0x3a98f8 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x1c0, 4) | inferred |
| 244 | 0x3a98f8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x1c0, 4) | inferred |
| 245 | 0x3a98f8 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x1c0, 4) | inferred |
| 246 | 0x3a98f8 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x1c0, 4) | inferred |
| 247 | 0x3a98f8 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x1c0, 4) | inferred |
| 248 | 0x3a98f8 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x1c0, 4) | inferred |
| 249 | 0x3a98f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4) | inferred |
| 250 | 0x3a98f8 | (unique, 0x10000305, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000305, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x3a9900 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 252 | 0x3a9900 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9914, 1) |  | (ram, 0x3a9914, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x3a9904 | (register, 0x40a8, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 254 | 0x3a9904 | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 255 | 0x3a9904 | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1) | inferred |
| 256 | 0x3a9904 | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1) | inferred |
| 257 | 0x3a9904 | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1) | inferred |
| 258 | 0x3a9904 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 259 | 0x3a9904 | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 260 | 0x3a9904 | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1) | inferred |
| 261 | 0x3a9904 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 262 | 0x3a9904 | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1) | inferred |
| 263 | 0x3a9904 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 264 | 0x3a990c | (ram, 0x330580, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 265 | 0x3a990c | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x1bd, 4) | inferred |
| 266 | 0x3a990c | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x1bd, 4) | inferred |
| 267 | 0x3a990c | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x1bd, 4) | inferred |
| 268 | 0x3a990c | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x1bd, 4) | inferred |
| 269 | 0x3a990c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x1bd, 4) | inferred |
| 270 | 0x3a990c | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x1bd, 4) | inferred |
| 271 | 0x3a990c | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x1bd, 4) | inferred |
| 272 | 0x3a990c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x1bd, 4) | inferred |
| 273 | 0x3a990c | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x1bd, 4) | inferred |
| 274 | 0x3a990c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4) | inferred |
| 275 | 0x3a9910 | branch((ram, 0x3a991c, 1)) |  | (ram, 0x3a991c, 1) | inferred |
| 276 | 0x3a9914 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 277 | 0x3a9914 | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 278 | 0x3a9914 | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1) | inferred |
| 279 | 0x3a9914 | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1) | inferred |
| 280 | 0x3a9914 | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1) | inferred |
| 281 | 0x3a9914 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 282 | 0x3a9914 | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 283 | 0x3a9914 | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1) | inferred |
| 284 | 0x3a9914 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 285 | 0x3a9914 | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1) | inferred |
| 286 | 0x3a9914 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 287 | 0x3a9918 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 288 | 0x3a9918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 289 | 0x3a991c | (unique, 0x10000315, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000315, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 290 | 0x3a991c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x3a991c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 292 | 0x3a991c | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (st... | inferred |
| 293 | 0x3a991c | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (st... | inferred |
| 294 | 0x3a991c | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (st... | inferred |
| 295 | 0x3a991c | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (st... | inferred |
| 296 | 0x3a991c | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 297 | 0x3a991c | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (st... | inferred |
| 298 | 0x3a991c | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (st... | inferred |
| 299 | 0x3a991c | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (st... | inferred |
| 300 | 0x3a991c | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (st... | inferred |
| 301 | 0x3a991c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 302 | 0x3a991c | (unique, 0xc200, 8) = cast((unique, 0x10000315, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8) | inferred |
| 303 | 0x3a9924 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 304 | 0x3a9928 | if ((register, 0x108, 1)) goto (ram, 0x3a9950, 1) |  | (ram, 0x3a9950, 1), (register, 0x108, 1) | inferred |
| 305 | 0x3a994c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 306 | 0x3a994c | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 307 | 0x3a9950 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 308 | 0x3a9950 | return  |  | (const, 0x1, 4) | inferred |
| 309 | 0x3a9950 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0xd4, 4) | inferred |
| 310 | 0x3a9950 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0xd4, 4) | inferred |
| 311 | 0x3a9950 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0xd4, 4) | inferred |
| 312 | 0x3a9950 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0xd4, 4) | inferred |
| 313 | 0x3a9950 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xd4, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xd4, 4) | inferred |
| 314 | 0x3a9950 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0xd4, 4) | inferred |
| 315 | 0x3a9950 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0xd4, 4) | inferred |
| 316 | 0x3a9950 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xd4, 4) | inferred |
| 317 | 0x3a9950 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0xd4, 4) | inferred |
| 318 | 0x3a9950 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -167 | local_a7 | undefined1 | local | 0 | 0 | 0 |
| -166 | local_a6 | undefined1 | local | 0 | 0 | 0 |
| -165 | local_a5 | undefined1 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -162 | local_a2 | undefined1 | local | 0 | 0 | 0 |
| -161 | local_a1 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -159 | local_9f | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x3a96dc\n0x3a9720"]
    BB1["Block 1\n0x3a9724\n0x3a9790"]
    BB2["Block 2\n0x3a9794\n0x3a97a4"]
    BB3["Block 3\n0x3a97a8\n0x3a97a8"]
    BB4["Block 4\n0x3a97ac\n0x3a97b0"]
    BB5["Block 5\n0x3a97e4\n0x3a97fc"]
    BB6["Block 6\n0x3a97b4\n0x3a97c8"]
    BB7["Block 7\n0x3a97cc\n0x3a97dc"]
    BB8["Block 8\n0x3a9804\n0x3a980c"]
    BB9["Block 9\n0x3a980c\n0x3a980c"]
    BB10["Block 10\n0x3a9810\n0x3a9824"]
    BB11["Block 11\n0x3a9824\n0x3a9824"]
    BB12["Block 12\n0x3a9828\n0x3a9834"]
    BB13["Block 13\n0x3a9838\n0x3a983c"]
    BB14["Block 14\n0x3a9840\n0x3a9848"]
    BB15["Block 15\n0x3a984c\n0x3a9854"]
    BB16["Block 16\n0x3a9858\n0x3a9860"]
    BB17["Block 17\n0x3a9864\n0x3a986c"]
    BB18["Block 18\n0x3a9870\n0x3a9878"]
    BB19["Block 19\n0x3a987c\n0x3a9884"]
    BB20["Block 20\n0x3a9888\n0x3a9894"]
    BB21["Block 21\n0x3a9898\n0x3a98a0"]
    BB22["Block 22\n0x3a98a4\n0x3a98b8"]
    BB23["Block 23\n0x3a98f8\n0x3a9900"]
    BB24["Block 24\n0x3a98bc\n0x3a98e4"]
    BB25["Block 25\n0x3a9904\n0x3a9910"]
    BB26["Block 26\n0x3a98e8\n0x3a98f4"]
    BB27["Block 27\n0x3a9914\n0x3a9918"]
    BB28["Block 28\n0x3a991c\n0x3a9928"]
    BB29["Block 29\n0x3a992c\n0x3a994c"]
    BB30["Block 30\n0x3a9950\n0x3a9950"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB28
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a96dc | 0x3a9720 | 0 | 2 |
| 1 | 0x3a9724 | 0x3a9790 | 1 | 2 |
| 2 | 0x3a9794 | 0x3a97a4 | 1 | 1 |
| 3 | 0x3a97a8 | 0x3a97a8 | 1 | 1 |
| 4 | 0x3a97ac | 0x3a97b0 | 2 | 2 |
| 5 | 0x3a97e4 | 0x3a97fc | 1 | 1 |
| 6 | 0x3a97b4 | 0x3a97c8 | 1 | 2 |
| 7 | 0x3a97cc | 0x3a97dc | 1 | 1 |
| 8 | 0x3a9804 | 0x3a980c | 1 | 1 |
| 9 | 0x3a980c | 0x3a980c | 3 | 2 |
| 10 | 0x3a9810 | 0x3a9824 | 1 | 1 |
| 11 | 0x3a9824 | 0x3a9824 | 2 | 2 |
| 12 | 0x3a9828 | 0x3a9834 | 1 | 1 |
| 13 | 0x3a9838 | 0x3a983c | 2 | 2 |
| 14 | 0x3a9840 | 0x3a9848 | 1 | 2 |
| 15 | 0x3a984c | 0x3a9854 | 1 | 2 |
| 16 | 0x3a9858 | 0x3a9860 | 1 | 2 |
| 17 | 0x3a9864 | 0x3a986c | 1 | 2 |
| 18 | 0x3a9870 | 0x3a9878 | 1 | 2 |
| 19 | 0x3a987c | 0x3a9884 | 5 | 2 |
| 20 | 0x3a9888 | 0x3a9894 | 1 | 1 |
| 21 | 0x3a9898 | 0x3a98a0 | 2 | 1 |
| 22 | 0x3a98a4 | 0x3a98b8 | 3 | 2 |
| 23 | 0x3a98f8 | 0x3a9900 | 1 | 2 |
| 24 | 0x3a98bc | 0x3a98e4 | 1 | 2 |
| 25 | 0x3a9904 | 0x3a9910 | 2 | 1 |
| 26 | 0x3a98e8 | 0x3a98f4 | 1 | 1 |
| 27 | 0x3a9914 | 0x3a9918 | 2 | 1 |
| 28 | 0x3a991c | 0x3a9928 | 3 | 2 |
| 29 | 0x3a992c | 0x3a994c | 1 | 0 |
| 30 | 0x3a9950 | 0x3a9950 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3a96dc\n0x3a9723"]
    BB1["Block 1\n0x3a9724\n0x3a9793"]
    BB2["Block 2\n0x3a9794\n0x3a97a7"]
    BB3["Block 3\n0x3a97a8\n0x3a97ab"]
    BB4["Block 4\n0x3a97ac\n0x3a97b3"]
    BB5["Block 5\n0x3a97b4\n0x3a97cb"]
    BB6["Block 6\n0x3a97cc\n0x3a97df"]
    BB7["Block 7\n0x3a97e0\n0x3a97e3"]
    BB8["Block 8\n0x3a97e4\n0x3a97ff"]
    BB9["Block 9\n0x3a9800\n0x3a9803"]
    BB10["Block 10\n0x3a9804\n0x3a980f"]
    BB11["Block 11\n0x3a9810\n0x3a9827"]
    BB12["Block 12\n0x3a9828\n0x3a9837"]
    BB13["Block 13\n0x3a9838\n0x3a983f"]
    BB14["Block 14\n0x3a9840\n0x3a984b"]
    BB15["Block 15\n0x3a984c\n0x3a9857"]
    BB16["Block 16\n0x3a9858\n0x3a9863"]
    BB17["Block 17\n0x3a9864\n0x3a986f"]
    BB18["Block 18\n0x3a9870\n0x3a987b"]
    BB19["Block 19\n0x3a987c\n0x3a9887"]
    BB20["Block 20\n0x3a9888\n0x3a9897"]
    BB21["Block 21\n0x3a9898\n0x3a98a3"]
    BB22["Block 22\n0x3a98a4\n0x3a98bb"]
    BB23["Block 23\n0x3a98bc\n0x3a98e7"]
    BB24["Block 24\n0x3a98e8\n0x3a98f7"]
    BB25["Block 25\n0x3a98f8\n0x3a9903"]
    BB26["Block 26\n0x3a9904\n0x3a9913"]
    BB27["Block 27\n0x3a9914\n0x3a991b"]
    BB28["Block 28\n0x3a991c\n0x3a992b"]
    BB29["Block 29\n0x3a992c\n0x3a994f"]
    BB30["Block 30\n0x3a9950\n0x3a9953"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a96dc | 0x3a9723 | 18 |
| 1 | 0x3a9724 | 0x3a9793 | 28 |
| 2 | 0x3a9794 | 0x3a97a7 | 5 |
| 3 | 0x3a97a8 | 0x3a97ab | 1 |
| 4 | 0x3a97ac | 0x3a97b3 | 2 |
| 5 | 0x3a97b4 | 0x3a97cb | 6 |
| 6 | 0x3a97cc | 0x3a97df | 5 |
| 7 | 0x3a97e0 | 0x3a97e3 | 1 |
| 8 | 0x3a97e4 | 0x3a97ff | 7 |
| 9 | 0x3a9800 | 0x3a9803 | 1 |
| 10 | 0x3a9804 | 0x3a980f | 3 |
| 11 | 0x3a9810 | 0x3a9827 | 6 |
| 12 | 0x3a9828 | 0x3a9837 | 4 |
| 13 | 0x3a9838 | 0x3a983f | 2 |
| 14 | 0x3a9840 | 0x3a984b | 3 |
| 15 | 0x3a984c | 0x3a9857 | 3 |
| 16 | 0x3a9858 | 0x3a9863 | 3 |
| 17 | 0x3a9864 | 0x3a986f | 3 |
| 18 | 0x3a9870 | 0x3a987b | 3 |
| 19 | 0x3a987c | 0x3a9887 | 3 |
| 20 | 0x3a9888 | 0x3a9897 | 4 |
| 21 | 0x3a9898 | 0x3a98a3 | 3 |
| 22 | 0x3a98a4 | 0x3a98bb | 6 |
| 23 | 0x3a98bc | 0x3a98e7 | 11 |
| 24 | 0x3a98e8 | 0x3a98f7 | 4 |
| 25 | 0x3a98f8 | 0x3a9903 | 3 |
| 26 | 0x3a9904 | 0x3a9913 | 4 |
| 27 | 0x3a9914 | 0x3a991b | 2 |
| 28 | 0x3a991c | 0x3a992b | 4 |
| 29 | 0x3a992c | 0x3a994f | 9 |
| 30 | 0x3a9950 | 0x3a9953 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 13 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 24 | 26 |
| 22 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | owner | typedef png_uint_32 dword |
| parameter | data_size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ff60, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319900, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a270, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_deflate_claim["png_deflate_claim"]
    png_text_compress_caller["png_text_compress"]
    png_text_compress_caller --> png_deflate_claim
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_deflate_claim
    None_callee[""]
    png_deflate_claim -->|"call"| None_callee
    png_safecat_callee["png_safecat"]
    png_deflate_claim -->|"call"| png_safecat_callee
    png_warning_callee["png_warning"]
    png_deflate_claim -->|"call"| png_warning_callee
    deflateEnd_callee["deflateEnd"]
    png_deflate_claim -->|"call"| deflateEnd_callee
    png_warning_callee["png_warning"]
    png_deflate_claim -->|"call"| png_warning_callee
    deflateInit2__callee["deflateInit2_"]
    png_deflate_claim -->|"call"| deflateInit2__callee
    deflateReset_callee["deflateReset"]
    png_deflate_claim -->|"call"| deflateReset_callee
    png_zstream_error_callee["png_zstream_error"]
    png_deflate_claim -->|"call"| png_zstream_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_deflate_claim -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_text_compress` | `—` | `0x3aa030` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a96fc` | No | No |  |
| `png_safecat` | `—` | `0x322b70` | `0x3a9778` | No | Yes | png_safecat |
| `png_warning` | `—` | `0x323ee0` | `0x3a9784` | No | Yes | png_warning |
| `deflateEnd` | `—` | `0x31ff60` | `0x3a9880` | No | Yes | deflateEnd |
| `png_warning` | `—` | `0x323ee0` | `0x3a9894` | No | Yes | png_warning |
| `deflateInit2_` | `—` | `0x319900` | `0x3a98dc` | No | Yes | deflateInit2_ |
| `deflateReset` | `—` | `0x32a270` | `0x3a98f8` | No | Yes | deflateReset |
| `png_zstream_error` | `—` | `0x330580` | `0x3a990c` | No | Yes | png_zstream_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a9950` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a840` | — | — | INDIRECTION | No | Yes |
| `0x896a40` | — | — | DATA | No | Yes |
| `0x3a925c` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa060` | png_text_compress | — | UNCONDITIONAL_CALL | Yes | Yes |
