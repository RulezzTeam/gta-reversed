# Function: `png_image_write_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6da8` |
| **Signature** | `int png_image_write_init(png_imagep image)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x3a6da8` .. `0x3a6ec7` |

## Function Metadata

**Comment:**

pngwrite.c:1468
DWARF DIE: 18929a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6da8
 * Signature: int png_image_write_init(png_imagep image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_png_struct @ 0x328c30 | (global)
 * CALLEE: png_set_write_fn @ 0x326010 | (global)
 * CALLEE: png_create_info_struct @ 0x319b00 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_destroy_info_struct @ 0x32a850 | (global)
 * CALLEE: png_destroy_write_struct @ 0x3a66b4 | (global)
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * TYPE: typedef png_infop png_info * | typedef png_infop png_info
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_controlp png_control * | typedef png_controlp png_control
 * TYPE: int | int
 * TYPE: png_struct * | png_struct
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 */

/* pngwrite.c:1468
   DWARF DIE: 18929a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_write_init(png_imagep image)

{
  int iVar1;
  png_structp png_ptr;
  png_infop ppVar2;
  png_controlp ppVar3;
  png_infop local_38;
  png_struct *local_28;
  
                    /* Unresolved local var: png_structp png_ptr@[???] */
                    /* Begin: inline png_structp png_create_write_struct(png_const_charp
                       user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr
                       warn_fn)
                       Begin: inline png_structp png_create_write_struct_2(png_const_charp
                       user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr
                       warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
                       Unresolved local var: png_structrp png_ptr@[???] */
  png_ptr = png_create_png_struct
                      ("1.6.34",image,png_safe_error,png_safe_warning,(png_voidp)0x0,
                       (png_malloc_ptr)0x0,(png_free_ptr)0x0);
  if (png_ptr == (png_structp)0x0) {
    local_28 = (png_structp)0x0;
  }
  else {
    png_ptr->zlib_text_strategy = 0;
    png_ptr->zlib_text_window_bits = 0xf;
    png_ptr->zlib_text_mem_level = 8;
    png_ptr->zlib_method = 8;
    png_ptr->zlib_window_bits = 0xf;
    png_ptr->zbuffer_size = 0x2000;
    png_ptr->zlib_level = -1;
    png_ptr->zlib_text_level = -1;
    png_ptr->zlib_text_method = 8;
    png_ptr->zlib_mem_level = 8;
    png_ptr->zlib_strategy = 1;
    png_ptr->flags = png_ptr->flags | 0x200000;
    png_set_write_fn(png_ptr,(png_voidp)0x0,(png_rw_ptr)0x0,(png_flush_ptr)0x0);
    local_28 = png_ptr;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: png_infop info_ptr@[???] */
    ppVar2 = png_create_info_struct(png_ptr);
    local_38 = ppVar2;
    if (ppVar2 != (png_infop)0x0) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: png_controlp control@[???] */
      ppVar3 = png_malloc_warn(png_ptr,0x30);
      if (ppVar3 != (png_controlp)0x0) {
        ppVar3->png_ptr = png_ptr;
        ppVar3->info_ptr = ppVar2;
        ppVar3->memory = (png_const_bytep)0x0;
        ppVar3->error_buf = (png_voidp)0x0;
        *(undefined8 *)&ppVar3->field_0x28 = 0;
        ppVar3->size = 0;
        ppVar3->field_0x28 = 1;
        image->opaque = ppVar3;
        return 1;
      }
      png_destroy_info_struct(png_ptr,&local_38);
    }
    png_destroy_write_struct(&local_28,(png_infopp)0x0);
  }
  iVar1 = png_image_error(image,"png_image_write_: out of memory");
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328c30, 8), (unique, 0x10000089, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1 | `0x3a6de8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3a6de8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x3913b0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a6de8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x3914a4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6de8` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x815314, 8)` | Direct copy/assignment of a value |
| 5 | `0x3a6df0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3a6df0` | **CBRANCH** | `` | `(ram, 0x3a6e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a6dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3a6dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a6e10` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200000, 4)` | Bitwise OR |
| 10 | `0x3a6e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x3a6e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a6e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xf, 4)` | Store value to memory address |
| 13 | `0x3a6e28` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a6e28` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a6e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x8, 4)` | Store value to memory address |
| 16 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x8, 4)` | Store value to memory address |
| 17 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x2000, 4)` | Store value to memory address |
| 18 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x8, 4)` | Store value to memory address |
| 20 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xf, 4)` | Store value to memory address |
| 23 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x8, 4)` | Store value to memory address |
| 29 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a6e2c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x1, 4)` | Store value to memory address |
| 32 | `0x3a6e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 33 | `0x3a6e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a6e34` | **CALL** | `` | `(ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 35 | `0x3a6e40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319b00, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3a6e40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(unique, 0x100001b9, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a6e40` | **COPY** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x3a6e4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3a6e4c` | **CBRANCH** | `` | `(ram, 0x3a6e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a6e4c` | **COPY** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x3a6e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x30, 8)` | Direct function call |
| 42 | `0x3a6e58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100001b1, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a6e58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a6e5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3a6e5c` | **CBRANCH** | `` | `(ram, 0x3a6e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3a6e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x3a6e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x3a6e68` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a6e68` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x3a6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3a6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x3a6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x3a6e6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a6e6c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a6e6c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3a6e6c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a6e6c` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 59 | `0x3a6e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x3a6e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3a6e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x3a6e74` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3a6e7c` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x3a6e80` | **BRANCH** | `` | `(ram, 0x3a6e9c, 1)` | Unconditional jump to target address |
| 65 | `0x3a6e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3a6e8c` | **CALL** | `` | `(ram, 0x32a850, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 67 | `0x3a6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3a6e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3a6e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100001b1, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3a6e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3a6e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3a6e98` | **CALL** | `` | `(ram, 0x3a66b4, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 73 | `0x3a6e98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3a6e98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3a6e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a6e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3a6ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x10000091, 8)` | Direct function call |
| 78 | `0x3a6ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3a6ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3a6ea8` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x81822b, 8)` | Direct copy/assignment of a value |
| 81 | `0x3a6ec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3a6ec4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 83 | `0x3a6ec4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 84 | `0x3a6ec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x100001b1, 8) | ? | — | 517 | 633 | 116 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 514 | 514 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 514 | 522 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 517 | 518 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 518 | 521 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 519 | 521 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 519 | 522 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 520 | 522 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 520 | 520 | 0 |
| image | (register, 0x4000, 8) | ? | — | 42 | 607 | 565 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 85 | 633 | 548 |
| ppVar3 | (register, 0x4000, 8) | ? | — | 96 | 616 | 520 |
| iVar1 | (register, 0x4000, 4) | ? | — | 175 | 305 | 130 |
| local_28 | (unique, 0x100001b9, 8) | ? | — | 536 | 634 | 98 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 536 | 541 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 537 | 538 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 179 | 542 | 363 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 538 | 541 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 539 | 541 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 539 | 542 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 540 | 542 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 540 | 540 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 42 | 634 | 592 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a6e90 | INDIRECT@0x3a6e98 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a6e9c | INDIRECT@0x3a6ea8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x3a6e90 | INDIRECT@0x3a6e98 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x3a6e9c | INDIRECT@0x3a6ea8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 75

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6da8 | — |
| block_1 | BlockNode | B1 | 0x3a6e7c | — |
| block_2 | BlockNode | B2 | 0x3a6df4 | — |
| block_3 | BlockNode | B3 | 0x3a6e50 | — |
| block_4 | BlockNode | B4 | 0x3a6e60 | — |
| block_5 | BlockNode | B5 | 0x3a6e84 | — |
| block_6 | BlockNode | B6 | 0x3a6e90 | — |
| block_7 | BlockNode | B7 | 0x3a6e9c | — |
| stmt_0 | StmtNode | call | 0x3a6de8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328c30, 8), (unique, 0x10000089, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x3a6de8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a6de8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x3913b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6de8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x3914a4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a6de8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000089, 8) (const, 0x815314, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6df0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a6df0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a6e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3a6dfc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6dfc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a6e10 | 9 |
| expr_19 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x3a6e24 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a6e24 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3a6e28 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xf, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a6e28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a6e28 | 14 |
| expr_29 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3a6e28 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | store | 0x3a6e2c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3a6e2c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x2000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3a6e2c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | store | 0x3a6e2c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a6e2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a6e2c | 21 |
| expr_43 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3a6e2c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a6e2c | 23 |
| expr_47 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a6e2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3a6e2c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a6e2c | 26 |
| expr_53 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a6e2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x20c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3a6e2c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a6e2c | 29 |
| expr_59 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a6e2c | 30 |
| expr_61 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x204, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3a6e2c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3a6e30 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a6e30 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3a6e34 | 34 |
| expr_69 | ExprNode | None (ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0,... | — | — |
| stmt_70 | StmtNode | call | 0x3a6e40 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x319b00, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a6e40 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (unique, 0x100001b9, 8), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a6e40 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a6e4c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3a6e4c | 39 |
| expr_79 | ExprNode | None (ram, 0x3a6e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a6e4c | 40 |
| expr_81 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3a6e58 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x30... | — | — |
| stmt_84 | StmtNode | assignment | 0x3a6e58 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100001b1, 8), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a6e58 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a6e5c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3a6e5c | 45 |
| expr_91 | ExprNode | None (ram, 0x3a6e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3a6e68 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3a6e68 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a6e68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a6e68 | 49 |
| expr_99 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3a6e6c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3a6e6c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3a6e6c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3a6e6c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a6e6c | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a6e6c | 55 |
| expr_111 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a6e6c | 56 |
| expr_113 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a6e6c | 57 |
| expr_115 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a6e6c | 58 |
| expr_117 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000057, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3a6e70 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a6e70 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3a6e74 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a6e74 | 62 |
| expr_125 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a6e7c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3a6e80 | 64 |
| expr_129 | ExprNode | None (ram, 0x3a6e9c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a6e84 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x3a6e8c | 66 |
| expr_133 | ExprNode | None (ram, 0x32a850, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a6e8c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a6e8c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a6e90 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100001b1, 8), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3a6e90 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3a6e90 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x3a6e98 | 72 |
| expr_145 | ExprNode | None (ram, 0x3a66b4, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a6e98 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a6e98 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a6e9c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3a6e9c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | call | 0x3a6ea8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x3a6ea8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a6ea8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a6ea8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000091, 8) (const, 0x81822b, 8) | — | — |
| stmt_162 | StmtNode | return | 0x3a6ec4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a6ec4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a6ec4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | return | 0x3a6ec4 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6de8 | (register, 0x4000, 8) = (ram, 0x328c30, 8)((unique, 0x10000089, 8), (register, 0x4000, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x328c30, 8), (unique, 0x10000089, 8), (register, 0x4000, 8),... | inferred |
| 1 | 0x3a6de8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | inferred |
| 2 | 0x3a6de8 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x3913b0, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x3913b0, 8) | inferred |
| 3 | 0x3a6de8 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x3914a4, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x3914a4, 8) | inferred |
| 4 | 0x3a6de8 | (unique, 0x10000089, 8) = copy((const, 0x815314, 8)) | (unique, 0x10000089, 8) | (const, 0x815314, 8) | inferred |
| 5 | 0x3a6df0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a6df0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6e7c, 1) |  | (ram, 0x3a6e7c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3a6dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3a6dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 9 | 0x3a6e10 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200000, 4) | inferred |
| 10 | 0x3a6e24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x3a6e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 12 | 0x3a6e28 | *((unique, 0x10000159, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xf, 4) | exact |
| 13 | 0x3a6e28 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 14 | 0x3a6e28 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 15 | 0x3a6e28 | *((unique, 0x10000161, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x8, 4) | exact |
| 16 | 0x3a6e2c | *((unique, 0x10000169, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x8, 4) | exact |
| 17 | 0x3a6e2c | *((unique, 0x10000179, 8)) = (const, 0x2000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x2000, 4) | exact |
| 18 | 0x3a6e2c | *((unique, 0x10000189, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x3a6e2c | *((unique, 0x10000199, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x8, 4) | exact |
| 20 | 0x3a6e2c | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 21 | 0x3a6e2c | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 22 | 0x3a6e2c | *((unique, 0x10000171, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xf, 4) | exact |
| 23 | 0x3a6e2c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 24 | 0x3a6e2c | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 25 | 0x3a6e2c | *((unique, 0x10000181, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x3a6e2c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 27 | 0x3a6e2c | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 28 | 0x3a6e2c | *((unique, 0x10000191, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x8, 4) | exact |
| 29 | 0x3a6e2c | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 30 | 0x3a6e2c | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x204, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x204, 8) | inferred |
| 31 | 0x3a6e2c | *((unique, 0x100001a1, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x1, 4) | exact |
| 32 | 0x3a6e30 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 33 | 0x3a6e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 34 | 0x3a6e34 | (ram, 0x326010, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 35 | 0x3a6e40 | (register, 0x4000, 8) = (ram, 0x319b00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319b00, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3a6e40 | (stack, 0xffffffffffffffd8, 8) = indirect((unique, 0x100001b9, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 8) | (unique, 0x100001b9, 8), (const, 0x55, 4) | inferred |
| 37 | 0x3a6e40 | (unique, 0x100001b9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3a6e4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3a6e4c | if ((unique, 0x31600, 1)) goto (ram, 0x3a6e90, 1) |  | (ram, 0x3a6e90, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3a6e4c | (unique, 0x100001b1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x3a6e58 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x3a6e58 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x100001b1, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100001b1, 8), (const, 0x60, 4) | inferred |
| 43 | 0x3a6e58 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x60, 4) | inferred |
| 44 | 0x3a6e5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3a6e5c | if ((unique, 0x31600, 1)) goto (ram, 0x3a6e84, 1) |  | (ram, 0x3a6e84, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x3a6e68 | *((unique, 0x10000121, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4000, 8) | exact |
| 47 | 0x3a6e68 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 48 | 0x3a6e68 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3a6e68 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3a6e6c | *((unique, 0x1000004f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | exact |
| 51 | 0x3a6e6c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 52 | 0x3a6e6c | *((unique, 0x100001c1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 8) | exact |
| 53 | 0x3a6e6c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 54 | 0x3a6e6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x3a6e6c | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x3a6e6c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x3a6e6c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x3a6e6c | (unique, 0x100001c1, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000057, 8) | inferred |
| 59 | 0x3a6e70 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 60 | 0x3a6e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x3a6e74 | *((unique, 0x10000109, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (register, 0x4000, 8) | exact |
| 62 | 0x3a6e74 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3a6e7c | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x3a6e80 | branch((ram, 0x3a6e9c, 1)) |  | (ram, 0x3a6e9c, 1) | inferred |
| 65 | 0x3a6e84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 66 | 0x3a6e8c | (ram, 0x32a850, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32a850, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x3a6e8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | inferred |
| 68 | 0x3a6e8c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4) | inferred |
| 69 | 0x3a6e90 | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x100001b1, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100001b1, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 70 | 0x3a6e90 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 71 | 0x3a6e90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 72 | 0x3a6e98 | (ram, 0x3a66b4, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3a66b4, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3a6e98 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | inferred |
| 74 | 0x3a6e98 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa4, 4) | inferred |
| 75 | 0x3a6e9c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 76 | 0x3a6e9c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 77 | 0x3a6ea8 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (unique, 0x10000091, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (unique, 0x10000091, 8) | inferred |
| 78 | 0x3a6ea8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4) | inferred |
| 79 | 0x3a6ea8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xaf, 4) | inferred |
| 80 | 0x3a6ea8 | (unique, 0x10000091, 8) = copy((const, 0x81822b, 8)) | (unique, 0x10000091, 8) | (const, 0x81822b, 8) | inferred |
| 81 | 0x3a6ec4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3a6ec4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 83 | 0x3a6ec4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 84 | 0x3a6ec4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6da8\n0x3a6df0"]
    BB1["Block 1\n0x3a6e7c\n0x3a6e80"]
    BB2["Block 2\n0x3a6df4\n0x3a6e4c"]
    BB3["Block 3\n0x3a6e50\n0x3a6e5c"]
    BB4["Block 4\n0x3a6e60\n0x3a6ec4"]
    BB5["Block 5\n0x3a6e84\n0x3a6e8c"]
    BB6["Block 6\n0x3a6e90\n0x3a6e98"]
    BB7["Block 7\n0x3a6e9c\n0x3a6ec4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6da8 | 0x3a6df0 | 0 | 2 |
| 1 | 0x3a6e7c | 0x3a6e80 | 1 | 1 |
| 2 | 0x3a6df4 | 0x3a6e4c | 1 | 2 |
| 3 | 0x3a6e50 | 0x3a6e5c | 1 | 2 |
| 4 | 0x3a6e60 | 0x3a6ec4 | 1 | 0 |
| 5 | 0x3a6e84 | 0x3a6e8c | 1 | 1 |
| 6 | 0x3a6e90 | 0x3a6e98 | 2 | 1 |
| 7 | 0x3a6e9c | 0x3a6ec4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6da8\n0x3a6df3"]
    BB1["Block 1\n0x3a6df4\n0x3a6e4f"]
    BB2["Block 2\n0x3a6e50\n0x3a6e5f"]
    BB3["Block 3\n0x3a6e60\n0x3a6e7b"]
    BB4["Block 4\n0x3a6e7c\n0x3a6e83"]
    BB5["Block 5\n0x3a6e84\n0x3a6e8f"]
    BB6["Block 6\n0x3a6e90\n0x3a6e9b"]
    BB7["Block 7\n0x3a6e9c\n0x3a6eaf"]
    BB8["Block 8\n0x3a6eb0\n0x3a6ec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6da8 | 0x3a6df3 | 19 |
| 1 | 0x3a6df4 | 0x3a6e4f | 23 |
| 2 | 0x3a6e50 | 0x3a6e5f | 4 |
| 3 | 0x3a6e60 | 0x3a6e7b | 7 |
| 4 | 0x3a6e7c | 0x3a6e83 | 2 |
| 5 | 0x3a6e84 | 0x3a6e8f | 3 |
| 6 | 0x3a6e90 | 0x3a6e9b | 3 |
| 7 | 0x3a6e9c | 0x3a6eaf | 5 |
| 8 | 0x3a6eb0 | 0x3a6ec7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326010, 8) |
| call_arg | callee: (ram, 0x319b00, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| call_arg | callee: (ram, 0x32a850, 8) |
| call_arg | callee: (ram, 0x3a66b4, 8) |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_write_init["png_image_write_init"]
    png_image_write_to_memory_caller["png_image_write_to_memory"]
    png_image_write_to_memory_caller --> png_image_write_init
    png_image_write_to_stdio_caller["png_image_write_to_stdio"]
    png_image_write_to_stdio_caller --> png_image_write_init
    png_create_png_struct_callee["png_create_png_struct"]
    png_image_write_init -->|"call"| png_create_png_struct_callee
    png_set_write_fn_callee["png_set_write_fn"]
    png_image_write_init -->|"call"| png_set_write_fn_callee
    png_create_info_struct_callee["png_create_info_struct"]
    png_image_write_init -->|"call"| png_create_info_struct_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_image_write_init -->|"call"| png_malloc_warn_callee
    png_destroy_info_struct_callee["png_destroy_info_struct"]
    png_image_write_init -->|"call"| png_destroy_info_struct_callee
    png_destroy_write_struct_callee["png_destroy_write_struct"]
    png_image_write_init -->|"call"| png_destroy_write_struct_callee
    png_image_error_callee["png_image_error"]
    png_image_write_init -->|"call"| png_image_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_to_memory` | `—` | `0x3a6c7c` |
| `png_image_write_to_stdio` | `—` | `0x3a6f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_png_struct` | `—` | `0x328c30` | `0x3a6de8` | No | Yes | png_create_png_struct |
| `png_set_write_fn` | `—` | `0x326010` | `0x3a6e34` | No | Yes | png_set_write_fn |
| `png_create_info_struct` | `—` | `0x319b00` | `0x3a6e40` | No | Yes | png_create_info_struct |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a6e58` | No | Yes | png_malloc_warn |
| `png_destroy_info_struct` | `—` | `0x32a850` | `0x3a6e8c` | No | Yes | png_destroy_info_struct |
| `png_destroy_write_struct` | `—` | `0x3a66b4` | `0x3a6e98` | No | No |  |
| `png_image_error` | `—` | `0x31f2f0` | `0x3a6ea8` | No | Yes | png_image_error |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a798` | — | — | INDIRECTION | No | Yes |
| `0x896738` | — | — | DATA | No | Yes |
| `0x3a6cd8` | png_image_write_to_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6f58` | png_image_write_to_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
