# Function: `png_decompress_chunk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0d30` |
| **Signature** | `int png_decompress_chunk(png_structrp png_ptr, png_uint_32 chunklength, png_uint_32 prefix_size, png_alloc_size_t * newlength, int terminate)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x3a0d30` .. `0x3a0f3f` |

## Function Metadata

**Comment:**

pngrutil.c:610
DWARF DIE: 180d88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0d30
 * Signature: int png_decompress_chunk(png_structrp png_ptr, png_uint_32 chunklength, png_uint_32 prefix_size, png_alloc_size_t * newlength, int terminate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * CALLEE: png_inflate_claim @ 0x39f3b4 | (global)
 * CALLEE: png_inflate @ 0x3a2798 | (global)
 * CALLEE: inflateReset @ 0x32a110 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_alloc_size_t * | png_alloc_size_t
 * TYPE: int | int
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: ulong | ulong
 */

/* pngrutil.c:610
   DWARF DIE: 180d88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_decompress_chunk
              (png_structrp png_ptr,png_uint_32 chunklength,png_uint_32 prefix_size,
              png_alloc_size_t *newlength,int terminate)

{
  png_alloc_size_t size;
  int iVar1;
  png_bytep __s;
  png_alloc_size_t *in_x6;
  ulong uVar2;
  ulong __n;
  png_bytep __src;
  png_alloc_size_t pVar3;
  int local_54;
  
                    /* Unresolved local var: png_alloc_size_t limit@[???] */
  uVar2 = png_ptr->user_chunk_malloc_max;
  __n = (ulong)prefix_size;
  if (uVar2 + 1 < 2) {
    uVar2 = 0xffffffffffffffff;
  }
  else if (uVar2 < prefix_size + 1) {
    png_zstream_error(png_ptr,-4);
    return -4;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ret@[???] */
  uVar2 = uVar2 - (prefix_size + 1);
  if (uVar2 < *newlength) {
    *newlength = uVar2;
  }
  iVar1 = png_inflate_claim(png_ptr,png_ptr->chunk_name);
  if (iVar1 == 1) {
    return -7;
  }
  if (iVar1 != 0) {
    return iVar1;
  }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_uint_32 lzsize@[???] */
  local_54 = chunklength - prefix_size;
  iVar1 = png_inflate(png_ptr,png_ptr->chunk_name,(int)png_ptr->read_buffer + prefix_size,
                      (png_const_bytep)&local_54,(png_uint_32p)0x0,(png_bytep)newlength,in_x6);
  if (iVar1 != 0) {
    if (iVar1 != 1) goto LAB_003a0e1c;
    iVar1 = inflateReset((z_streamp_conflict1)&png_ptr->zstream);
    if (iVar1 == 0) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_alloc_size_t new_size@[???]
                       Unresolved local var: png_alloc_size_t buffer_size@[???]
                       Unresolved local var: png_bytep text@[???] */
      pVar3 = *newlength;
      size = __n + pVar3 + 1;
      __s = png_malloc_base(png_ptr,size);
      if (__s == (png_bytep)0x0) {
        png_zstream_error(png_ptr,-4);
        png_ptr->zowner = 0;
        return -4;
      }
      memset(__s,0,size);
      iVar1 = png_inflate(png_ptr,png_ptr->chunk_name,(int)png_ptr->read_buffer + prefix_size,
                          (png_const_bytep)&local_54,(png_uint_32p)(__s + __n),(png_bytep)newlength,
                          in_x6);
      if (iVar1 == 0) {
LAB_003a0efc:
        iVar1 = -7;
      }
      else if (iVar1 == 1) {
        if (pVar3 != *newlength) goto LAB_003a0efc;
        __src = png_ptr->read_buffer;
        __s[pVar3 + __n] = '\0';
        if (prefix_size != 0) {
          memcpy(__s,__src,__n);
        }
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: png_bytep old_ptr@[???] */
        png_ptr->read_buffer = __s;
        png_ptr->read_buffer_size = size;
        iVar1 = 1;
        __s = __src;
      }
      png_free(png_ptr,__s);
      if ((iVar1 == 1) && (chunklength - prefix_size != local_54)) {
        png_chunk_benign_error(png_ptr,"extra compressed data");
        png_ptr->zowner = 0;
        return 1;
      }
      goto LAB_003a0e1c;
    }
    png_zstream_error(png_ptr,1);
  }
  iVar1 = -7;
LAB_003a0e1c:
  png_ptr->zowner = 0;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a0d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3a0d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x460, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a0d54` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3a0d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4 | `0x3a0d68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x3a0d68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3a0d6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 7 | `0x3a0d6c` | **CBRANCH** | `` | `(ram, 0x3a0d78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a0d70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x3a0d74` | **BRANCH** | `` | `(ram, 0x3a0d94, 1)` | Unconditional jump to target address |
| 10 | `0x3a0d78` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 11 | `0x3a0d7c` | **CBRANCH** | `` | `(ram, 0x3a0d94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a0d8c` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (const, 0xfffffffc, 4)` | Direct function call |
| 13 | `0x3a0d94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 14 | `0x3a0d94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3a0d98` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 16 | `0x3a0d9c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 17 | `0x3a0da0` | **CBRANCH** | `` | `(ram, 0x3a0da8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a0da4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 19 | `0x3a0da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3a0da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a0db0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39f3b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 22 | `0x3a0db0` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3a0db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 24 | `0x3a0dbc` | **CBRANCH** | `` | `(ram, 0x3a0e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a0dc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a0dc0` | **CBRANCH** | `` | `(ram, 0x3a0e28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a0dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3a0dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a0dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3a0dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a0dcc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer subtraction |
| 32 | `0x3a0dd4` | **INT_ADD** | `(register, 0x4010, 4)` | `(unique, 0x1000009c, 4), (register, 0x4010, 4)` | Integer addition |
| 33 | `0x3a0dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a0dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a2798, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 35 | `0x3a0dec` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a0dec` | **SUBPIECE** | `(unique, 0x1000009c, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x3a0dec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000013f, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a0dec` | **COPY** | `(unique, 0x1000013f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 39 | `0x3a0dec` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x3a0dec` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 41 | `0x3a0df4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3a0df4` | **CBRANCH** | `` | `(ram, 0x3a0e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3a0df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 44 | `0x3a0dfc` | **CBRANCH** | `` | `(ram, 0x3a0e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a0e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a0e04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a110, 8), (unique, 0x10000153, 8)` | Direct function call |
| 47 | `0x3a0e04` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a0e04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a0e04` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x3a0e08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x3a0e08` | **CBRANCH** | `` | `(ram, 0x3a0e48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3a0e14` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x3a0e14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a0e18` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| 55 | `0x3a0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x3a0e1c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3a0e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a0e44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x3a0e44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 60 | `0x3a0e44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 61 | `0x3a0e44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x3a0e44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| 63 | `0x3a0e44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 64 | `0x3a0e44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 65 | `0x3a0e44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x3a0e44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 67 | `0x3a0e44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x3a0e44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 69 | `0x3a0e44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x3a0e48` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 71 | `0x3a0e50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40d8, 8)` | Integer addition |
| 72 | `0x3a0e54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x3a0e5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x3a0e5c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3a0e5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3a0e64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x3a0e64` | **CBRANCH** | `` | `(ram, 0x3a0ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3a0e74` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 79 | `0x3a0e74` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3a0e74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3a0e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3a0e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3a0e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x3a0e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3a0e80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3a0e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a0e88` | **INT_ADD** | `(register, 0x4010, 4)` | `(unique, 0x100000a4, 4), (register, 0x4010, 4)` | Integer addition |
| 88 | `0x3a0e94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a2798, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 89 | `0x3a0e94` | **SUBPIECE** | `(unique, 0x100000a4, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3a0e94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3a0e94` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x3a0e94` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 93 | `0x3a0e94` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 94 | `0x3a0e9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x3a0e9c` | **CBRANCH** | `` | `(ram, 0x3a0efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3a0ea0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 97 | `0x3a0ea4` | **CBRANCH** | `` | `(ram, 0x3a0f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3a0ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 99 | `0x3a0eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 100 | `0x3a0eb0` | **CBRANCH** | `` | `(ram, 0x3a0efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3a0eb4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3a0eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3a0eb8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (register, 0x40a0, 8)` | Integer addition |
| 104 | `0x3a0ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3a0ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3a0ec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x3a0ec0` | **CBRANCH** | `` | `(ram, 0x3a0ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3a0ed0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 109 | `0x3a0ed0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3a0ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 111 | `0x3a0ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3a0ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3a0ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 114 | `0x3a0ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3a0edc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x3a0ee0` | **BRANCH** | `` | `(ram, 0x3a0f04, 1)` | Unconditional jump to target address |
| 117 | `0x3a0ee0` | **COPY** | `(unique, 0x10000137, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 118 | `0x3a0ef0` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (const, 0xfffffffc, 4)` | Direct function call |
| 119 | `0x3a0ef0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3a0ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x3a0ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3a0efc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| 123 | `0x3a0f04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000137, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3a0f04` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3a0f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3a0f0c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 127 | `0x3a0f0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3a0f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 129 | `0x3a0f14` | **CBRANCH** | `` | `(ram, 0x3a0e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3a0f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (stack, 0xffffffffffffffac, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3a0f20` | **CBRANCH** | `` | `(ram, 0x3a0e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3a0f30` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 133 | `0x3a0f30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3a0f30` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x816e55, 8)` | Direct copy/assignment of a value |
| 135 | `0x3a0f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x3a0f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 95 | 1228 | 1133 |
| chunklength | (register, 0x4008, 4) | ? | — | 115 | 115 | 0 |
| prefix_size | (register, 0x4010, 4) | ? | — | 43 | 315 | 272 |
| newlength | (register, 0x4018, 8) | ? | — | 76 | 1255 | 1179 |
| terminate | (register, 0x4020, 4) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 95 | 1243 | 1148 |
| iVar1 | (register, 0x4000, 4) | ? | — | 138 | 966 | 828 |
| iVar1 | (register, 0x4000, 4) | ? | — | 270 | 967 | 697 |
| iVar1 | (register, 0x4000, 4) | ? | — | 162 | 163 | 1 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 710 | 966 | 256 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 966 | 972 | 6 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 337 | 967 | 630 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 967 | 971 | 4 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 967 | 969 | 2 |
| __s | (unique, 0x10000137, 8) | ? | — | 916 | 1248 | 332 |
| __s | (register, 0x4000, 8) | ? | — | 231 | 916 | 685 |
| __s | (register, 0x40a8, 8) | ? | — | 331 | 916 | 585 |
| size | (unique, 0x23700, 8) | ? | — | 225 | 325 | 100 |
| __n | (register, 0x40a0, 8) | ? | — | 43 | 321 | 278 |
| __src | (register, 0x40a8, 8) | ? | — | 300 | 1248 | 948 |
| in_x6 | (register, 0x4030, 8) | ? | — | 270 | 842 | 572 |
| in_x6 | (register, 0x4030, 8) | ? | — | 840 | 842 | 2 |
| in_x6 | (register, 0x4030, 8) | ? | — | 839 | 840 | 1 |
| in_x6 | (register, 0x4030, 8) | ? | — | 838 | 839 | 1 |
| in_x6 | (register, 0x4030, 8) | ? | — | 138 | 838 | 700 |
| in_x6 | (register, 0x4030, 8) | ? | — | 837 | 837 | 0 |
| local_54 | (unique, 0x1000013f, 4) | ? | — | 1021 | 1249 | 228 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1021 | 1022 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1022 | 1030 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1030 | 1030 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1023 | 1025 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1025 | 1026 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1026 | 1032 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1027 | 1031 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1031 | 1032 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1024 | 1024 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1028 | 1032 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 351 | 1029 | 678 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1029 | 1029 | 0 |
| uVar2 | (register, 0x4040, 8) | ? | — | 77 | 89 | 12 |
| uVar2 | (register, 0x4040, 8) | ? | — | 77 | 875 | 798 |
| uVar2 | (register, 0x4040, 8) | ? | — | 73 | 875 | 802 |
| uVar2 | (register, 0x4040, 8) | ? | — | 42 | 875 | 833 |
| pVar3 | (register, 0x40d8, 8) | ? | — | 213 | 304 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| chunklength | typedef png_uint_32 dword | 1 |
| prefix_size | typedef png_uint_32 dword | 1 |
| newlength | png_alloc_size_t * | 1 |
| terminate | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x40b0, 4) | 0x3a0e1c | COPY@0x3a0e44 |
| iVar1 | (register, 0x40b0, 4) | 0x3a0f04 | INT_EQUAL@0x3a0f10, MULTIEQUAL@0x3a0e1c, MULTIEQUAL@0x3a0e1c |
| __s | (register, 0x40a8, 8) | 0x3a0f04 | CALL@0x3a0f0c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3a0ed4 | MULTIEQUAL@0x3a0f04 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3a0f04 | INDIRECT@0x3a0f0c |
| uVar2 | (register, 0x4040, 8) | 0x3a0d94 | INT_SUB@0x3a0d98 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 142

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0d30 | — |
| block_1 | BlockNode | B1 | 0x3a0d78 | — |
| block_2 | BlockNode | B2 | 0x3a0d80 | — |
| block_3 | BlockNode | B3 | 0x3a0d70 | — |
| block_4 | BlockNode | B4 | 0x3a0d94 | — |
| block_5 | BlockNode | B5 | 0x3a0da4 | — |
| block_6 | BlockNode | B6 | 0x3a0da8 | — |
| block_7 | BlockNode | B7 | 0x3a0e24 | — |
| block_8 | BlockNode | B8 | 0x3a0dc0 | — |
| block_9 | BlockNode | B9 | 0x3a0e28 | — |
| block_10 | BlockNode | B10 | 0x3a0dc4 | — |
| block_11 | BlockNode | B11 | 0x3a0df8 | — |
| block_12 | BlockNode | B12 | 0x3a0e00 | — |
| block_13 | BlockNode | B13 | 0x3a0e0c | — |
| block_14 | BlockNode | B14 | 0x3a0e18 | — |
| block_15 | BlockNode | B15 | 0x3a0e48 | — |
| block_16 | BlockNode | B16 | 0x3a0e28 | — |
| block_17 | BlockNode | B17 | 0x3a0e68 | — |
| block_18 | BlockNode | B18 | 0x3a0ea0 | — |
| block_19 | BlockNode | B19 | 0x3a0ea8 | — |
| block_20 | BlockNode | B20 | 0x3a0efc | — |
| block_21 | BlockNode | B21 | 0x3a0eb4 | — |
| block_22 | BlockNode | B22 | 0x3a0ec4 | — |
| block_23 | BlockNode | B23 | 0x3a0ed4 | — |
| block_24 | BlockNode | B24 | 0x3a0f04 | — |
| block_25 | BlockNode | B25 | 0x3a0f18 | — |
| block_26 | BlockNode | B26 | 0x3a0e28 | — |
| block_27 | BlockNode | B27 | 0x3a0e1c | — |
| stmt_0 | StmtNode | load | 0x3a0d50 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a0d50 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x460, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a0d54 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a0d60 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a0d68 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a0d68 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a0d6c | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a0d6c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a0d78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a0d70 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a0d74 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a0d94, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a0d78 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a0d7c | 11 |
| expr_23 | ExprNode | None (ram, 0x3a0d94, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3a0d8c | 12 |
| expr_25 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (const, 0xfffffffc, 4) | — | — |
| stmt_26 | StmtNode | load | 0x3a0d94 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a0d94 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a0d98 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a0d9c | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3a0da0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a0da8, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | store | 0x3a0da4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a0da8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a0da8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3a0db0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x39f3b4, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_44 | StmtNode | assignment | 0x3a0db0 | 22 |
| expr_45 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0x5f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a0db8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3a0dbc | 24 |
| expr_49 | ExprNode | None (ram, 0x3a0e24, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a0dc0 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a0dc0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a0e28, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a0dc4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a0dc4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3a0dc8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a0dc8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a0dcc | 31 |
| expr_63 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a0dd4 | 32 |
| expr_65 | ExprNode | (register, 0x4010, 4) (unique, 0x1000009c, 4), (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a0dd8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3a0dec | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3a2798, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_70 | StmtNode | assignment | 0x3a0dec | 35 |
| expr_71 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a0dec | 36 |
| expr_73 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0dec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x1000013f, 4), (const, 0x8a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a0dec | 38 |
| expr_77 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a0dec | 39 |
| expr_79 | ExprNode | (unique, 0x10000143, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a0dec | 40 |
| expr_81 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4018, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0df4 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3a0df4 | 42 |
| expr_85 | ExprNode | None (ram, 0x3a0e18, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a0df8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3a0dfc | 44 |
| expr_89 | ExprNode | None (ram, 0x3a0e1c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a0e00 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3a0e04 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x32a110, 8), (unique, 0x10000153, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a0e04 | 47 |
| expr_95 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0xa2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a0e04 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a0e04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a0e08 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3a0e08 | 51 |
| expr_103 | ExprNode | None (ram, 0x3a0e48, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3a0e14 | 52 |
| expr_105 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a0e14 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a0e18 | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffff9, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3a0e1c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a0e1c | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a0e1c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_116 | StmtNode | return | 0x3a0e44 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a0e44 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0e44 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_122 | StmtNode | return | 0x3a0e44 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a0e44 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0xfffffff9, 4) | — | — |
| stmt_126 | StmtNode | return | 0x3a0e44 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a0e44 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_130 | StmtNode | return | 0x3a0e44 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a0e44 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | return | 0x3a0e44 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a0e44 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | return | 0x3a0e44 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3a0e48 | 70 |
| expr_141 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a0e50 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x40d8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a0e54 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3a0e5c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a0e5c | 74 |
| expr_149 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0xe7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a0e5c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a0e64 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3a0e64 | 77 |
| expr_155 | ExprNode | None (ram, 0x3a0ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x3a0e74 | 78 |
| expr_157 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_158 | StmtNode | assignment | 0x3a0e74 | 79 |
| expr_159 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (const, 0xf0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a0e74 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x3a0e78 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a0e78 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3a0e7c | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a0e7c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a0e80 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x3a0e84 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a0e88 | 87 |
| expr_175 | ExprNode | (register, 0x4010, 4) (unique, 0x100000a4, 4), (register, 0x4010, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3a0e94 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x3a2798, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_178 | StmtNode | assignment | 0x3a0e94 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a0e94 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x10e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a0e94 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a0e94 | 92 |
| expr_185 | ExprNode | (unique, 0x10000163, 8) (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a0e94 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4018, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a0e9c | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3a0e9c | 95 |
| expr_191 | ExprNode | None (ram, 0x3a0efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a0ea0 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3a0ea4 | 97 |
| expr_195 | ExprNode | None (ram, 0x3a0f00, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3a0ea8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a0eac | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3a0eb0 | 100 |
| expr_201 | ExprNode | None (ram, 0x3a0efc, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x3a0eb4 | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a0eb4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a0eb8 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x40d8, 8), (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a0ebc | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3a0ebc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a0ec0 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3a0ec0 | 107 |
| expr_215 | ExprNode | None (ram, 0x3a0ed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x3a0ed0 | 108 |
| expr_217 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a0ed0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x141, 4) | — | — |
| stmt_220 | StmtNode | store | 0x3a0ed4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a0ed4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3a0ed4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3a0ed8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a0ed8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a0edc | 115 |
| expr_231 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3a0ee0 | 116 |
| expr_233 | ExprNode | None (ram, 0x3a0f04, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a0ee0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x3a0ef0 | 118 |
| expr_237 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (const, 0xfffffffc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a0ef0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x181, 4) | — | — |
| stmt_240 | StmtNode | store | 0x3a0ef4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a0ef4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a0efc | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffff9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a0f04 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000137, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_248 | StmtNode | assignment | 0x3a0f04 | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x3a0f04 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | call | 0x3a0f0c | 126 |
| expr_253 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a0f0c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x14b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a0f10 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3a0f14 | 129 |
| expr_259 | ExprNode | None (ram, 0x3a0e1c, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a0f1c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3a0f20 | 131 |
| expr_263 | ExprNode | None (ram, 0x3a0e1c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | call | 0x3a0f30 | 132 |
| expr_265 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a0f30 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x16f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a0f30 | 134 |
| expr_269 | ExprNode | (unique, 0x100000b3, 8) (const, 0x816e55, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3a0f38 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a0f38 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a0d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3a0d50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x460, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x460, 8) | inferred |
| 2 | 0x3a0d54 | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3a0d60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 4 | 0x3a0d68 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 5 | 0x3a0d68 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 6 | 0x3a0d6c | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 7 | 0x3a0d6c | if ((unique, 0x1d00, 1)) goto (ram, 0x3a0d78, 1) |  | (ram, 0x3a0d78, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x3a0d70 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x3a0d74 | branch((ram, 0x3a0d94, 1)) |  | (ram, 0x3a0d94, 1) | inferred |
| 10 | 0x3a0d78 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x3a0d7c | if ((register, 0x105, 1)) goto (ram, 0x3a0d94, 1) |  | (ram, 0x3a0d94, 1), (register, 0x105, 1) | inferred |
| 12 | 0x3a0d8c | (ram, 0x330580, 8)((register, 0x4000, 8), (const, 0xfffffffc, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (const, 0xfffffffc, 4) | inferred |
| 13 | 0x3a0d94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 14 | 0x3a0d94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x3a0d98 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 16 | 0x3a0d9c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 17 | 0x3a0da0 | if ((register, 0x105, 1)) goto (ram, 0x3a0da8, 1) |  | (ram, 0x3a0da8, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3a0da4 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 19 | 0x3a0da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3a0da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 21 | 0x3a0db0 | (register, 0x4000, 4) = (ram, 0x39f3b4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x39f3b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 22 | 0x3a0db0 | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0x5f, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0x5f, 4) | inferred |
| 23 | 0x3a0db8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3a0dbc | if ((register, 0x108, 1)) goto (ram, 0x3a0e24, 1) |  | (ram, 0x3a0e24, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3a0dc0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3a0dc0 | if ((unique, 0x31300, 1)) goto (ram, 0x3a0e28, 1) |  | (ram, 0x3a0e28, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3a0dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3a0dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 29 | 0x3a0dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3a0dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 31 | 0x3a0dcc | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | exact |
| 32 | 0x3a0dd4 | (register, 0x4010, 4) = (unique, 0x1000009c, 4) + (register, 0x4010, 4) | (register, 0x4010, 4) | (unique, 0x1000009c, 4), (register, 0x4010, 4) | exact |
| 33 | 0x3a0dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 34 | 0x3a0dec | (register, 0x4000, 4) = (ram, 0x3a2798, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (unique, 0x10000143, 8), (const, 0x0, 8), (unique, 0x1000014b, 8), (register, 0x4030, 8)) | (register, 0x4000, 4) | (ram, 0x3a2798, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 35 | 0x3a0dec | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0x8a, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0x8a, 4) | inferred |
| 36 | 0x3a0dec | (unique, 0x1000009c, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000009c, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3a0dec | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x1000013f, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x1000013f, 4), (const, 0x8a, 4) | inferred |
| 38 | 0x3a0dec | (unique, 0x1000013f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000013f, 4) | (unique, 0x79a00, 4) | inferred |
| 39 | 0x3a0dec | (unique, 0x10000143, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000143, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x3a0dec | (unique, 0x1000014b, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000014b, 8) | (register, 0x4018, 8) | inferred |
| 41 | 0x3a0df4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3a0df4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0e18, 1) |  | (ram, 0x3a0e18, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3a0df8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 44 | 0x3a0dfc | if ((register, 0x108, 1)) goto (ram, 0x3a0e1c, 1) |  | (ram, 0x3a0e1c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3a0e00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 46 | 0x3a0e04 | (register, 0x4000, 4) = (ram, 0x32a110, 8)((unique, 0x10000153, 8)) | (register, 0x4000, 4) | (ram, 0x32a110, 8), (unique, 0x10000153, 8) | inferred |
| 47 | 0x3a0e04 | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0xa2, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0xa2, 4) | inferred |
| 48 | 0x3a0e04 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | inferred |
| 49 | 0x3a0e04 | (unique, 0x10000153, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x3a0e08 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3a0e08 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0e48, 1) |  | (ram, 0x3a0e48, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x3a0e14 | (ram, 0x330580, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 53 | 0x3a0e14 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | inferred |
| 54 | 0x3a0e18 | (register, 0x40b0, 4) = copy((const, 0xfffffff9, 4)) | (register, 0x40b0, 4) | (const, 0xfffffff9, 4) | inferred |
| 55 | 0x3a0e1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x3a0e1c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 57 | 0x3a0e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 58 | 0x3a0e44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x3a0e44 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 60 | 0x3a0e44 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 61 | 0x3a0e44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x3a0e44 | (register, 0x4000, 4) = copy((const, 0xfffffff9, 4)) | (register, 0x4000, 4) | (const, 0xfffffff9, 4) | inferred |
| 63 | 0x3a0e44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x3a0e44 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 65 | 0x3a0e44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x3a0e44 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 67 | 0x3a0e44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x3a0e44 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 69 | 0x3a0e44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x3a0e48 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 71 | 0x3a0e50 | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (register, 0x40d8, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40d8, 8) | exact |
| 72 | 0x3a0e54 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 73 | 0x3a0e5c | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x3a0e5c | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0xe7, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0xe7, 4) | inferred |
| 75 | 0x3a0e5c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe7, 4) | inferred |
| 76 | 0x3a0e64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3a0e64 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0ee4, 1) |  | (ram, 0x3a0ee4, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x3a0e74 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 79 | 0x3a0e74 | (register, 0x4030, 8) = indirect((register, 0x4030, 8), (const, 0xf0, 4)) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0xf0, 4) | inferred |
| 80 | 0x3a0e74 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf0, 4) | inferred |
| 81 | 0x3a0e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3a0e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 83 | 0x3a0e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x3a0e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 85 | 0x3a0e80 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3a0e84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 87 | 0x3a0e88 | (register, 0x4010, 4) = (unique, 0x100000a4, 4) + (register, 0x4010, 4) | (register, 0x4010, 4) | (unique, 0x100000a4, 4), (register, 0x4010, 4) | exact |
| 88 | 0x3a0e94 | (register, 0x4000, 4) = (ram, 0x3a2798, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (unique, 0x1000015b, 8), (unique, 0x10000163, 8), (unique, 0x1000016b, 8), (register, 0x4030, 8)) | (register, 0x4000, 4) | (ram, 0x3a2798, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 89 | 0x3a0e94 | (unique, 0x100000a4, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100000a4, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 90 | 0x3a0e94 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10e, 4) | inferred |
| 91 | 0x3a0e94 | (unique, 0x1000015b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015b, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x3a0e94 | (unique, 0x10000163, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000163, 8) | (unique, 0x24100, 8) | inferred |
| 93 | 0x3a0e94 | (unique, 0x1000016b, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000016b, 8) | (register, 0x4018, 8) | inferred |
| 94 | 0x3a0e9c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3a0e9c | if ((unique, 0x31500, 1)) goto (ram, 0x3a0efc, 1) |  | (ram, 0x3a0efc, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3a0ea0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 97 | 0x3a0ea4 | if ((register, 0x108, 1)) goto (ram, 0x3a0f00, 1) |  | (ram, 0x3a0f00, 1), (register, 0x108, 1) | inferred |
| 98 | 0x3a0ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 99 | 0x3a0eac | (register, 0x108, 1) = int_notequal((register, 0x40d8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40d8, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x3a0eb0 | if ((register, 0x108, 1)) goto (ram, 0x3a0efc, 1) |  | (ram, 0x3a0efc, 1), (register, 0x108, 1) | inferred |
| 101 | 0x3a0eb4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3a0eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 103 | 0x3a0eb8 | (unique, 0x24100, 8) = (register, 0x40d8, 8) + (register, 0x40a0, 8) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (register, 0x40a0, 8) | exact |
| 104 | 0x3a0ebc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3a0ebc | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 106 | 0x3a0ec0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 107 | 0x3a0ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a0ed4, 1) |  | (ram, 0x3a0ed4, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x3a0ed0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 109 | 0x3a0ed0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x141, 4) | inferred |
| 110 | 0x3a0ed4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 111 | 0x3a0ed4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 112 | 0x3a0ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 113 | 0x3a0ed8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 114 | 0x3a0ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 115 | 0x3a0edc | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x3a0ee0 | branch((ram, 0x3a0f04, 1)) |  | (ram, 0x3a0f04, 1) | inferred |
| 117 | 0x3a0ee0 | (unique, 0x10000137, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000137, 8) | (register, 0x40a8, 8) | inferred |
| 118 | 0x3a0ef0 | (ram, 0x330580, 8)((register, 0x4000, 8), (const, 0xfffffffc, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (const, 0xfffffffc, 4) | inferred |
| 119 | 0x3a0ef0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x181, 4) | inferred |
| 120 | 0x3a0ef4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 121 | 0x3a0ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 122 | 0x3a0efc | (register, 0x40b0, 4) = copy((const, 0xfffffff9, 4)) | (register, 0x40b0, 4) | (const, 0xfffffff9, 4) | inferred |
| 123 | 0x3a0f04 | (register, 0x40a8, 8) = phi((unique, 0x10000137, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x10000137, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x3a0f04 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 125 | 0x3a0f04 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 126 | 0x3a0f0c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 127 | 0x3a0f0c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x14b, 4) | inferred |
| 128 | 0x3a0f10 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 129 | 0x3a0f14 | if ((register, 0x108, 1)) goto (ram, 0x3a0e1c, 1) |  | (ram, 0x3a0e1c, 1), (register, 0x108, 1) | inferred |
| 130 | 0x3a0f1c | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 131 | 0x3a0f20 | if ((register, 0x108, 1)) goto (ram, 0x3a0e1c, 1) |  | (ram, 0x3a0e1c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x3a0f30 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000b3, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8) | inferred |
| 133 | 0x3a0f30 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x16f, 4) | inferred |
| 134 | 0x3a0f30 | (unique, 0x100000b3, 8) = copy((const, 0x816e55, 8)) | (unique, 0x100000b3, 8) | (const, 0x816e55, 8) | inferred |
| 135 | 0x3a0f38 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 136 | 0x3a0f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0d30\n0x3a0d6c"]
    BB1["Block 1\n0x3a0d78\n0x3a0d7c"]
    BB2["Block 2\n0x3a0d80\n0x3a0e44"]
    BB3["Block 3\n0x3a0d70\n0x3a0d74"]
    BB4["Block 4\n0x3a0d94\n0x3a0da0"]
    BB5["Block 5\n0x3a0da4\n0x3a0da4"]
    BB6["Block 6\n0x3a0da8\n0x3a0dbc"]
    BB7["Block 7\n0x3a0e24\n0x3a0e44"]
    BB8["Block 8\n0x3a0dc0\n0x3a0dc0"]
    BB9["Block 9\n0x3a0e28\n0x3a0e44"]
    BB10["Block 10\n0x3a0dc4\n0x3a0df4"]
    BB11["Block 11\n0x3a0df8\n0x3a0dfc"]
    BB12["Block 12\n0x3a0e00\n0x3a0e08"]
    BB13["Block 13\n0x3a0e0c\n0x3a0e14"]
    BB14["Block 14\n0x3a0e18\n0x3a0e18"]
    BB15["Block 15\n0x3a0e48\n0x3a0e64"]
    BB16["Block 16\n0x3a0e28\n0x3a0ef8"]
    BB17["Block 17\n0x3a0e68\n0x3a0e9c"]
    BB18["Block 18\n0x3a0ea0\n0x3a0ea4"]
    BB19["Block 19\n0x3a0ea8\n0x3a0eb0"]
    BB20["Block 20\n0x3a0efc\n0x3a0efc"]
    BB21["Block 21\n0x3a0eb4\n0x3a0ec0"]
    BB22["Block 22\n0x3a0ec4\n0x3a0ed0"]
    BB23["Block 23\n0x3a0ed4\n0x3a0ee0"]
    BB24["Block 24\n0x3a0f04\n0x3a0f14"]
    BB25["Block 25\n0x3a0f18\n0x3a0f20"]
    BB26["Block 26\n0x3a0e28\n0x3a0f3c"]
    BB27["Block 27\n0x3a0e1c\n0x3a0e44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB27
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0d30 | 0x3a0d6c | 0 | 2 |
| 1 | 0x3a0d78 | 0x3a0d7c | 1 | 2 |
| 2 | 0x3a0d80 | 0x3a0e44 | 1 | 0 |
| 3 | 0x3a0d70 | 0x3a0d74 | 1 | 1 |
| 4 | 0x3a0d94 | 0x3a0da0 | 2 | 2 |
| 5 | 0x3a0da4 | 0x3a0da4 | 1 | 1 |
| 6 | 0x3a0da8 | 0x3a0dbc | 2 | 2 |
| 7 | 0x3a0e24 | 0x3a0e44 | 1 | 0 |
| 8 | 0x3a0dc0 | 0x3a0dc0 | 1 | 2 |
| 9 | 0x3a0e28 | 0x3a0e44 | 1 | 0 |
| 10 | 0x3a0dc4 | 0x3a0df4 | 1 | 2 |
| 11 | 0x3a0df8 | 0x3a0dfc | 1 | 2 |
| 12 | 0x3a0e00 | 0x3a0e08 | 1 | 2 |
| 13 | 0x3a0e0c | 0x3a0e14 | 1 | 1 |
| 14 | 0x3a0e18 | 0x3a0e18 | 2 | 1 |
| 15 | 0x3a0e48 | 0x3a0e64 | 1 | 2 |
| 16 | 0x3a0e28 | 0x3a0ef8 | 1 | 0 |
| 17 | 0x3a0e68 | 0x3a0e9c | 1 | 2 |
| 18 | 0x3a0ea0 | 0x3a0ea4 | 1 | 2 |
| 19 | 0x3a0ea8 | 0x3a0eb0 | 1 | 2 |
| 20 | 0x3a0efc | 0x3a0efc | 2 | 1 |
| 21 | 0x3a0eb4 | 0x3a0ec0 | 1 | 2 |
| 22 | 0x3a0ec4 | 0x3a0ed0 | 1 | 1 |
| 23 | 0x3a0ed4 | 0x3a0ee0 | 2 | 1 |
| 24 | 0x3a0f04 | 0x3a0f14 | 3 | 2 |
| 25 | 0x3a0f18 | 0x3a0f20 | 1 | 2 |
| 26 | 0x3a0e28 | 0x3a0f3c | 1 | 0 |
| 27 | 0x3a0e1c | 0x3a0e44 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0d30\n0x3a0d6f"]
    BB1["Block 1\n0x3a0d70\n0x3a0d77"]
    BB2["Block 2\n0x3a0d78\n0x3a0d7f"]
    BB3["Block 3\n0x3a0d80\n0x3a0d93"]
    BB4["Block 4\n0x3a0d94\n0x3a0da3"]
    BB5["Block 5\n0x3a0da4\n0x3a0da7"]
    BB6["Block 6\n0x3a0da8\n0x3a0dbf"]
    BB7["Block 7\n0x3a0dc0\n0x3a0dc3"]
    BB8["Block 8\n0x3a0dc4\n0x3a0df7"]
    BB9["Block 9\n0x3a0df8\n0x3a0dff"]
    BB10["Block 10\n0x3a0e00\n0x3a0e0b"]
    BB11["Block 11\n0x3a0e0c\n0x3a0e17"]
    BB12["Block 12\n0x3a0e18\n0x3a0e1b"]
    BB13["Block 13\n0x3a0e1c\n0x3a0e23"]
    BB14["Block 14\n0x3a0e24\n0x3a0e27"]
    BB15["Block 15\n0x3a0e28\n0x3a0e47"]
    BB16["Block 16\n0x3a0e48\n0x3a0e67"]
    BB17["Block 17\n0x3a0e68\n0x3a0e9f"]
    BB18["Block 18\n0x3a0ea0\n0x3a0ea7"]
    BB19["Block 19\n0x3a0ea8\n0x3a0eb3"]
    BB20["Block 20\n0x3a0eb4\n0x3a0ec3"]
    BB21["Block 21\n0x3a0ec4\n0x3a0ed3"]
    BB22["Block 22\n0x3a0ed4\n0x3a0ee3"]
    BB23["Block 23\n0x3a0ee4\n0x3a0efb"]
    BB24["Block 24\n0x3a0efc\n0x3a0eff"]
    BB25["Block 25\n0x3a0f00\n0x3a0f03"]
    BB26["Block 26\n0x3a0f04\n0x3a0f17"]
    BB27["Block 27\n0x3a0f18\n0x3a0f23"]
    BB28["Block 28\n0x3a0f24\n0x3a0f3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"UNCONDITIONAL JUMP"| BB15
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB13
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB13
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0d30 | 0x3a0d6f | 16 |
| 1 | 0x3a0d70 | 0x3a0d77 | 2 |
| 2 | 0x3a0d78 | 0x3a0d7f | 2 |
| 3 | 0x3a0d80 | 0x3a0d93 | 5 |
| 4 | 0x3a0d94 | 0x3a0da3 | 4 |
| 5 | 0x3a0da4 | 0x3a0da7 | 1 |
| 6 | 0x3a0da8 | 0x3a0dbf | 6 |
| 7 | 0x3a0dc0 | 0x3a0dc3 | 1 |
| 8 | 0x3a0dc4 | 0x3a0df7 | 13 |
| 9 | 0x3a0df8 | 0x3a0dff | 2 |
| 10 | 0x3a0e00 | 0x3a0e0b | 3 |
| 11 | 0x3a0e0c | 0x3a0e17 | 3 |
| 12 | 0x3a0e18 | 0x3a0e1b | 1 |
| 13 | 0x3a0e1c | 0x3a0e23 | 2 |
| 14 | 0x3a0e24 | 0x3a0e27 | 1 |
| 15 | 0x3a0e28 | 0x3a0e47 | 8 |
| 16 | 0x3a0e48 | 0x3a0e67 | 8 |
| 17 | 0x3a0e68 | 0x3a0e9f | 14 |
| 18 | 0x3a0ea0 | 0x3a0ea7 | 2 |
| 19 | 0x3a0ea8 | 0x3a0eb3 | 3 |
| 20 | 0x3a0eb4 | 0x3a0ec3 | 4 |
| 21 | 0x3a0ec4 | 0x3a0ed3 | 4 |
| 22 | 0x3a0ed4 | 0x3a0ee3 | 4 |
| 23 | 0x3a0ee4 | 0x3a0efb | 6 |
| 24 | 0x3a0efc | 0x3a0eff | 1 |
| 25 | 0x3a0f00 | 0x3a0f03 | 1 |
| 26 | 0x3a0f04 | 0x3a0f17 | 5 |
| 27 | 0x3a0f18 | 0x3a0f23 | 3 |
| 28 | 0x3a0f24 | 0x3a0f3f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 12 | 15 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 17 | 24 |
| 24 | 25 |
| 8 | 26 |
| 10 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | chunklength | typedef png_uint_32 dword |
| parameter | prefix_size | typedef png_uint_32 dword |
| parameter | newlength | png_alloc_size_t * |
| parameter | terminate | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330580, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x39f3b4, 8) |
| call_arg | callee: (ram, 0x3a2798, 8) |
| call_arg | callee: (ram, 0x32a110, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3a2798, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_decompress_chunk["png_decompress_chunk"]
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_decompress_chunk
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_decompress_chunk
    png_zstream_error_callee["png_zstream_error"]
    png_decompress_chunk -->|"call"| png_zstream_error_callee
    png_inflate_claim_callee["png_inflate_claim"]
    png_decompress_chunk -->|"call"| png_inflate_claim_callee
    png_inflate_callee["png_inflate"]
    png_decompress_chunk -->|"call"| png_inflate_callee
    inflateReset_callee["inflateReset"]
    png_decompress_chunk -->|"call"| inflateReset_callee
    png_zstream_error_callee["png_zstream_error"]
    png_decompress_chunk -->|"call"| png_zstream_error_callee
    png_malloc_base_callee["png_malloc_base"]
    png_decompress_chunk -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_decompress_chunk -->|"call"| memset_callee
    png_inflate_callee["png_inflate"]
    png_decompress_chunk -->|"call"| png_inflate_callee
    memcpy_callee["memcpy"]
    png_decompress_chunk -->|"call"| memcpy_callee
    png_zstream_error_callee["png_zstream_error"]
    png_decompress_chunk -->|"call"| png_zstream_error_callee
    png_free_callee["png_free"]
    png_decompress_chunk -->|"call"| png_free_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_decompress_chunk -->|"call"| png_chunk_benign_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_zstream_error` | `—` | `0x330580` | `0x3a0d8c` | No | Yes | png_zstream_error |
| `png_inflate_claim` | `—` | `0x39f3b4` | `0x3a0db0` | No | No |  |
| `png_inflate` | `—` | `0x3a2798` | `0x3a0dec` | No | No |  |
| `inflateReset` | `—` | `0x32a110` | `0x3a0e04` | No | Yes | inflateReset |
| `png_zstream_error` | `—` | `0x330580` | `0x3a0e14` | No | Yes | png_zstream_error |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a0e5c` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a0e74` | No | Yes | memset |
| `png_inflate` | `—` | `0x3a2798` | `0x3a0e94` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a0ed0` | No | Yes | memcpy |
| `png_zstream_error` | `—` | `0x330580` | `0x3a0ef0` | No | Yes | png_zstream_error |
| `png_free` | `—` | `0x32cd20` | `0x3a0f0c` | No | Yes | png_free |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0f30` | No | Yes | png_chunk_benign_error |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a400` | — | — | INDIRECTION | No | Yes |
| `0x895920` | — | — | DATA | No | Yes |
| `0x3a0ca0` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a11e8` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_decompress_chunk | — | WRITE | Yes | Yes |
