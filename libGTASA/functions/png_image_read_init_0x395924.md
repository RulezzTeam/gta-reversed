# Function: `png_image_read_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395924` |
| **Signature** | `int png_image_read_init(png_imagep image)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x395924` .. `0x395a7f` |

## Function Metadata

**Comment:**

pngread.c:1300
DWARF DIE: 176938
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395924
 * Signature: int png_image_read_init(png_imagep image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * CALLEE: png_create_png_struct @ 0x328c30 | (global)
 * CALLEE: png_set_read_fn @ 0x31ce60 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_create_info_struct @ 0x319b00 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_destroy_info_struct @ 0x32a850 | (global)
 * CALLEE: png_destroy_read_struct @ 0x3954ec | (global)
 * TYPE: typedef png_infop png_info * | typedef png_infop png_info
 * TYPE: typedef png_controlp png_control * | typedef png_controlp png_control
 * TYPE: int | int
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: png_struct * | png_struct
 */

/* pngread.c:1300
   DWARF DIE: 176938
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_init(png_imagep image)

{
  int iVar1;
  png_structp png_ptr;
  png_infop ppVar2;
  png_controlp ppVar3;
  png_infop local_38;
  png_struct *local_28;
  
  if (image->opaque != (png_controlp)0x0) {
    iVar1 = png_image_error(image,"png_image_read: opaque pointer not NULL");
    return iVar1;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: png_structp png_ptr@[???]
                       Begin: inline png_structp png_create_read_struct(png_const_charp
                       user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr
                       warn_fn)
                       Begin: inline png_structp png_create_read_struct_2(png_const_charp
                       user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr
                       warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
                        */
  png_ptr = png_create_png_struct
                      ("1.6.34",image,png_safe_error,png_safe_warning,(png_voidp)0x0,
                       (png_malloc_ptr)0x0,(png_free_ptr)0x0);
  if (png_ptr == (png_structp)0x0) {
    local_28 = (png_structp)0x0;
    memset(image,0,0x68);
    image->version = 1;
  }
  else {
    png_ptr->mode = 0x8000;
    png_ptr->IDAT_read_size = 0x2000;
    png_ptr->flags = png_ptr->flags | 0x300000;
    png_set_read_fn(png_ptr,(png_voidp)0x0,(png_rw_ptr)0x0);
    local_28 = png_ptr;
    memset(image,0,0x68);
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: png_infop info_ptr@[???] */
    image->version = 1;
    ppVar2 = png_create_info_struct(png_ptr);
    local_38 = ppVar2;
    if (ppVar2 != (png_infop)0x0) {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: png_controlp control@[???] */
      ppVar3 = png_malloc_warn(png_ptr,0x30);
      if (ppVar3 != (png_controlp)0x0) {
        ppVar3->png_ptr = png_ptr;
        ppVar3->info_ptr = ppVar2;
        ppVar3->memory = (png_const_bytep)0x0;
        ppVar3->error_buf = (png_voidp)0x0;
        *(undefined8 *)&ppVar3->field_0x28 = 0;
        ppVar3->size = 0;
        ppVar3->field_0x28 = 0;
        image->opaque = ppVar3;
        return 1;
      }
      png_destroy_info_struct(png_ptr,&local_38);
    }
    png_destroy_read_struct(&local_28,(png_infopp)0x0,(png_infopp)0x0);
  }
  iVar1 = png_image_error(image,"png_image_read: out of memory");
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39593c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 1 | `0x39593c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x395940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x395940` | **CBRANCH** | `` | `(ram, 0x395964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x395960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x10000095, 8)` | Direct function call |
| 5 | `0x395960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x395960` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x395960` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x8164c2, 8)` | Direct copy/assignment of a value |
| 8 | `0x39598c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328c30, 8), (unique, 0x10000085, 8), (register, 0x4000, 8), (...` | Direct function call |
| 9 | `0x39598c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x39598c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x3913b0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39598c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x3914a4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x39598c` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x815314, 8)` | Direct copy/assignment of a value |
| 13 | `0x395994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x395994` | **CBRANCH** | `` | `(ram, 0x395a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x395998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x395998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3959a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8000, 4)` | Store value to memory address |
| 18 | `0x3959a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3959a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2000, 4)` | Store value to memory address |
| 20 | `0x3959a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3959ac` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x300000, 4)` | Bitwise OR |
| 22 | `0x3959bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x3959bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3959c0` | **CALL** | `` | `(ram, 0x31ce60, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 25 | `0x3959d4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 26 | `0x3959d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(unique, 0x10000165, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3959d4` | **COPY** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x3959e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 29 | `0x3959e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3959e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319b00, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x3959e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3959f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3959f0` | **CBRANCH** | `` | `(ram, 0x395a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3959f0` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x3959fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x30, 8)` | Direct function call |
| 36 | `0x3959fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000015d, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3959fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x395a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x395a00` | **CBRANCH** | `` | `(ram, 0x395a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x395a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x395a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x395a08` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x395a08` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x395a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x395a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x395a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x395a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x395a0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x395a0c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x395a0c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x395a0c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x395a0c` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 53 | `0x395a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x395a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x395a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (register, 0x4000, 8)` | Store value to memory address |
| 56 | `0x395a14` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x395a2c` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x395a30` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 59 | `0x395a30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x395a30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x395a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x395a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x395a3c` | **BRANCH** | `` | `(ram, 0x395a5c, 1)` | Unconditional jump to target address |
| 64 | `0x395a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x395a48` | **CALL** | `` | `(ram, 0x32a850, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x395a48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x395a48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x395a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000015d, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x395a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x395a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x395a58` | **CALL** | `` | `(ram, 0x3954ec, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 72 | `0x395a58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x395a58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x395a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x395a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x395a68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 77 | `0x395a68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x395a68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x395a68` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8164a4, 8)` | Direct copy/assignment of a value |
| 80 | `0x395a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x395a7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 82 | `0x395a7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x395a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x1000015d, 8) | ? | — | 547 | 668 | 121 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 542 | 542 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 542 | 543 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 547 | 548 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 543 | 553 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 548 | 552 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 549 | 552 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 549 | 553 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 550 | 553 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 550 | 550 | 0 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 113 | 668 | 555 |
| ppVar3 | (register, 0x4000, 8) | ? | — | 124 | 666 | 542 |
| iVar1 | (register, 0x4000, 4) | ? | — | 57 | 348 | 291 |
| iVar1 | (register, 0x4000, 4) | ? | — | 204 | 349 | 145 |
| png_ptr | (register, 0x4000, 8) | ? | — | 78 | 669 | 591 |
| image | (register, 0x4000, 8) | ? | — | 57 | 657 | 600 |
| local_28 | (unique, 0x10000165, 8) | ? | — | 571 | 669 | 98 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 571 | 572 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 572 | 578 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 573 | 574 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 211 | 569 | 358 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 569 | 579 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 574 | 578 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 575 | 578 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 575 | 579 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 576 | 579 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 576 | 576 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x395a4c | INDIRECT@0x395a58 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x395a5c | INDIRECT@0x395a68 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x395a4c | INDIRECT@0x395a58 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x395a5c | INDIRECT@0x395a68 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 80

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395924 | — |
| block_1 | BlockNode | B1 | 0x395944 | — |
| block_2 | BlockNode | B2 | 0x395964 | — |
| block_3 | BlockNode | B3 | 0x395a20 | — |
| block_4 | BlockNode | B4 | 0x395998 | — |
| block_5 | BlockNode | B5 | 0x3959f4 | — |
| block_6 | BlockNode | B6 | 0x395a04 | — |
| block_7 | BlockNode | B7 | 0x395a40 | — |
| block_8 | BlockNode | B8 | 0x395a4c | — |
| block_9 | BlockNode | B9 | 0x395a5c | — |
| stmt_0 | StmtNode | load | 0x39593c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39593c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x395940 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x395940 | 3 |
| expr_7 | ExprNode | None (ram, 0x395964, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x395960 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | return | 0x395960 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x395960 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x395960 | 7 |
| expr_15 | ExprNode | (unique, 0x10000095, 8) (const, 0x8164c2, 8) | — | — |
| stmt_16 | StmtNode | call | 0x39598c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x328c30, 8), (unique, 0x10000085, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x39598c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39598c | 10 |
| expr_21 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x3913b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39598c | 11 |
| expr_23 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x3914a4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39598c | 12 |
| expr_25 | ExprNode | (unique, 0x10000085, 8) (const, 0x815314, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x395994 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x395994 | 14 |
| expr_29 | ExprNode | None (ram, 0x395a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x395998 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x395998 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3959a0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3959a0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3959a8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3959a8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3959ac | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x300000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3959bc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3959bc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3959c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31ce60, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3959d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x68... | — | — |
| stmt_52 | StmtNode | assignment | 0x3959d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (unique, 0x10000165, 8), (const, 0x6b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3959d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3959e0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3959e0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3959e4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x319b00, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3959e4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x71, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3959f0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3959f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x395a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3959f0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3959fc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x30... | — | — |
| stmt_72 | StmtNode | assignment | 0x3959fc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000015d, 8), (const, 0x7c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3959fc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x395a00 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x395a00 | 39 |
| expr_79 | ExprNode | None (ram, 0x395a40, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | store | 0x395a08 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x395a08 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x395a08 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x395a08 | 43 |
| expr_87 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x395a0c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x395a0c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x395a0c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x395a0c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x395a0c | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x395a0c | 49 |
| expr_99 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x395a0c | 50 |
| expr_101 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x395a0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x395a0c | 52 |
| expr_105 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000062, 8) | — | — |
| stmt_106 | StmtNode | store | 0x395a10 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x395a10 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | store | 0x395a14 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x395a14 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x395a2c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x395a30 | 58 |
| expr_117 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x68... | — | — |
| stmt_118 | StmtNode | assignment | 0x395a30 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x395a30 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xd5, 4) | — | — |
| stmt_122 | StmtNode | store | 0x395a38 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x395a38 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x395a3c | 63 |
| expr_127 | ExprNode | None (ram, 0x395a5c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x395a40 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x395a48 | 65 |
| expr_131 | ExprNode | None (ram, 0x32a850, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x395a48 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x395a48 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x395a4c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x1000015d, 8), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x395a4c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x395a4c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x395a58 | 71 |
| expr_143 | ExprNode | None (ram, 0x3954ec, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x395a58 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x395a58 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x395a5c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x395a5c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | call | 0x395a68 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x395a68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x395a68 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x395a68 | 79 |
| expr_159 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8164a4, 8) | — | — |
| stmt_160 | StmtNode | return | 0x395a7c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x395a7c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x395a7c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | return | 0x395a7c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39593c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 1 | 0x39593c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x395940 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x395940 | if ((unique, 0x31600, 1)) goto (ram, 0x395964, 1) |  | (ram, 0x395964, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x395960 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x10000095, 8) | inferred |
| 5 | 0x395960 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x395960 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x395960 | (unique, 0x10000095, 8) = copy((const, 0x8164c2, 8)) | (unique, 0x10000095, 8) | (const, 0x8164c2, 8) | inferred |
| 8 | 0x39598c | (register, 0x4000, 8) = (ram, 0x328c30, 8)((unique, 0x10000085, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x328c30, 8), (unique, 0x10000085, 8), (register, 0x4000, 8),... | inferred |
| 9 | 0x39598c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | inferred |
| 10 | 0x39598c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x3913b0, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x3913b0, 8) | inferred |
| 11 | 0x39598c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x3914a4, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x3914a4, 8) | inferred |
| 12 | 0x39598c | (unique, 0x10000085, 8) = copy((const, 0x815314, 8)) | (unique, 0x10000085, 8) | (const, 0x815314, 8) | inferred |
| 13 | 0x395994 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x395994 | if ((unique, 0x31600, 1)) goto (ram, 0x395a20, 1) |  | (ram, 0x395a20, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x395998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x395998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 17 | 0x3959a0 | *((unique, 0xc000, 8)) = (const, 0x8000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8000, 4) | exact |
| 18 | 0x3959a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 19 | 0x3959a8 | *((unique, 0xc000, 8)) = (const, 0x2000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2000, 4) | exact |
| 20 | 0x3959a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a0, 8) | inferred |
| 21 | 0x3959ac | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x300000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x300000, 4) | inferred |
| 22 | 0x3959bc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x3959bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 24 | 0x3959c0 | (ram, 0x31ce60, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x31ce60, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 25 | 0x3959d4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 26 | 0x3959d4 | (stack, 0xffffffffffffffd8, 8) = indirect((unique, 0x10000165, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 8) | (unique, 0x10000165, 8), (const, 0x6b, 4) | inferred |
| 27 | 0x3959d4 | (unique, 0x10000165, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x3959e0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 29 | 0x3959e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3959e4 | (register, 0x4000, 8) = (ram, 0x319b00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319b00, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3959e4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x71, 4) | inferred |
| 32 | 0x3959f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3959f0 | if ((unique, 0x31600, 1)) goto (ram, 0x395a4c, 1) |  | (ram, 0x395a4c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3959f0 | (unique, 0x1000015d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x3959fc | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x3959fc | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x1000015d, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000015d, 8), (const, 0x7c, 4) | inferred |
| 37 | 0x3959fc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7c, 4) | inferred |
| 38 | 0x395a00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x395a00 | if ((unique, 0x31600, 1)) goto (ram, 0x395a40, 1) |  | (ram, 0x395a40, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x395a08 | *((unique, 0x1000011d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x4000, 8) | exact |
| 41 | 0x395a08 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 42 | 0x395a08 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x395a08 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x395a0c | *((unique, 0x1000005a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | exact |
| 45 | 0x395a0c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 46 | 0x395a0c | *((unique, 0x1000016d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 8) | exact |
| 47 | 0x395a0c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 48 | 0x395a0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x395a0c | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x395a0c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x395a0c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x395a0c | (unique, 0x1000016d, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000062, 8) | inferred |
| 53 | 0x395a10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 54 | 0x395a10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x395a14 | *((unique, 0x100000fd, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (register, 0x4000, 8) | exact |
| 56 | 0x395a14 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x395a2c | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x395a30 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 59 | 0x395a30 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4) | inferred |
| 60 | 0x395a30 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xd5, 4) | inferred |
| 61 | 0x395a38 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 62 | 0x395a38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x395a3c | branch((ram, 0x395a5c, 1)) |  | (ram, 0x395a5c, 1) | inferred |
| 64 | 0x395a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 65 | 0x395a48 | (ram, 0x32a850, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32a850, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x395a48 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | inferred |
| 67 | 0x395a48 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4) | inferred |
| 68 | 0x395a4c | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x1000015d, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000015d, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 69 | 0x395a4c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 70 | 0x395a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 71 | 0x395a58 | (ram, 0x3954ec, 8)((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3954ec, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, ... | inferred |
| 72 | 0x395a58 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | inferred |
| 73 | 0x395a58 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4) | inferred |
| 74 | 0x395a5c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 75 | 0x395a5c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 76 | 0x395a68 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8) | inferred |
| 77 | 0x395a68 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4) | inferred |
| 78 | 0x395a68 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4) | inferred |
| 79 | 0x395a68 | (unique, 0x1000008d, 8) = copy((const, 0x8164a4, 8)) | (unique, 0x1000008d, 8) | (const, 0x8164a4, 8) | inferred |
| 80 | 0x395a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x395a7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 82 | 0x395a7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x395a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x395924\n0x395940"]
    BB1["Block 1\n0x395944\n0x395960"]
    BB2["Block 2\n0x395964\n0x395994"]
    BB3["Block 3\n0x395a20\n0x395a3c"]
    BB4["Block 4\n0x395998\n0x3959f0"]
    BB5["Block 5\n0x3959f4\n0x395a00"]
    BB6["Block 6\n0x395a04\n0x395a7c"]
    BB7["Block 7\n0x395a40\n0x395a48"]
    BB8["Block 8\n0x395a4c\n0x395a58"]
    BB9["Block 9\n0x395a5c\n0x395a7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395924 | 0x395940 | 0 | 2 |
| 1 | 0x395944 | 0x395960 | 1 | 0 |
| 2 | 0x395964 | 0x395994 | 1 | 2 |
| 3 | 0x395a20 | 0x395a3c | 1 | 1 |
| 4 | 0x395998 | 0x3959f0 | 1 | 2 |
| 5 | 0x3959f4 | 0x395a00 | 1 | 2 |
| 6 | 0x395a04 | 0x395a7c | 1 | 0 |
| 7 | 0x395a40 | 0x395a48 | 1 | 1 |
| 8 | 0x395a4c | 0x395a58 | 2 | 1 |
| 9 | 0x395a5c | 0x395a7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x395924\n0x395943"]
    BB1["Block 1\n0x395944\n0x395963"]
    BB2["Block 2\n0x395964\n0x395997"]
    BB3["Block 3\n0x395998\n0x3959f3"]
    BB4["Block 4\n0x3959f4\n0x395a03"]
    BB5["Block 5\n0x395a04\n0x395a1f"]
    BB6["Block 6\n0x395a20\n0x395a3f"]
    BB7["Block 7\n0x395a40\n0x395a4b"]
    BB8["Block 8\n0x395a4c\n0x395a5b"]
    BB9["Block 9\n0x395a5c\n0x395a6b"]
    BB10["Block 10\n0x395a6c\n0x395a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395924 | 0x395943 | 8 |
| 1 | 0x395944 | 0x395963 | 8 |
| 2 | 0x395964 | 0x395997 | 13 |
| 3 | 0x395998 | 0x3959f3 | 23 |
| 4 | 0x3959f4 | 0x395a03 | 4 |
| 5 | 0x395a04 | 0x395a1f | 7 |
| 6 | 0x395a20 | 0x395a3f | 8 |
| 7 | 0x395a40 | 0x395a4b | 3 |
| 8 | 0x395a4c | 0x395a5b | 4 |
| 9 | 0x395a5c | 0x395a6b | 4 |
| 10 | 0x395a6c | 0x395a7f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ce60, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b00, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a850, 8) |
| call_arg | callee: (ram, 0x3954ec, 8) |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_read_init["png_image_read_init"]
    png_image_begin_read_from_stdio_caller["png_image_begin_read_from_stdio"]
    png_image_begin_read_from_stdio_caller --> png_image_read_init
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> png_image_read_init
    png_image_begin_read_from_memory_caller["png_image_begin_read_from_memory"]
    png_image_begin_read_from_memory_caller --> png_image_read_init
    png_image_error_callee["png_image_error"]
    png_image_read_init -->|"call"| png_image_error_callee
    png_create_png_struct_callee["png_create_png_struct"]
    png_image_read_init -->|"call"| png_create_png_struct_callee
    png_set_read_fn_callee["png_set_read_fn"]
    png_image_read_init -->|"call"| png_set_read_fn_callee
    memset_callee["memset"]
    png_image_read_init -->|"call"| memset_callee
    png_create_info_struct_callee["png_create_info_struct"]
    png_image_read_init -->|"call"| png_create_info_struct_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_image_read_init -->|"call"| png_malloc_warn_callee
    memset_callee["memset"]
    png_image_read_init -->|"call"| memset_callee
    png_destroy_info_struct_callee["png_destroy_info_struct"]
    png_image_read_init -->|"call"| png_destroy_info_struct_callee
    png_destroy_read_struct_callee["png_destroy_read_struct"]
    png_image_read_init -->|"call"| png_destroy_read_struct_callee
    png_image_error_callee["png_image_error"]
    png_image_read_init -->|"call"| png_image_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_begin_read_from_stdio` | `—` | `0x395894` |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `png_image_begin_read_from_memory` | `—` | `0x395c4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_error` | `—` | `0x31f2f0` | `0x395960` | No | Yes | png_image_error |
| `png_create_png_struct` | `—` | `0x328c30` | `0x39598c` | No | Yes | png_create_png_struct |
| `png_set_read_fn` | `—` | `0x31ce60` | `0x3959c0` | No | Yes | png_set_read_fn |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3959d4` | No | Yes | memset |
| `png_create_info_struct` | `—` | `0x319b00` | `0x3959e4` | No | Yes | png_create_info_struct |
| `png_malloc_warn` | `—` | `0x325120` | `0x3959fc` | No | Yes | png_malloc_warn |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x395a30` | No | Yes | memset |
| `png_destroy_info_struct` | `—` | `0x32a850` | `0x395a48` | No | Yes | png_destroy_info_struct |
| `png_destroy_read_struct` | `—` | `0x3954ec` | `0x395a58` | No | No |  |
| `png_image_error` | `—` | `0x31f2f0` | `0x395a68` | No | Yes | png_image_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a198` | — | — | INDIRECTION | No | Yes |
| `0x894eb0` | — | — | DATA | No | Yes |
| `0x3958c0` | png_image_begin_read_from_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395bbc` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395c84` | png_image_begin_read_from_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
