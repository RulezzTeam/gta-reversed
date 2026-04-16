# Function: `png_create_png_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b9c8` |
| **Signature** | `png_structp png_create_png_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)` |
| **Return Type** | `typedef png_structp png_struct *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x38b9c8` .. `0x38bb33` |

## Function Metadata

**Comment:**

png.c:249
DWARF DIE: 168850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b9c8
 * Signature: png_structp png_create_png_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_set_mem_fn @ 0x326890 | (global)
 * CALLEE: png_set_error_fn @ 0x319930 | (global)
 * CALLEE: setjmp @ 0x3192e0 | <EXTERNAL>
 * CALLEE: png_user_version_check @ 0x38b89c | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_free_ptr _func_void_png_structp_png_voidp * | typedef png_free_ptr _func_void_png_structp_png_voidp
 * TYPE: int | int
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_struct png_struct_def | typedef png_struct png_struct_def
 * TYPE: long | long
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 * TYPE: typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t
 */

/* png.c:249
   DWARF DIE: 168850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_structp
png_create_png_struct
          (png_const_charp user_png_ver,png_voidp error_ptr,png_error_ptr error_fn,
          png_error_ptr warn_fn,png_voidp mem_ptr,png_malloc_ptr malloc_fn,png_free_ptr free_fn)

{
  long lVar1;
  int iVar2;
  png_structp __dest;
  __jmp_buf_tag _Stack_688;
  png_struct pStack_588;
  long local_68;
  
                    /* Unresolved local var: jmp_buf create_jmp_buf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: png_struct.conflict create_struct@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  memset(&pStack_588,0,0x520);
  pStack_588.user_width_max = 1000000;
  pStack_588.user_height_max = 1000000;
  pStack_588.user_chunk_cache_max = 1000;
  pStack_588.user_chunk_malloc_max = 8000000;
  png_set_mem_fn(&pStack_588,mem_ptr,malloc_fn,free_fn);
  png_set_error_fn(&pStack_588,error_ptr,error_fn,warn_fn);
  iVar2 = setjmp(&_Stack_688);
  if (iVar2 == 0) {
    pStack_588.jmp_buf_size = 0;
    pStack_588.longjmp_fn = longjmp;
    pStack_588.jmp_buf_ptr = _Stack_688.__jmpbuf;
    iVar2 = png_user_version_check(&pStack_588,user_png_ver);
    if (iVar2 != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_structrp png_ptr@[???] */
      __dest = png_malloc_warn(&pStack_588,0x520);
      if (__dest != (png_structp)0x0) {
        pStack_588.zstream.zalloc = png_zalloc;
        pStack_588.zstream.zfree = png_zfree;
        pStack_588.jmp_buf_ptr = (jmp_buf *)0x0;
        pStack_588.jmp_buf_size = 0;
        pStack_588.longjmp_fn = (png_longjmp_ptr)0x0;
        pStack_588.zstream.opaque = __dest;
        memcpy(__dest,&pStack_588,0x520);
      }
      goto LAB_0038ba88;
    }
  }
  __dest = (png_structp)0x0;
LAB_0038ba88:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return __dest;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b9e8` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x38b9ec` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x38b9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x38b9ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 4 | `0x38b9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38ba20` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x38ba20` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38ba20` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38ba20` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x38ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38ba20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38ba40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38ba50` | **PIECE** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffecc, 4)` | Concatenate two values into a larger one |
| 15 | `0x38ba50` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0xf4240, 4)` | Direct copy/assignment of a value |
| 16 | `0x38ba50` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0xf4240, 4)` | Direct copy/assignment of a value |
| 17 | `0x38ba54` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 18 | `0x38ba58` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x7a1200, 8)` | Direct copy/assignment of a value |
| 19 | `0x38ba5c` | **CALL** | `` | `(ram, 0x326890, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (reg...` | Direct function call |
| 20 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38ba5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38ba5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38ba60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa78, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x38ba70` | **CALL** | `` | `(ram, 0x319930, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 32 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38ba70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38ba70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38ba74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff978, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x38ba78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff978, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x38ba7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x38ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x38ba7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x38ba80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x38ba80` | **CBRANCH** | `` | `(ram, 0x38babc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x38ba84` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x38ba84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x38ba88` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 69 | `0x38ba88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x38ba88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x38ba88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x38ba88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 82 | `0x38ba90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 83 | `0x38ba94` | **CBRANCH** | `` | `(ram, 0x38bb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x38ba98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 85 | `0x38bab8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x38bac0` | **COPY** | `(stack, 0xfffffffffffffb88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x38bacc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa78, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x38bad4` | **PTRSUB** | `(stack, 0xfffffffffffffb78, 8)` | `(const, 0x0, 8), (const, 0xe3e190, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x38bad8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38b89c, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(unique, 0x100000f3, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x38bad8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x38bad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x38bad8` | **COPY** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000010b, 8)` | Direct copy/assignment of a value |
| 101 | `0x38bad8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x38badc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x38badc` | **CBRANCH** | `` | `(ram, 0x38ba84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x38bae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa78, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x38bae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (unique, 0x23700, 8), (const, 0x520, 8)` | Direct function call |
| 106 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x38bae8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x38bae8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x38baf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x38baf0` | **CBRANCH** | `` | `(ram, 0x38ba88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x38bb08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa78, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x38bb14` | **PTRSUB** | `(stack, 0xfffffffffffffc30, 8)` | `(const, 0x0, 8), (const, 0x38b7a4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x38bb18` | **PTRSUB** | `(stack, 0xfffffffffffffc38, 8)` | `(const, 0x0, 8), (const, 0x38b7e8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x38bb20` | **COPY** | `(stack, 0xfffffffffffffb80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x38bb20` | **COPY** | `(stack, 0xfffffffffffffb88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x38bb24` | **COPY** | `(stack, 0xfffffffffffffb78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x38bb28` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 125 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(unique, 0x100000fb, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x38bb28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x38bb28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x38bb28` | **COPY** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 136 | `0x38bb2c` | **BRANCH** | `` | `(ram, 0x38ba88, 1)` | Unconditional jump to target address |
| 137 | `0x38bb30` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 138 | `0x38bb30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 139 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffb78, 8)` | `(stack, 0xfffffffffffffb78, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 8)` | `(stack, 0xfffffffffffffb80, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 8)` | `(stack, 0xfffffffffffffb88, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 8)` | `(stack, 0xfffffffffffffc40, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 8)` | `(stack, 0xfffffffffffffecc, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x38bb30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x38bb30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| free_fn | (register, 0x4030, 8) | ? | — | 111 | 111 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 228 | 229 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 240 | 782 | 542 |
| __dest | (register, 0x4098, 8) | ? | — | 158 | 530 | 372 |
| __dest | (register, 0x4098, 8) | ? | — | 142 | 530 | 388 |
| pStack_588 | (unique, 0x100000f3, 8) | ? | — | 561 | 781 | 220 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 557 | 557 | 0 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 557 | 558 | 1 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 558 | 559 | 1 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 559 | 560 | 1 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 560 | 566 | 6 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 565 | 566 | 1 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 564 | 565 | 1 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 561 | 566 | 5 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 562 | 565 | 3 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 277 | 563 | 286 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 563 | 565 | 2 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | ? | — | 564 | 564 | 0 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 45 | 304 | 259 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 637 | 591 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 637 | 638 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 638 | 639 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 639 | 640 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 640 | 646 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 645 | 646 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 151 | 645 | 494 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 641 | 646 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 642 | 645 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 643 | 645 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 644 | 644 | 0 |
| user_png_ver | (register, 0x4000, 8) | ? | — | 228 | 228 | 0 |
| error_ptr | (register, 0x4008, 8) | ? | — | 123 | 123 | 0 |
| error_fn | (register, 0x4010, 8) | ? | — | 123 | 123 | 0 |
| warn_fn | (register, 0x4018, 8) | ? | — | 123 | 123 | 0 |
| mem_ptr | (register, 0x4020, 8) | ? | — | 111 | 111 | 0 |
| malloc_fn | (register, 0x4028, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| free_fn | typedef png_free_ptr _func_void_png_structp_png_voidp * | 1 |
| user_png_ver | typedef png_const_charp char * | 1 |
| error_ptr | typedef png_voidp void * | 1 |
| error_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| warn_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| mem_ptr | typedef png_voidp void * | 1 |
| malloc_fn | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | typedef png_structp png_struct * | (register, 0x4000, 8) |
| user_png_ver | typedef png_const_charp char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x4098, 8) | 0x38ba88 | COPY@0x38ba98 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | 0x38ba84 | MULTIEQUAL@0x38ba88 |
| pStack_588 | (stack, 0xfffffffffffffb80, 8) | 0x38ba88 | INDIRECT@0x38bb30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38ba84 | MULTIEQUAL@0x38ba88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38ba88 | INT_EQUAL@0x38ba90, INDIRECT@0x38bb30 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 74

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b9c8 | — |
| block_1 | BlockNode | B1 | 0x38babc | — |
| block_2 | BlockNode | B2 | 0x38bae0 | — |
| block_3 | BlockNode | B3 | 0x38baf4 | — |
| block_4 | BlockNode | B4 | 0x38ba84 | — |
| block_5 | BlockNode | B5 | 0x38ba88 | — |
| block_6 | BlockNode | B6 | 0x38bb30 | — |
| block_7 | BlockNode | B7 | 0x38ba98 | — |
| stmt_0 | StmtNode | call | 0x38b9e8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b9ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38b9ec | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b9ec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b9fc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38ba20 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x520... | — | — |
| stmt_12 | StmtNode | assignment | 0x38ba20 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ba20 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38ba20 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0x4b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38ba20 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ba20 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38ba20 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38ba20 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38ba40 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38ba50 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x38ba50 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffecc, 4) (const, 0xf4240, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38ba50 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffed0, 4) (const, 0xf4240, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38ba54 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffed4, 4) (const, 0x3e8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38ba58 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffed8, 8) (const, 0x7a1200, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38ba5c | 19 |
| expr_39 | ExprNode | None (ram, 0x326890, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (regist... | — | — |
| stmt_40 | StmtNode | assignment | 0x38ba5c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0x6f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38ba5c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0x6f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38ba5c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0x6f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38ba5c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x6f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38ba5c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x6f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38ba5c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0x6f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38ba5c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0x6f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38ba5c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x6f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38ba5c | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x6f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38ba5c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38ba60 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | — | — |
| stmt_62 | StmtNode | call | 0x38ba70 | 31 |
| expr_63 | ExprNode | None (ram, 0x319930, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_64 | StmtNode | assignment | 0x38ba70 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38ba70 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38ba70 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38ba70 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38ba70 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x7b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38ba70 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38ba70 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0x7b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38ba70 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38ba70 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38ba70 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38ba74 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff978, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38ba78 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff978, 8) | — | — |
| stmt_88 | StmtNode | call | 0x38ba7c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x3192e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38ba7c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38ba7c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38ba7c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38ba7c | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38ba7c | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38ba7c | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38ba7c | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38ba7c | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38ba7c | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38ba7c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38ba80 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x38ba80 | 56 |
| expr_113 | ExprNode | None (ram, 0x38babc, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x38ba84 | 57 |
| expr_115 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38ba84 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x38ba84 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x38ba84 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x38ba84 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x38ba84 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x38ba84 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x38ba84 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x38ba84 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x38ba84 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x38ba84 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x38ba88 | 68 |
| expr_137 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | load | 0x38ba88 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38ba88 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x38ba88 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x38ba88 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x38ba88 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x38ba88 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x38ba88 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x38ba88 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x38ba88 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x38ba88 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x38ba88 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x38ba88 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x38ba88 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x38ba90 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x38ba94 | 83 |
| expr_167 | ExprNode | None (ram, 0x38bb30, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x38ba98 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_170 | StmtNode | return | 0x38bab8 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38bac0 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffb88, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x38bacc | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38bad4 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffb78, 8) (const, 0x0, 8), (const, 0xe3e190, 8) | — | — |
| stmt_178 | StmtNode | call | 0x38bad8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x38b89c, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x38bad8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0xe4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38bad8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffb80, 8) (unique, 0x100000f3, 8), (const, 0xe4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38bad8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0xe4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38bad8 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0xe4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38bad8 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0xe4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38bad8 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0xe4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38bad8 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0xe4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38bad8 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xe4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38bad8 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xe4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38bad8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38bad8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38bad8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38badc | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x38badc | 103 |
| expr_207 | ExprNode | None (ram, 0x38ba84, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x38bae0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | — | — |
| stmt_210 | StmtNode | call | 0x38bae8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (unique, 0x23700, 8), (const, 0x520... | — | — |
| stmt_212 | StmtNode | assignment | 0x38bae8 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0xf0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38bae8 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0xf0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38bae8 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0xf0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38bae8 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0xf0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38bae8 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0xf0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38bae8 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0xf0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38bae8 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0xf0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38bae8 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xf0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38bae8 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xf0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38bae8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38baf0 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x38baf0 | 117 |
| expr_235 | ExprNode | None (ram, 0x38ba88, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x38bb08 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x38bb14 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffc30, 8) (const, 0x0, 8), (const, 0x38b7a4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x38bb18 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffc38, 8) (const, 0x0, 8), (const, 0x38b7e8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38bb20 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffb80, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x38bb20 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffb88, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x38bb24 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffb78, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | call | 0x38bb28 | 124 |
| expr_249 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x38bb28 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0x11c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38bb28 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0x11c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38bb28 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0x11c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38bb28 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x11c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38bb28 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x11c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38bb28 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffc40, 8) (unique, 0x100000fb, 8), (const, 0x11c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38bb28 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0x11c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38bb28 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38bb28 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x11c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38bb28 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38bb28 | 135 |
| expr_271 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x38bb2c | 136 |
| expr_273 | ExprNode | None (ram, 0x38ba88, 1) | — | — |
| stmt_274 | StmtNode | call | 0x38bb30 | 137 |
| expr_275 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_276 | StmtNode | return | 0x38bb30 | 138 |
| expr_277 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38bb30 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffb78, 8) (stack, 0xfffffffffffffb78, 8), (const, 0xce, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x38bb30 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffb80, 8) (stack, 0xfffffffffffffb80, 8), (const, 0xce, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x38bb30 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffb88, 8) (stack, 0xfffffffffffffb88, 8), (const, 0xce, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x38bb30 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0xce, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38bb30 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0xce, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38bb30 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffc40, 8) (stack, 0xfffffffffffffc40, 8), (const, 0xce, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38bb30 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffecc, 8) (stack, 0xfffffffffffffecc, 8), (const, 0xce, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x38bb30 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xce, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38bb30 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xce, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38bb30 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b9e8 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x38b9ec | (unique, 0x10000103, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000103, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x38b9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x38b9ec | (unique, 0xc200, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8) | inferred |
| 4 | 0x38b9fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | inferred |
| 5 | 0x38ba20 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x520, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x38ba20 | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0x4b, 4) | inferred |
| 7 | 0x38ba20 | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0x4b, 4) | inferred |
| 8 | 0x38ba20 | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0x4b, 4) | inferred |
| 9 | 0x38ba20 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x4b, 4) | inferred |
| 10 | 0x38ba20 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x4b, 4) | inferred |
| 11 | 0x38ba20 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0x4b, 4) | inferred |
| 12 | 0x38ba20 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4b, 4) | inferred |
| 13 | 0x38ba40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | inferred |
| 14 | 0x38ba50 | (stack, 0xfffffffffffffecc, 8) = piece((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 15 | 0x38ba50 | (stack, 0xfffffffffffffecc, 4) = copy((const, 0xf4240, 4)) | (stack, 0xfffffffffffffecc, 4) | (const, 0xf4240, 4) | inferred |
| 16 | 0x38ba50 | (stack, 0xfffffffffffffed0, 4) = copy((const, 0xf4240, 4)) | (stack, 0xfffffffffffffed0, 4) | (const, 0xf4240, 4) | inferred |
| 17 | 0x38ba54 | (stack, 0xfffffffffffffed4, 4) = copy((const, 0x3e8, 4)) | (stack, 0xfffffffffffffed4, 4) | (const, 0x3e8, 4) | inferred |
| 18 | 0x38ba58 | (stack, 0xfffffffffffffed8, 8) = copy((const, 0x7a1200, 8)) | (stack, 0xfffffffffffffed8, 8) | (const, 0x7a1200, 8) | inferred |
| 19 | 0x38ba5c | (ram, 0x326890, 8)((unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (ram, 0x326890, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (r... | inferred |
| 20 | 0x38ba5c | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0x6f, 4) | inferred |
| 21 | 0x38ba5c | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0x6f, 4) | inferred |
| 22 | 0x38ba5c | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0x6f, 4) | inferred |
| 23 | 0x38ba5c | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x6f, 4) | inferred |
| 24 | 0x38ba5c | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x6f, 4) | inferred |
| 25 | 0x38ba5c | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0x6f, 4) | inferred |
| 26 | 0x38ba5c | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0x6f, 4) | inferred |
| 27 | 0x38ba5c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x6f, 4) | inferred |
| 28 | 0x38ba5c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x6f, 4) | inferred |
| 29 | 0x38ba5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | inferred |
| 30 | 0x38ba60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | inferred |
| 31 | 0x38ba70 | (ram, 0x319930, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x319930, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 32 | 0x38ba70 | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0x7b, 4) | inferred |
| 33 | 0x38ba70 | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0x7b, 4) | inferred |
| 34 | 0x38ba70 | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0x7b, 4) | inferred |
| 35 | 0x38ba70 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x7b, 4) | inferred |
| 36 | 0x38ba70 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x7b, 4) | inferred |
| 37 | 0x38ba70 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0x7b, 4) | inferred |
| 38 | 0x38ba70 | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0x7b, 4) | inferred |
| 39 | 0x38ba70 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x7b, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x7b, 4) | inferred |
| 40 | 0x38ba70 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x7b, 4) | inferred |
| 41 | 0x38ba70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 42 | 0x38ba74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff978, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff978, 8) | inferred |
| 43 | 0x38ba78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff978, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff978, 8) | inferred |
| 44 | 0x38ba7c | (register, 0x4000, 4) = (ram, 0x3192e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3192e0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x38ba7c | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0x8b, 4) | inferred |
| 46 | 0x38ba7c | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0x8b, 4) | inferred |
| 47 | 0x38ba7c | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0x8b, 4) | inferred |
| 48 | 0x38ba7c | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x8b, 4) | inferred |
| 49 | 0x38ba7c | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x8b, 4) | inferred |
| 50 | 0x38ba7c | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0x8b, 4) | inferred |
| 51 | 0x38ba7c | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0x8b, 4) | inferred |
| 52 | 0x38ba7c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x8b, 4) | inferred |
| 53 | 0x38ba7c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4) | inferred |
| 54 | 0x38ba7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | inferred |
| 55 | 0x38ba80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x38ba80 | if ((unique, 0x31500, 1)) goto (ram, 0x38babc, 1) |  | (ram, 0x38babc, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x38ba84 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x38ba84 | (stack, 0xfffffffffffffb78, 8) = phi((stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8) | inferred |
| 59 | 0x38ba84 | (stack, 0xfffffffffffffb80, 8) = phi((stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8) | inferred |
| 60 | 0x38ba84 | (stack, 0xfffffffffffffb88, 8) = phi((stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8) | inferred |
| 61 | 0x38ba84 | (stack, 0xfffffffffffffc30, 8) = phi((stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8) | inferred |
| 62 | 0x38ba84 | (stack, 0xfffffffffffffc38, 8) = phi((stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8) | inferred |
| 63 | 0x38ba84 | (stack, 0xfffffffffffffc40, 8) = phi((stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8) | inferred |
| 64 | 0x38ba84 | (stack, 0xfffffffffffffecc, 8) = phi((stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8) | inferred |
| 65 | 0x38ba84 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 66 | 0x38ba84 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 67 | 0x38ba84 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 68 | 0x38ba88 | (unique, 0x10000113, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000113, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 69 | 0x38ba88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x38ba88 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x38ba88 | (stack, 0xfffffffffffffb78, 8) = phi((stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (stack, 0xfffffffffffffb78, 8), (st... | inferred |
| 72 | 0x38ba88 | (stack, 0xfffffffffffffb80, 8) = phi((stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (stack, 0xfffffffffffffb80, 8), (st... | inferred |
| 73 | 0x38ba88 | (stack, 0xfffffffffffffb88, 8) = phi((stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (stack, 0xfffffffffffffb88, 8), (st... | inferred |
| 74 | 0x38ba88 | (stack, 0xfffffffffffffc30, 8) = phi((stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (st... | inferred |
| 75 | 0x38ba88 | (stack, 0xfffffffffffffc38, 8) = phi((stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (st... | inferred |
| 76 | 0x38ba88 | (stack, 0xfffffffffffffc40, 8) = phi((stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (stack, 0xfffffffffffffc40, 8), (st... | inferred |
| 77 | 0x38ba88 | (stack, 0xfffffffffffffecc, 8) = phi((stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (stack, 0xfffffffffffffecc, 8), (st... | inferred |
| 78 | 0x38ba88 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 79 | 0x38ba88 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (st... | inferred |
| 80 | 0x38ba88 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 81 | 0x38ba88 | (unique, 0xc200, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8) | inferred |
| 82 | 0x38ba90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 83 | 0x38ba94 | if ((register, 0x108, 1)) goto (ram, 0x38bb30, 1) |  | (ram, 0x38bb30, 1), (register, 0x108, 1) | inferred |
| 84 | 0x38ba98 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 85 | 0x38bab8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x38bac0 | (stack, 0xfffffffffffffb88, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffb88, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x38bacc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | inferred |
| 88 | 0x38bad4 | (stack, 0xfffffffffffffb78, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e190, 8)) | (stack, 0xfffffffffffffb78, 8) | (const, 0x0, 8), (const, 0xe3e190, 8) | inferred |
| 89 | 0x38bad8 | (register, 0x4000, 4) = (ram, 0x38b89c, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x38b89c, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x38bad8 | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0xe4, 4) | inferred |
| 91 | 0x38bad8 | (stack, 0xfffffffffffffb80, 8) = indirect((unique, 0x100000f3, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffb80, 8) | (unique, 0x100000f3, 8), (const, 0xe4, 4) | inferred |
| 92 | 0x38bad8 | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0xe4, 4) | inferred |
| 93 | 0x38bad8 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0xe4, 4) | inferred |
| 94 | 0x38bad8 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0xe4, 4) | inferred |
| 95 | 0x38bad8 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0xe4, 4) | inferred |
| 96 | 0x38bad8 | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0xe4, 4) | inferred |
| 97 | 0x38bad8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xe4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xe4, 4) | inferred |
| 98 | 0x38bad8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xe4, 4) | inferred |
| 99 | 0x38bad8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 100 | 0x38bad8 | (unique, 0x100000f3, 8) = copy((unique, 0x1000010b, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000010b, 8) | inferred |
| 101 | 0x38bad8 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 102 | 0x38badc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x38badc | if ((unique, 0x31500, 1)) goto (ram, 0x38ba84, 1) |  | (ram, 0x38ba84, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x38bae0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | inferred |
| 105 | 0x38bae8 | (register, 0x4000, 8) = (ram, 0x325120, 8)((unique, 0x23700, 8), (const, 0x520, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (unique, 0x23700, 8), (const, 0x520, 8) | inferred |
| 106 | 0x38bae8 | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0xf0, 4) | inferred |
| 107 | 0x38bae8 | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0xf0, 4) | inferred |
| 108 | 0x38bae8 | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0xf0, 4) | inferred |
| 109 | 0x38bae8 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0xf0, 4) | inferred |
| 110 | 0x38bae8 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0xf0, 4) | inferred |
| 111 | 0x38bae8 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0xf0, 4) | inferred |
| 112 | 0x38bae8 | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0xf0, 4) | inferred |
| 113 | 0x38bae8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xf0, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xf0, 4) | inferred |
| 114 | 0x38bae8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xf0, 4) | inferred |
| 115 | 0x38bae8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf0, 4) | inferred |
| 116 | 0x38baf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x38baf0 | if ((unique, 0x31600, 1)) goto (ram, 0x38ba88, 1) |  | (ram, 0x38ba88, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x38bb08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa78, 8) | inferred |
| 119 | 0x38bb14 | (stack, 0xfffffffffffffc30, 8) = ptrsub((const, 0x0, 8), (const, 0x38b7a4, 8)) | (stack, 0xfffffffffffffc30, 8) | (const, 0x0, 8), (const, 0x38b7a4, 8) | inferred |
| 120 | 0x38bb18 | (stack, 0xfffffffffffffc38, 8) = ptrsub((const, 0x0, 8), (const, 0x38b7e8, 8)) | (stack, 0xfffffffffffffc38, 8) | (const, 0x0, 8), (const, 0x38b7e8, 8) | inferred |
| 121 | 0x38bb20 | (stack, 0xfffffffffffffb80, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffb80, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x38bb20 | (stack, 0xfffffffffffffb88, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffb88, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x38bb24 | (stack, 0xfffffffffffffb78, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffb78, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x38bb28 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x520, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 125 | 0x38bb28 | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0x11c, 4) | inferred |
| 126 | 0x38bb28 | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0x11c, 4) | inferred |
| 127 | 0x38bb28 | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0x11c, 4) | inferred |
| 128 | 0x38bb28 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x11c, 4) | inferred |
| 129 | 0x38bb28 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x11c, 4) | inferred |
| 130 | 0x38bb28 | (stack, 0xfffffffffffffc40, 8) = indirect((unique, 0x100000fb, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffc40, 8) | (unique, 0x100000fb, 8), (const, 0x11c, 4) | inferred |
| 131 | 0x38bb28 | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0x11c, 4) | inferred |
| 132 | 0x38bb28 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4) | inferred |
| 133 | 0x38bb28 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x11c, 4) | inferred |
| 134 | 0x38bb28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | inferred |
| 135 | 0x38bb28 | (unique, 0x100000fb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x38bb2c | branch((ram, 0x38ba88, 1)) |  | (ram, 0x38ba88, 1) | inferred |
| 137 | 0x38bb30 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 138 | 0x38bb30 | return  |  | (const, 0x1, 4) | inferred |
| 139 | 0x38bb30 | (stack, 0xfffffffffffffb78, 8) = indirect((stack, 0xfffffffffffffb78, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffb78, 8) | (stack, 0xfffffffffffffb78, 8), (const, 0xce, 4) | inferred |
| 140 | 0x38bb30 | (stack, 0xfffffffffffffb80, 8) = indirect((stack, 0xfffffffffffffb80, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffb80, 8) | (stack, 0xfffffffffffffb80, 8), (const, 0xce, 4) | inferred |
| 141 | 0x38bb30 | (stack, 0xfffffffffffffb88, 8) = indirect((stack, 0xfffffffffffffb88, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffb88, 8) | (stack, 0xfffffffffffffb88, 8), (const, 0xce, 4) | inferred |
| 142 | 0x38bb30 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0xce, 4) | inferred |
| 143 | 0x38bb30 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0xce, 4) | inferred |
| 144 | 0x38bb30 | (stack, 0xfffffffffffffc40, 8) = indirect((stack, 0xfffffffffffffc40, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffc40, 8) | (stack, 0xfffffffffffffc40, 8), (const, 0xce, 4) | inferred |
| 145 | 0x38bb30 | (stack, 0xfffffffffffffecc, 8) = indirect((stack, 0xfffffffffffffecc, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffecc, 8) | (stack, 0xfffffffffffffecc, 8), (const, 0xce, 4) | inferred |
| 146 | 0x38bb30 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xce, 4) | inferred |
| 147 | 0x38bb30 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xce, 4) | inferred |
| 148 | 0x38bb30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1152 | local_480 | undefined8 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined8 | local | 0 | 0 | 0 |
| -976 | local_3d0 | undefined8 | local | 0 | 0 | 0 |
| -968 | local_3c8 | undefined8 | local | 0 | 0 | 0 |
| -960 | local_3c0 | undefined8 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined8 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38b9c8\n0x38ba80"]
    BB1["Block 1\n0x38babc\n0x38badc"]
    BB2["Block 2\n0x38bae0\n0x38baf0"]
    BB3["Block 3\n0x38baf4\n0x38bb2c"]
    BB4["Block 4\n0x38ba84\n0x38ba84"]
    BB5["Block 5\n0x38ba88\n0x38ba94"]
    BB6["Block 6\n0x38bb30\n0x38bb30"]
    BB7["Block 7\n0x38ba98\n0x38bab8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b9c8 | 0x38ba80 | 0 | 2 |
| 1 | 0x38babc | 0x38badc | 1 | 2 |
| 2 | 0x38bae0 | 0x38baf0 | 1 | 2 |
| 3 | 0x38baf4 | 0x38bb2c | 1 | 1 |
| 4 | 0x38ba84 | 0x38ba84 | 2 | 1 |
| 5 | 0x38ba88 | 0x38ba94 | 3 | 2 |
| 6 | 0x38bb30 | 0x38bb30 | 1 | 0 |
| 7 | 0x38ba98 | 0x38bab8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38b9c8\n0x38ba83"]
    BB1["Block 1\n0x38ba84\n0x38ba87"]
    BB2["Block 2\n0x38ba88\n0x38ba97"]
    BB3["Block 3\n0x38ba98\n0x38babb"]
    BB4["Block 4\n0x38babc\n0x38badf"]
    BB5["Block 5\n0x38bae0\n0x38baf3"]
    BB6["Block 6\n0x38baf4\n0x38bb2f"]
    BB7["Block 7\n0x38bb30\n0x38bb33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b9c8 | 0x38ba83 | 47 |
| 1 | 0x38ba84 | 0x38ba87 | 1 |
| 2 | 0x38ba88 | 0x38ba97 | 4 |
| 3 | 0x38ba98 | 0x38babb | 9 |
| 4 | 0x38babc | 0x38badf | 9 |
| 5 | 0x38bae0 | 0x38baf3 | 5 |
| 6 | 0x38baf4 | 0x38bb2f | 15 |
| 7 | 0x38bb30 | 0x38bb33 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | free_fn | typedef png_free_ptr _func_void_png_s... |
| parameter | user_png_ver | typedef png_const_charp char * |
| parameter | error_ptr | typedef png_voidp void * |
| parameter | error_fn | typedef png_error_ptr _func_void_png_... |
| parameter | warn_fn | typedef png_error_ptr _func_void_png_... |
| parameter | mem_ptr | typedef png_voidp void * |
| parameter | malloc_fn | typedef png_malloc_ptr _func_png_void... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326890, 8) |
| call_arg | callee: (ram, 0x319930, 8) |
| call_arg | callee: (ram, 0x3192e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x38b89c, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_create_png_struct["png_create_png_struct"]
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> png_create_png_struct
    None_callee[""]
    png_create_png_struct -->|"call"| None_callee
    memset_callee["memset"]
    png_create_png_struct -->|"call"| memset_callee
    png_set_mem_fn_callee["png_set_mem_fn"]
    png_create_png_struct -->|"call"| png_set_mem_fn_callee
    png_set_error_fn_callee["png_set_error_fn"]
    png_create_png_struct -->|"call"| png_set_error_fn_callee
    setjmp_callee["setjmp"]
    png_create_png_struct -->|"call"| setjmp_callee
    png_user_version_check_callee["png_user_version_check"]
    png_create_png_struct -->|"call"| png_user_version_check_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_create_png_struct -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_create_png_struct -->|"call"| memcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_create_png_struct -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_png_struct` | `—` | `0x328c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x38b9e8` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x38ba20` | No | Yes | memset |
| `png_set_mem_fn` | `—` | `0x326890` | `0x38ba5c` | No | Yes | png_set_mem_fn |
| `png_set_error_fn` | `—` | `0x319930` | `0x38ba70` | No | Yes | png_set_error_fn |
| `setjmp` | `<EXTERNAL>` | `0x3192e0` | `0x38ba7c` | No | Yes | setjmp |
| `png_user_version_check` | `—` | `0x38b89c` | `0x38bad8` | No | No |  |
| `png_malloc_warn` | `—` | `0x325120` | `0x38bae8` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x38bb28` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x38bb30` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456c8` | — | — | DATA | No | Yes |
| `0x328c3c` | png_create_png_struct | — | COMPUTED_CALL | Yes | Yes |
| `0x869b98` | — | — | INDIRECTION | No | Yes |
| `0x893868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_create_png_struct | — | WRITE | Yes | Yes |
