# Function: `png_inflate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2798` |
| **Signature** | `int png_inflate(png_structrp png_ptr, png_uint_32 owner, int finish, png_const_bytep input, png_uint_32p input_size_ptr, png_bytep output, png_alloc_size_t * output_size_ptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x3a2798` .. `0x3a28eb` |

## Function Metadata

**Comment:**

pngrutil.c:485
DWARF DIE: 18126d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2798
 * Signature: int png_inflate(png_structrp png_ptr, png_uint_32 owner, int finish, png_const_bytep input, png_uint_32p input_size_ptr, png_bytep output, png_alloc_size_t * output_size_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: inflate @ 0x322440 | (global)
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_uint_32p png_uint_32 * | typedef png_uint_32p png_uint_32
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: png_alloc_size_t * | png_alloc_size_t
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* pngrutil.c:485
   DWARF DIE: 18126d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_inflate(png_structrp png_ptr,png_uint_32 owner,int finish,png_const_bytep input,
               png_uint_32p input_size_ptr,png_bytep output,png_alloc_size_t *output_size_ptr)

{
  uInt uVar1;
  long lVar2;
  long lVar3;
  int ret;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  Bytef aBStack_468 [1024];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (png_ptr->zowner == owner) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_alloc_size_t avail_out@[???]
                       Unresolved local var: png_uint_32 avail_in@[???]
                       Unresolved local var: int ret@[???] */
    uVar5 = *(ulong *)output;
    uVar1 = *(uInt *)input;
    (png_ptr->zstream).next_in = (Bytef *)(ulong)(uint)finish;
    (png_ptr->zstream).avail_in = 0;
    (png_ptr->zstream).avail_out = 0;
    if (input_size_ptr == (png_uint_32p)0x0) {
      (png_ptr->zstream).avail_in = uVar1;
      goto LAB_003a282c;
    }
    (png_ptr->zstream).next_out = (Bytef *)input_size_ptr;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Byte[1024] local_buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uInt avail@[???] */
    (png_ptr->zstream).avail_in = uVar1;
    uVar6 = 0xffffffff;
    while( true ) {
      uVar4 = (uint)uVar5;
      if (uVar6 <= uVar5) {
        uVar4 = (uint)uVar6;
      }
      lVar2 = uVar5 - uVar4;
      (png_ptr->zstream).avail_out = uVar4;
      ret = inflate((z_streamp_conflict1)&png_ptr->zstream,(uint)(lVar2 == 0) << 2);
      if (ret != 0) break;
      uVar5 = lVar2 + (ulong)(png_ptr->zstream).avail_out;
      if (input_size_ptr == (png_uint_32p)0x0) {
LAB_003a282c:
        uVar6 = 0x400;
        (png_ptr->zstream).next_out = aBStack_468;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
    if (input_size_ptr == (png_uint_32p)0x0) {
      (png_ptr->zstream).next_out = (Bytef *)0x0;
    }
    uVar1 = (png_ptr->zstream).avail_in;
    lVar2 = lVar2 + (ulong)(png_ptr->zstream).avail_out;
    if (lVar2 != 0) {
      *(long *)output = *(long *)output - lVar2;
    }
    if (uVar1 != 0) {
      *(uInt *)input = *(int *)input - uVar1;
    }
    png_zstream_error(png_ptr,ret);
  }
  else {
    ret = -2;
    (png_ptr->zstream).msg = "zstream unclaimed";
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return ret;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2798` | **INT_ZEXT** | `(unique, 0x100001a5, 8)` | `(unique, 0x100001a1, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3a2798` | **CAST** | `(unique, 0x100001a1, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x3a2798` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 3 | `0x3a27b8` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3a27bc` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x3a27bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3a27bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 7 | `0x3a27d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3a27d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a27d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x3a27dc` | **CBRANCH** | `` | `(ram, 0x3a2810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a27e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 12 | `0x3a27e0` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 13 | `0x3a27e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 14 | `0x3a27e4` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 15 | `0x3a27e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a27ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x4010, 8)` | Store value to memory address |
| 17 | `0x3a27ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a27ec` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a27f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x3a27f0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a27f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a27f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3a27f4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a27f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a27f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3a27f8` | **CBRANCH** | `` | `(ram, 0x3a2824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a27fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c5, 8)` | Store value to memory address |
| 28 | `0x3a27fc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a27fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a27fc` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 31 | `0x3a2804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x3a2804` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a2804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a2808` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 35 | `0x3a280c` | **BRANCH** | `` | `(ram, 0x3a283c, 1)` | Unconditional jump to target address |
| 36 | `0x3a2818` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 37 | `0x3a281c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 38 | `0x3a281c` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x817226, 8)` | Direct copy/assignment of a value |
| 39 | `0x3a281c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3a281c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a2820` | **BRANCH** | `` | `(ram, 0x3a28b4, 1)` | Unconditional jump to target address |
| 42 | `0x3a2828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x3a2828` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a2828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a282c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x400, 8)` | Direct copy/assignment of a value |
| 46 | `0x3a282c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3a282c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3a282c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a2830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 50 | `0x3a2830` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a2830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a2834` | **BRANCH** | `` | `(ram, 0x3a283c, 1)` | Unconditional jump to target address |
| 53 | `0x3a2838` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 54 | `0x3a283c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 55 | `0x3a283c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3a283c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3a283c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3a2840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3a2840` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3a2840` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3a2840` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x3a2840` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3a2844` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 64 | `0x3a2844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3a284c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 66 | `0x3a284c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3a2854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 68 | `0x3a2854` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3a2854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3a2858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322440, 8), (unique, 0x100001cd, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 71 | `0x3a2858` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3a2858` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x3a2860` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x3a2860` | **CBRANCH** | `` | `(ram, 0x3a2874, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3a2864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x3a2864` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3a2864` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a2864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3a2868` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x7ba00, 8), (register, 0x4040, 8)` | Integer addition |
| 80 | `0x3a286c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x3a286c` | **CBRANCH** | `` | `(ram, 0x3a2838, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3a2874` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x3a2874` | **CBRANCH** | `` | `(ram, 0x3a287c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a2878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x3a2878` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3a2878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a287c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x3a287c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3a287c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3a287c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a2880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x3a2880` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3a2880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a2884` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x7ba00, 8), (register, 0x4048, 8)` | Integer addition |
| 95 | `0x3a2888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x3a2888` | **CBRANCH** | `` | `(ram, 0x3a2898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3a288c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 98 | `0x3a288c` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 99 | `0x3a2890` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 100 | `0x3a2894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4048, 8)` | Store value to memory address |
| 101 | `0x3a2894` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 102 | `0x3a2898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x3a2898` | **CBRANCH** | `` | `(ram, 0x3a28a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3a289c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 105 | `0x3a289c` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 106 | `0x3a28a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 107 | `0x3a28a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 108 | `0x3a28a4` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 109 | `0x3a28b0` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 110 | `0x3a28b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3a28b4` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 112 | `0x3a28b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x3a28b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a28b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3a28b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 116 | `0x3a28bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 117 | `0x3a28c0` | **CBRANCH** | `` | `(ram, 0x3a28e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3a28e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x3a28e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 120 | `0x3a28e8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 121 | `0x3a28e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 122 | `0x3a28e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 194 | 642 | 448 |
| owner | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |
| uVar5 | (unique, 0x24100, 8) | ? | — | 145 | 477 | 332 |
| uVar5 | (register, 0x4040, 8) | ? | — | 103 | 476 | 373 |
| uVar5 | (register, 0x4040, 8) | ? | — | 69 | 477 | 408 |
| uVar5 | (register, 0x4040, 8) | ? | — | 476 | 477 | 1 |
| finish | (register, 0x4010, 4) | ? | — | 657 | 657 | 0 |
| uVar6 | (register, 0x4048, 8) | ? | — | 103 | 489 | 386 |
| uVar6 | (register, 0x4048, 8) | ? | — | 101 | 489 | 388 |
| uVar6 | (register, 0x4048, 8) | ? | — | 152 | 489 | 337 |
| uVar6 | (register, 0x4048, 8) | ? | — | 156 | 489 | 333 |
| input | (register, 0x4018, 8) | ? | — | 661 | 667 | 6 |
| input_size_ptr | (register, 0x4020, 8) | ? | — | 88 | 662 | 574 |
| output | (register, 0x4028, 8) | ? | — | 660 | 665 | 5 |
| output_size_ptr | (register, 0x4030, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 71 | 269 | 198 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 166 | 187 | 21 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 536 | 490 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 535 | 536 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 531 | 535 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 531 | 536 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 532 | 534 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 203 | 534 | 331 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 533 | 533 | 0 |
| ret | (register, 0x4000, 4) | ? | — | 135 | 519 | 384 |
| ret | (register, 0x40c0, 4) | ? | — | 410 | 519 | 109 |
| ret | (register, 0x40c0, 4) | ? | — | 518 | 519 | 1 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 116 | 335 | 219 |
| uVar4 | (register, 0x4040, 4) | ? | — | 335 | 466 | 131 |
| uVar4 | (register, 0x4048, 4) | ? | — | 335 | 479 | 144 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 171 | 179 | 8 |
| lVar2 | (unique, 0x7ba00, 8) | ? | — | 120 | 171 | 51 |
| lVar3 | (unique, 0x1000001b, 8) | ? | — | 45 | 293 | 248 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| owner | typedef png_uint_32 dword | 1 |
| finish | int | 1 |
| input | typedef png_const_bytep png_byte * | 1 |
| input_size_ptr | typedef png_uint_32p png_uint_32 * | 1 |
| output | typedef png_bytep png_byte * | 1 |
| output_size_ptr | png_alloc_size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ret | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 8) | 0x3a283c | INT_LESSEQUAL@0x3a283c, SUBPIECE@0x3a2840, INT_SUB@0x3a2844 |
| uVar5 | (register, 0x4040, 8) | 0x3a282c | MULTIEQUAL@0x3a283c |
| uVar6 | (register, 0x4048, 8) | 0x3a283c | INT_LESSEQUAL@0x3a283c, SUBPIECE@0x3a2840 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a282c | MULTIEQUAL@0x3a283c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a283c | INDIRECT@0x3a2858 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a28b4 | INT_NOTEQUAL@0x3a28bc, INDIRECT@0x3a28e8 |
| ret | (register, 0x40c0, 4) | 0x3a28b4 | COPY@0x3a28e4 |
| uVar4 | (unique, 0x3b200, 4) | 0x3a2840 | INT_ZEXT@0x3a2840, STORE@0x3a2854 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 98

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2798 | — |
| block_1 | BlockNode | B1 | 0x3a2810 | — |
| block_2 | BlockNode | B2 | 0x3a27e0 | — |
| block_3 | BlockNode | B3 | 0x3a2824 | — |
| block_4 | BlockNode | B4 | 0x3a27fc | — |
| block_5 | BlockNode | B5 | 0x3a283c | — |
| block_6 | BlockNode | B6 | 0x3a2840 | — |
| block_7 | BlockNode | B7 | 0x3a2840 | — |
| block_8 | BlockNode | B8 | 0x3a2874 | — |
| block_9 | BlockNode | B9 | 0x3a2878 | — |
| block_10 | BlockNode | B10 | 0x3a287c | — |
| block_11 | BlockNode | B11 | 0x3a288c | — |
| block_12 | BlockNode | B12 | 0x3a2898 | — |
| block_13 | BlockNode | B13 | 0x3a289c | — |
| block_14 | BlockNode | B14 | 0x3a28a8 | — |
| block_15 | BlockNode | B15 | 0x3a28b4 | — |
| block_16 | BlockNode | B16 | 0x3a28c4 | — |
| block_17 | BlockNode | B17 | 0x3a28e8 | — |
| block_18 | BlockNode | B18 | 0x3a2864 | — |
| block_19 | BlockNode | B19 | 0x3a2838 | — |
| block_20 | BlockNode | B20 | 0x3a282c | — |
| stmt_0 | StmtNode | assignment | 0x3a2798 | 0 |
| expr_1 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100001a1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2798 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a1, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a2798 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3a27b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a27bc | 4 |
| expr_9 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3a27bc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a27bc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3a27d0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a27d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a27d8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3a27dc | 10 |
| expr_21 | ExprNode | None (ram, 0x3a2810, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3a27e0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a27e0 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4028, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a27e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a27e4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a27e8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3a27ec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a27ec | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a27ec | 18 |
| expr_37 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3a27f0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a27f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a27f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3a27f4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a27f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a27f4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a27f8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3a27f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a2824, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | store | 0x3a27fc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a27fc | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a27fc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a27fc | 30 |
| expr_61 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4020, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3a2804 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2804 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2804 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a2808 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0xffffffff, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3a280c | 35 |
| expr_71 | ExprNode | None (ram, 0x3a283c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2818 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3a281c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a281c | 38 |
| expr_77 | ExprNode | (unique, 0x10000050, 8) (const, 0x817226, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a281c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a281c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3a2820 | 41 |
| expr_83 | ExprNode | None (ram, 0x3a28b4, 1) | — | — |
| stmt_84 | StmtNode | store | 0x3a2828 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a2828 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a2828 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a282c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x400, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a282c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a282c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x3a282c | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3a2830 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a2830 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2830 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3a2834 | 52 |
| expr_105 | ExprNode | None (ram, 0x3a283c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a2838 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0xffffffff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a283c | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a283c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a283c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a283c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_116 | StmtNode | branch | 0x3a2840 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a2840 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a2840 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2840 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a2840 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a2844 | 63 |
| expr_127 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2844 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a284c | 65 |
| expr_131 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a284c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | store | 0x3a2854 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a2854 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a2854 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3a2858 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x322440, 8), (unique, 0x100001cd, 8), (unique, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x3a2858 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a2858 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a2860 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3a2860 | 74 |
| expr_149 | ExprNode | None (ram, 0x3a2874, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3a2864 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a2864 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a2864 | 77 |
| expr_155 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a2864 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a2868 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x7ba00, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a286c | 80 |
| expr_161 | ExprNode | (unique, 0x31400, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3a286c | 81 |
| expr_163 | ExprNode | None (ram, 0x3a2838, 1), (unique, 0x31400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a2874 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3a2874 | 83 |
| expr_167 | ExprNode | None (ram, 0x3a287c, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | store | 0x3a2878 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a2878 | 85 |
| expr_171 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a2878 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3a287c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a287c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a287c | 89 |
| expr_179 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a287c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3a2880 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a2880 | 92 |
| expr_185 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a2880 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a2884 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (unique, 0x7ba00, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a2888 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3a2888 | 96 |
| expr_193 | ExprNode | None (ram, 0x3a2898, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x3a288c | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a288c | 98 |
| expr_197 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4028, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2890 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3a2894 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a2894 | 101 |
| expr_203 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4028, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2898 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3a2898 | 103 |
| expr_207 | ExprNode | None (ram, 0x3a28a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3a289c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a289c | 105 |
| expr_211 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4018, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a28a0 | 106 |
| expr_213 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3a28a4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (unique, 0x79a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a28a4 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4018, 8) | — | — |
| stmt_218 | StmtNode | call | 0x3a28b0 | 109 |
| expr_219 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a28b0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a28b4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3a28b4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a28b4 | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 4), (register, 0x40c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a28b4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (register, 0x4... | — | — |
| stmt_230 | StmtNode | assignment | 0x3a28b4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a28bc | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3a28c0 | 117 |
| expr_235 | ExprNode | None (ram, 0x3a28e8, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | return | 0x3a28e4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a28e4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x40c0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x3a28e8 | 120 |
| expr_241 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_242 | StmtNode | return | 0x3a28e8 | 121 |
| expr_243 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a28e8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2798 | (unique, 0x100001a5, 8) = int_zext((unique, 0x100001a1, 4)) | (unique, 0x100001a5, 8) | (unique, 0x100001a1, 4) | inferred |
| 1 | 0x3a2798 | (unique, 0x100001a1, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001a1, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x3a2798 | (register, 0x4010, 8) = cast((unique, 0x100001a5, 8)) | (register, 0x4010, 8) | (unique, 0x100001a5, 8) | inferred |
| 3 | 0x3a27b8 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x3a27bc | (unique, 0x100001ad, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100001ad, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 5 | 0x3a27bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3a27bc | (unique, 0xc200, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8) | inferred |
| 7 | 0x3a27d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3a27d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 9 | 0x3a27d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x3a27dc | if ((register, 0x108, 1)) goto (ram, 0x3a2810, 1) |  | (ram, 0x3a2810, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3a27e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 12 | 0x3a27e0 | (unique, 0x100001b5, 8) = cast((register, 0x4028, 8)) | (unique, 0x100001b5, 8) | (register, 0x4028, 8) | inferred |
| 13 | 0x3a27e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 14 | 0x3a27e4 | (unique, 0x100001bd, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001bd, 8) | (register, 0x4018, 8) | inferred |
| 15 | 0x3a27e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 16 | 0x3a27ec | *((unique, 0x10000070, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x4010, 8) | exact |
| 17 | 0x3a27ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 18 | 0x3a27ec | (unique, 0x10000070, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3a27f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x3a27f0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 21 | 0x3a27f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3a27f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x3a27f4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 24 | 0x3a27f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x20, 8) | inferred |
| 25 | 0x3a27f8 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3a27f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2824, 1) |  | (ram, 0x3a2824, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3a27fc | *((unique, 0xc200, 8)) = (unique, 0x100001c5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c5, 8) | exact |
| 28 | 0x3a27fc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 29 | 0x3a27fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3a27fc | (unique, 0x100001c5, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001c5, 8) | (register, 0x4020, 8) | inferred |
| 31 | 0x3a2804 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x3a2804 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 33 | 0x3a2804 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3a2808 | (register, 0x4048, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffff, 8) | inferred |
| 35 | 0x3a280c | branch((ram, 0x3a283c, 1)) |  | (ram, 0x3a283c, 1) | inferred |
| 36 | 0x3a2818 | (register, 0x40c0, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x40c0, 4) | (const, 0xfffffffe, 4) | inferred |
| 37 | 0x3a281c | *((unique, 0xc200, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000050, 8) | exact |
| 38 | 0x3a281c | (unique, 0x10000050, 8) = copy((const, 0x817226, 8)) | (unique, 0x10000050, 8) | (const, 0x817226, 8) | inferred |
| 39 | 0x3a281c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 40 | 0x3a281c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x30, 8) | inferred |
| 41 | 0x3a2820 | branch((ram, 0x3a28b4, 1)) |  | (ram, 0x3a28b4, 1) | inferred |
| 42 | 0x3a2828 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x3a2828 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 44 | 0x3a2828 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3a282c | (register, 0x4048, 8) = copy((const, 0x400, 8)) | (register, 0x4048, 8) | (const, 0x400, 8) | inferred |
| 46 | 0x3a282c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 47 | 0x3a282c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 48 | 0x3a282c | (register, 0x40d0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (register, 0x40d0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 49 | 0x3a2830 | *((unique, 0xc200, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | exact |
| 50 | 0x3a2830 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 51 | 0x3a2830 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x18, 8) | inferred |
| 52 | 0x3a2834 | branch((ram, 0x3a283c, 1)) |  | (ram, 0x3a283c, 1) | inferred |
| 53 | 0x3a2838 | (register, 0x4048, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffff, 8) | inferred |
| 54 | 0x3a283c | (register, 0x105, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x3a283c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 56 | 0x3a283c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 57 | 0x3a283c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 58 | 0x3a2840 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 59 | 0x3a2840 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x3a2840 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 61 | 0x3a2840 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 62 | 0x3a2840 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 63 | 0x3a2844 | (unique, 0x7ba00, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 64 | 0x3a2844 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3a284c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 66 | 0x3a284c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 67 | 0x3a2854 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 68 | 0x3a2854 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 69 | 0x3a2854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x20, 8) | inferred |
| 70 | 0x3a2858 | (register, 0x4000, 4) = (ram, 0x322440, 8)((unique, 0x100001cd, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x322440, 8), (unique, 0x100001cd, 8), (unique, 0x4fd00, 4) | inferred |
| 71 | 0x3a2858 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 72 | 0x3a2858 | (unique, 0x100001cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x3a2860 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3a2860 | if ((unique, 0x31300, 1)) goto (ram, 0x3a2874, 1) |  | (ram, 0x3a2874, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x3a2864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x3a2864 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x3a2864 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 78 | 0x3a2864 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x20, 8) | inferred |
| 79 | 0x3a2868 | (unique, 0x24100, 8) = (unique, 0x7ba00, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x7ba00, 8), (register, 0x4040, 8) | exact |
| 80 | 0x3a286c | (unique, 0x31400, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3a286c | if ((unique, 0x31400, 1)) goto (ram, 0x3a2838, 1) |  | (ram, 0x3a2838, 1), (unique, 0x31400, 1) | inferred |
| 82 | 0x3a2874 | (unique, 0x31400, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3a2874 | if ((unique, 0x31400, 1)) goto (ram, 0x3a287c, 1) |  | (ram, 0x3a287c, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x3a2878 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x3a2878 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 86 | 0x3a2878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x18, 8) | inferred |
| 87 | 0x3a287c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x3a287c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x3a287c | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 90 | 0x3a287c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x20, 8) | inferred |
| 91 | 0x3a2880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x3a2880 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 93 | 0x3a2880 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3a2884 | (unique, 0x24100, 8) = (unique, 0x7ba00, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x7ba00, 8), (register, 0x4048, 8) | exact |
| 95 | 0x3a2888 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3a2888 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2898, 1) |  | (ram, 0x3a2898, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x3a288c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 98 | 0x3a288c | (unique, 0x100001d5, 8) = cast((register, 0x4028, 8)) | (unique, 0x100001d5, 8) | (register, 0x4028, 8) | inferred |
| 99 | 0x3a2890 | (register, 0x4048, 8) = (register, 0x4050, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | exact |
| 100 | 0x3a2894 | *((unique, 0x100001dd, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4048, 8) | exact |
| 101 | 0x3a2894 | (unique, 0x100001dd, 8) = cast((register, 0x4028, 8)) | (unique, 0x100001dd, 8) | (register, 0x4028, 8) | inferred |
| 102 | 0x3a2898 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3a2898 | if ((unique, 0x31500, 1)) goto (ram, 0x3a28a8, 1) |  | (ram, 0x3a28a8, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x3a289c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 105 | 0x3a289c | (unique, 0x100001e5, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001e5, 8) | (register, 0x4018, 8) | inferred |
| 106 | 0x3a28a0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 107 | 0x3a28a4 | *((unique, 0x100001ed, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (unique, 0x79a00, 4) | exact |
| 108 | 0x3a28a4 | (unique, 0x100001ed, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ed, 8) | (register, 0x4018, 8) | inferred |
| 109 | 0x3a28b0 | (ram, 0x330580, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x3a28b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | inferred |
| 111 | 0x3a28b4 | (unique, 0x100001f5, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100001f5, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 112 | 0x3a28b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x3a28b4 | (register, 0x40c0, 4) = phi((register, 0x4000, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 4), (register, 0x40c0, 4) | inferred |
| 114 | 0x3a28b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | inferred |
| 115 | 0x3a28b4 | (unique, 0xc200, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8) | inferred |
| 116 | 0x3a28bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 117 | 0x3a28c0 | if ((register, 0x108, 1)) goto (ram, 0x3a28e8, 1) |  | (ram, 0x3a28e8, 1), (register, 0x108, 1) | inferred |
| 118 | 0x3a28e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x3a28e4 | (register, 0x4000, 4) = copy((register, 0x40c0, 4)) | (register, 0x4000, 4) | (register, 0x40c0, 4) | inferred |
| 120 | 0x3a28e8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 121 | 0x3a28e8 | return  |  | (const, 0x1, 4) | inferred |
| 122 | 0x3a28e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2798\n0x3a27dc"]
    BB1["Block 1\n0x3a2810\n0x3a2820"]
    BB2["Block 2\n0x3a27e0\n0x3a27f8"]
    BB3["Block 3\n0x3a2824\n0x3a2828"]
    BB4["Block 4\n0x3a27fc\n0x3a280c"]
    BB5["Block 5\n0x3a283c\n0x3a2840"]
    BB6["Block 6\n0x3a2840\n0x3a2840"]
    BB7["Block 7\n0x3a2840\n0x3a2860"]
    BB8["Block 8\n0x3a2874\n0x3a2874"]
    BB9["Block 9\n0x3a2878\n0x3a2878"]
    BB10["Block 10\n0x3a287c\n0x3a2888"]
    BB11["Block 11\n0x3a288c\n0x3a2894"]
    BB12["Block 12\n0x3a2898\n0x3a2898"]
    BB13["Block 13\n0x3a289c\n0x3a28a4"]
    BB14["Block 14\n0x3a28a8\n0x3a28b0"]
    BB15["Block 15\n0x3a28b4\n0x3a28c0"]
    BB16["Block 16\n0x3a28c4\n0x3a28e4"]
    BB17["Block 17\n0x3a28e8\n0x3a28e8"]
    BB18["Block 18\n0x3a2864\n0x3a286c"]
    BB19["Block 19\n0x3a2838\n0x3a2838"]
    BB20["Block 20\n0x3a282c\n0x3a2834"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB5
    BB20 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2798 | 0x3a27dc | 0 | 2 |
| 1 | 0x3a2810 | 0x3a2820 | 1 | 1 |
| 2 | 0x3a27e0 | 0x3a27f8 | 1 | 2 |
| 3 | 0x3a2824 | 0x3a2828 | 1 | 1 |
| 4 | 0x3a27fc | 0x3a280c | 1 | 1 |
| 5 | 0x3a283c | 0x3a2840 | 3 | 2 |
| 6 | 0x3a2840 | 0x3a2840 | 1 | 1 |
| 7 | 0x3a2840 | 0x3a2860 | 2 | 2 |
| 8 | 0x3a2874 | 0x3a2874 | 1 | 2 |
| 9 | 0x3a2878 | 0x3a2878 | 1 | 1 |
| 10 | 0x3a287c | 0x3a2888 | 2 | 2 |
| 11 | 0x3a288c | 0x3a2894 | 1 | 1 |
| 12 | 0x3a2898 | 0x3a2898 | 2 | 2 |
| 13 | 0x3a289c | 0x3a28a4 | 1 | 1 |
| 14 | 0x3a28a8 | 0x3a28b0 | 2 | 1 |
| 15 | 0x3a28b4 | 0x3a28c0 | 2 | 2 |
| 16 | 0x3a28c4 | 0x3a28e4 | 1 | 0 |
| 17 | 0x3a28e8 | 0x3a28e8 | 1 | 0 |
| 18 | 0x3a2864 | 0x3a286c | 1 | 2 |
| 19 | 0x3a2838 | 0x3a2838 | 1 | 1 |
| 20 | 0x3a282c | 0x3a2834 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2798\n0x3a27df"]
    BB1["Block 1\n0x3a27e0\n0x3a27fb"]
    BB2["Block 2\n0x3a27fc\n0x3a280f"]
    BB3["Block 3\n0x3a2810\n0x3a2823"]
    BB4["Block 4\n0x3a2824\n0x3a282b"]
    BB5["Block 5\n0x3a282c\n0x3a2837"]
    BB6["Block 6\n0x3a2838\n0x3a283b"]
    BB7["Block 7\n0x3a283c\n0x3a2863"]
    BB8["Block 8\n0x3a2864\n0x3a286f"]
    BB9["Block 9\n0x3a2870\n0x3a2873"]
    BB10["Block 10\n0x3a2874\n0x3a2877"]
    BB11["Block 11\n0x3a2878\n0x3a287b"]
    BB12["Block 12\n0x3a287c\n0x3a288b"]
    BB13["Block 13\n0x3a288c\n0x3a2897"]
    BB14["Block 14\n0x3a2898\n0x3a289b"]
    BB15["Block 15\n0x3a289c\n0x3a28a7"]
    BB16["Block 16\n0x3a28a8\n0x3a28b3"]
    BB17["Block 17\n0x3a28b4\n0x3a28c3"]
    BB18["Block 18\n0x3a28c4\n0x3a28e7"]
    BB19["Block 19\n0x3a28e8\n0x3a28eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2798 | 0x3a27df | 18 |
| 1 | 0x3a27e0 | 0x3a27fb | 7 |
| 2 | 0x3a27fc | 0x3a280f | 5 |
| 3 | 0x3a2810 | 0x3a2823 | 5 |
| 4 | 0x3a2824 | 0x3a282b | 2 |
| 5 | 0x3a282c | 0x3a2837 | 3 |
| 6 | 0x3a2838 | 0x3a283b | 1 |
| 7 | 0x3a283c | 0x3a2863 | 10 |
| 8 | 0x3a2864 | 0x3a286f | 3 |
| 9 | 0x3a2870 | 0x3a2873 | 1 |
| 10 | 0x3a2874 | 0x3a2877 | 1 |
| 11 | 0x3a2878 | 0x3a287b | 1 |
| 12 | 0x3a287c | 0x3a288b | 4 |
| 13 | 0x3a288c | 0x3a2897 | 3 |
| 14 | 0x3a2898 | 0x3a289b | 1 |
| 15 | 0x3a289c | 0x3a28a7 | 3 |
| 16 | 0x3a28a8 | 0x3a28b3 | 3 |
| 17 | 0x3a28b4 | 0x3a28c3 | 4 |
| 18 | 0x3a28c4 | 0x3a28e7 | 9 |
| 19 | 0x3a28e8 | 0x3a28eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 15 | 16 |
| 15 | 17 |
| 7 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | owner | typedef png_uint_32 dword |
| parameter | finish | int |
| parameter | input | typedef png_const_bytep png_byte * |
| parameter | input_size_ptr | typedef png_uint_32p png_uint_32 * |
| parameter | output | typedef png_bytep png_byte * |
| parameter | output_size_ptr | png_alloc_size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322440, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_inflate["png_inflate"]
    png_decompress_chunk_caller["png_decompress_chunk"]
    png_decompress_chunk_caller --> png_inflate
    None_callee[""]
    png_inflate -->|"call"| None_callee
    inflate_callee["inflate"]
    png_inflate -->|"call"| inflate_callee
    png_zstream_error_callee["png_zstream_error"]
    png_inflate -->|"call"| png_zstream_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_inflate -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_decompress_chunk` | `—` | `0x3a0d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a27b8` | No | No |  |
| `inflate` | `—` | `0x322440` | `0x3a2858` | No | Yes | inflate |
| `png_zstream_error` | `—` | `0x330580` | `0x3a28b0` | No | Yes | png_zstream_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a28e8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a458` | — | — | INDIRECTION | No | Yes |
| `0x895ad0` | — | — | DATA | No | Yes |
| `0x3a0dec` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0e94` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_inflate | — | WRITE | Yes | Yes |
