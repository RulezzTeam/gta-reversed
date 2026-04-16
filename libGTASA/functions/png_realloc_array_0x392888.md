# Function: `png_realloc_array`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392888` |
| **Signature** | `png_voidp png_realloc_array(png_const_structrp png_ptr, png_const_voidp old_array, int old_elements, int add_elements, size_t element_size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x392888` .. `0x392987` |

## Function Metadata

**Comment:**

pngmem.c:131
DWARF DIE: 172c04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392888
 * Signature: png_voidp png_realloc_array(png_const_structrp png_ptr, png_const_voidp old_array, int old_elements, int add_elements, size_t element_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_voidp void * | typedef png_const_voidp void
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* pngmem.c:131
   DWARF DIE: 172c04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_voidp png_realloc_array(png_const_structrp png_ptr,png_const_voidp old_array,int old_elements,
                           int add_elements,size_t element_size)

{
  ulong uVar1;
  void *__dest;
  size_t __size;
  
  if ((((old_elements < 0) || (add_elements < 1)) || (element_size == 0)) ||
     ((old_array == (png_const_voidp)0x0 && (0 < old_elements)))) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal error: array realloc");
  }
  if (add_elements <= 0x7fffffff - old_elements) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_voidp new_array@[???] */
                    /* Begin: inline png_voidp png_malloc_array_checked(png_const_structrp png_ptr,
                       int nelements, size_t element_size)
                       Unresolved local var: png_alloc_size_t req@[???] */
    uVar1 = 0;
    if (element_size != 0) {
      uVar1 = 0xffffffffffffffff / element_size;
    }
                    /* Begin: inline png_voidp png_malloc_base(png_const_structrp png_ptr,
                       png_alloc_size_t size) */
    if (((ulong)(long)(add_elements + old_elements) <= uVar1) &&
       (__size = (long)(add_elements + old_elements) * element_size, __size != 0)) {
      if ((png_ptr == (png_const_structrp)0x0) || (png_ptr->malloc_fn == (png_malloc_ptr)0x0)) {
        __dest = malloc(__size);
      }
      else {
        __dest = (*png_ptr->malloc_fn)(png_ptr,__size);
      }
      if (__dest == (void *)0x0) {
        return (png_voidp)0x0;
      }
      if (0 < old_elements) {
        memcpy(__dest,old_array,(uint)old_elements * element_size);
      }
      memset((void *)((long)__dest + (uint)old_elements * element_size),0,
             (uint)add_elements * element_size);
      return __dest;
    }
  }
  return (png_voidp)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3928ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x3928ac` | **CBRANCH** | `` | `(ram, 0x39297c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3928b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x3928b4` | **CBRANCH** | `` | `(ram, 0x39297c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3928b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3928b8` | **CBRANCH** | `` | `(ram, 0x39297c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3928bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3928bc` | **CBRANCH** | `` | `(ram, 0x3928c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3928c4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 9 | `0x3928c4` | **CBRANCH** | `` | `(ram, 0x39297c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3928cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7fffffff, 4), (register, 0x4010, 4)` | Integer subtraction |
| 11 | `0x3928d4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 12 | `0x3928d4` | **CBRANCH** | `` | `(ram, 0x392918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3928d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 14 | `0x3928e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3928e4` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3928e4` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3928e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3928e4` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x4020, 8)` | Unsigned integer division |
| 19 | `0x3928e4` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3928e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000067, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 21 | `0x3928e8` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x3928ec` | **CBRANCH** | `` | `(ram, 0x392918, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3928f0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4020, 8)` | Integer multiplication |
| 24 | `0x3928f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3928f4` | **CBRANCH** | `` | `(ram, 0x392918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3928f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x3928f8` | **CBRANCH** | `` | `(ram, 0x392934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3928fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3928fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x392900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x392900` | **CBRANCH** | `` | `(ram, 0x392934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x392908` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x392928` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x392928` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x392928` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8)` | Direct copy/assignment of a value |
| 36 | `0x392930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x392930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x392930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x392938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4040, 8)` | Direct function call |
| 40 | `0x392940` | **INT_EQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x392940` | **CBRANCH** | `` | `(ram, 0x39291c, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 42 | `0x392940` | **MULTIEQUAL** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x392944` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000006f, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x392944` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 45 | `0x39294c` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (register, 0x4020, 8)` | Integer multiplication |
| 46 | `0x392950` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 47 | `0x392950` | **CBRANCH** | `` | `(ram, 0x392964, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x392960` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000005d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 49 | `0x392964` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000073, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x392964` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 51 | `0x392968` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (register, 0x40b0, 8)` | Integer addition |
| 52 | `0x392968` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 53 | `0x392968` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 54 | `0x39296c` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (register, 0x4020, 8)` | Integer multiplication |
| 55 | `0x392974` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 56 | `0x392984` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 57 | `0x392984` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x392984` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x815d7b, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (register, 0x4040, 8) | ? | — | 106 | 182 | 76 |
| __dest | (unique, 0x1000005d, 8) | ? | — | 165 | 525 | 360 |
| __dest | (register, 0x4000, 8) | ? | — | 182 | 513 | 331 |
| __dest | (register, 0x4000, 8) | ? | — | 118 | 513 | 395 |
| png_ptr | (register, 0x4000, 8) | ? | — | 109 | 511 | 402 |
| old_array | (register, 0x4008, 8) | ? | — | 51 | 165 | 114 |
| old_elements | (register, 0x4010, 4) | ? | — | 34 | 523 | 489 |
| add_elements | (register, 0x4018, 4) | ? | — | 47 | 524 | 477 |
| element_size | (register, 0x4020, 8) | ? | — | 49 | 174 | 125 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 95 | 243 | 148 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 90 | 243 | 153 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 93 | 243 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| old_array | typedef png_const_voidp void * | 1 |
| old_elements | int | 1 |
| add_elements | int | 1 |
| element_size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | void * | (register, 0x4000, 8) |
| __dest | void * | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x1000005d, 8) | 0x392940 | INT_EQUAL@0x392940, CALL@0x392960, CAST@0x392968, COPY@0x392928 |
| uVar1 | (unique, 0x82f00, 8) | 0x3928e4 | INT_LESSEQUAL@0x3928e8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 41

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392888 | — |
| block_1 | BlockNode | B1 | 0x3928b0 | — |
| block_2 | BlockNode | B2 | 0x3928b8 | — |
| block_3 | BlockNode | B3 | 0x3928bc | — |
| block_4 | BlockNode | B4 | 0x3928c0 | — |
| block_5 | BlockNode | B5 | 0x39297c | — |
| block_6 | BlockNode | B6 | 0x3928c8 | — |
| block_7 | BlockNode | B7 | 0x3928d8 | — |
| block_8 | BlockNode | B8 | 0x3928e4 | — |
| block_9 | BlockNode | B9 | 0x3928e4 | — |
| block_10 | BlockNode | B10 | 0x3928f0 | — |
| block_11 | BlockNode | B11 | 0x3928f8 | — |
| block_12 | BlockNode | B12 | 0x3928fc | — |
| block_13 | BlockNode | B13 | 0x392934 | — |
| block_14 | BlockNode | B14 | 0x392904 | — |
| block_15 | BlockNode | B15 | 0x392940 | — |
| block_16 | BlockNode | B16 | 0x392944 | — |
| block_17 | BlockNode | B17 | 0x392954 | — |
| block_18 | BlockNode | B18 | 0x39291c | — |
| block_19 | BlockNode | B19 | 0x39291c | — |
| block_20 | BlockNode | B20 | 0x392918 | — |
| stmt_0 | StmtNode | assignment | 0x3928ac | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3928ac | 1 |
| expr_3 | ExprNode | None (ram, 0x39297c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3928b4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3928b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x39297c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3928b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3928b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x39297c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3928bc | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3928bc | 7 |
| expr_15 | ExprNode | None (ram, 0x3928c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3928c4 | 8 |
| expr_17 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3928c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x39297c, 1), (unique, 0x2200, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3928cc | 10 |
| expr_21 | ExprNode | (unique, 0x79a00, 4) (const, 0x7fffffff, 4), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3928d4 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (unique, 0x79a00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3928d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x392918, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3928d8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3928e0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3928e4 | 15 |
| expr_31 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3928e4 | 16 |
| expr_33 | ExprNode | (unique, 0x83000, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3928e4 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3928e4 | 18 |
| expr_37 | ExprNode | (unique, 0x82f00, 8) (const, 0xffffffffffffffff, 8), (register, 0x4020, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3928e4 | 19 |
| expr_39 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3928e8 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x10000067, 8), (unique, 0x82f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3928e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3928ec | 22 |
| expr_45 | ExprNode | None (ram, 0x392918, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3928f0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4020, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3928f4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3928f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x392918, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3928f8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3928f8 | 27 |
| expr_55 | ExprNode | None (ram, 0x392934, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3928fc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3928fc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x392900 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x392900 | 31 |
| expr_63 | ExprNode | None (ram, 0x392934, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x392908 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x392928 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x392928 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x392928 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_72 | StmtNode | return | 0x392930 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x392930 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x392930 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | call | 0x392938 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x392940 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x392940 | 41 |
| expr_83 | ExprNode | None (ram, 0x39291c, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x392940 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x392944 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x392944 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006f, 4) (register, 0x4010, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39294c | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (register, 0x4020, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x392950 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x392950 | 47 |
| expr_95 | ExprNode | None (ram, 0x392964, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | call | 0x392960 | 48 |
| expr_97 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000005d, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_98 | StmtNode | assignment | 0x392964 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000073, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x392964 | 50 |
| expr_101 | ExprNode | (unique, 0x10000073, 4) (register, 0x4018, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x392968 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (register, 0x40b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x392968 | 52 |
| expr_105 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x392968 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x39296c | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (register, 0x4020, 8) | — | — |
| stmt_110 | StmtNode | call | 0x392974 | 55 |
| expr_111 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_112 | StmtNode | call | 0x392984 | 56 |
| expr_113 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_114 | StmtNode | return | 0x392984 | 57 |
| expr_115 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x392984 | 58 |
| expr_117 | ExprNode | (unique, 0x1000004c, 8) (const, 0x815d7b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3928ac | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3928ac | if ((unique, 0x30c00, 1)) goto (ram, 0x39297c, 1) |  | (ram, 0x39297c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x3928b4 | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3928b4 | if ((unique, 0x2400, 1)) goto (ram, 0x39297c, 1) |  | (ram, 0x39297c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x3928b8 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3928b8 | if ((unique, 0x31600, 1)) goto (ram, 0x39297c, 1) |  | (ram, 0x39297c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3928bc | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3928bc | if ((unique, 0x31400, 1)) goto (ram, 0x3928c8, 1) |  | (ram, 0x3928c8, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x3928c4 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 9 | 0x3928c4 | if ((unique, 0x2200, 1)) goto (ram, 0x39297c, 1) |  | (ram, 0x39297c, 1), (unique, 0x2200, 1) | inferred |
| 10 | 0x3928cc | (unique, 0x79a00, 4) = (const, 0x7fffffff, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0x7fffffff, 4), (register, 0x4010, 4) | exact |
| 11 | 0x3928d4 | (unique, 0x2400, 1) = int_slessequal((register, 0x4018, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (unique, 0x79a00, 4) | inferred |
| 12 | 0x3928d4 | if ((unique, 0x2400, 1)) goto (ram, 0x392918, 1) |  | (ram, 0x392918, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x3928d8 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 14 | 0x3928e0 | (register, 0x4040, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x3928e4 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3928e4 | (unique, 0x83000, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3928e4 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 18 | 0x3928e4 | (unique, 0x82f00, 8) = int_div((const, 0xffffffffffffffff, 8), (register, 0x4020, 8)) | (unique, 0x82f00, 8) | (const, 0xffffffffffffffff, 8), (register, 0x4020, 8) | inferred |
| 19 | 0x3928e4 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 20 | 0x3928e8 | (register, 0x105, 1) = int_lessequal((unique, 0x10000067, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (unique, 0x10000067, 8), (unique, 0x82f00, 8) | inferred |
| 21 | 0x3928e8 | (unique, 0x10000067, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x3928ec | if ((register, 0x105, 1)) goto (ram, 0x392918, 1) |  | (ram, 0x392918, 1), (register, 0x105, 1) | inferred |
| 23 | 0x3928f0 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4020, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4020, 8) | inferred |
| 24 | 0x3928f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3928f4 | if ((unique, 0x31600, 1)) goto (ram, 0x392918, 1) |  | (ram, 0x392918, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3928f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3928f8 | if ((unique, 0x31600, 1)) goto (ram, 0x392934, 1) |  | (ram, 0x392934, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3928fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3928fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 30 | 0x392900 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x392900 | if ((unique, 0x31600, 1)) goto (ram, 0x392934, 1) |  | (ram, 0x392934, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x392908 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x392928 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x392928 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x392928 | (register, 0x4000, 8) = copy((unique, 0x1000005d, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8) | inferred |
| 36 | 0x392930 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x392930 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x392930 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x392938 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x392940 | (unique, 0x1000005c, 1) = int_equal((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 1) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x392940 | if ((unique, 0x1000005c, 1)) goto (ram, 0x39291c, 1) |  | (ram, 0x39291c, 1), (unique, 0x1000005c, 1) | inferred |
| 42 | 0x392940 | (unique, 0x1000005d, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x392944 | (register, 0x4040, 8) = int_zext((unique, 0x1000006f, 4)) | (register, 0x4040, 8) | (unique, 0x1000006f, 4) | inferred |
| 44 | 0x392944 | (unique, 0x1000006f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000006f, 4) | (register, 0x4010, 4) | inferred |
| 45 | 0x39294c | (register, 0x40b0, 8) = int_mult((register, 0x4040, 8), (register, 0x4020, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (register, 0x4020, 8) | inferred |
| 46 | 0x392950 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 47 | 0x392950 | if ((unique, 0x2400, 1)) goto (ram, 0x392964, 1) |  | (ram, 0x392964, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x392960 | (ram, 0x31bd80, 8)((unique, 0x1000005d, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000005d, 8), (register, 0x4008, 8),... | inferred |
| 49 | 0x392964 | (register, 0x4040, 8) = int_zext((unique, 0x10000073, 4)) | (register, 0x4040, 8) | (unique, 0x10000073, 4) | inferred |
| 50 | 0x392964 | (unique, 0x10000073, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000073, 4) | (register, 0x4018, 4) | inferred |
| 51 | 0x392968 | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (register, 0x40b0, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (register, 0x40b0, 8) | exact |
| 52 | 0x392968 | (unique, 0x10000077, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000005d, 8) | inferred |
| 53 | 0x392968 | (unique, 0x24100, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007f, 8) | inferred |
| 54 | 0x39296c | (register, 0x4010, 8) = int_mult((register, 0x4040, 8), (register, 0x4020, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (register, 0x4020, 8) | inferred |
| 55 | 0x392974 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (registe... | inferred |
| 56 | 0x392984 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8) | inferred |
| 57 | 0x392984 | return  |  | (const, 0x1, 4) | inferred |
| 58 | 0x392984 | (unique, 0x1000004c, 8) = copy((const, 0x815d7b, 8)) | (unique, 0x1000004c, 8) | (const, 0x815d7b, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x392888\n0x3928ac"]
    BB1["Block 1\n0x3928b0\n0x3928b4"]
    BB2["Block 2\n0x3928b8\n0x3928b8"]
    BB3["Block 3\n0x3928bc\n0x3928bc"]
    BB4["Block 4\n0x3928c0\n0x3928c4"]
    BB5["Block 5\n0x39297c\n0x392984"]
    BB6["Block 6\n0x3928c8\n0x3928d4"]
    BB7["Block 7\n0x3928d8\n0x3928e4"]
    BB8["Block 8\n0x3928e4\n0x3928e4"]
    BB9["Block 9\n0x3928e4\n0x3928ec"]
    BB10["Block 10\n0x3928f0\n0x3928f4"]
    BB11["Block 11\n0x3928f8\n0x3928f8"]
    BB12["Block 12\n0x3928fc\n0x392900"]
    BB13["Block 13\n0x392934\n0x392940"]
    BB14["Block 14\n0x392904\n0x392910"]
    BB15["Block 15\n0x392940\n0x392940"]
    BB16["Block 16\n0x392944\n0x392950"]
    BB17["Block 17\n0x392954\n0x392960"]
    BB18["Block 18\n0x39291c\n0x392978"]
    BB19["Block 19\n0x39291c\n0x392930"]
    BB20["Block 20\n0x392918\n0x392930"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392888 | 0x3928ac | 0 | 2 |
| 1 | 0x3928b0 | 0x3928b4 | 1 | 2 |
| 2 | 0x3928b8 | 0x3928b8 | 1 | 2 |
| 3 | 0x3928bc | 0x3928bc | 1 | 2 |
| 4 | 0x3928c0 | 0x3928c4 | 1 | 2 |
| 5 | 0x39297c | 0x392984 | 4 | 0 |
| 6 | 0x3928c8 | 0x3928d4 | 2 | 2 |
| 7 | 0x3928d8 | 0x3928e4 | 1 | 2 |
| 8 | 0x3928e4 | 0x3928e4 | 1 | 1 |
| 9 | 0x3928e4 | 0x3928ec | 2 | 2 |
| 10 | 0x3928f0 | 0x3928f4 | 1 | 2 |
| 11 | 0x3928f8 | 0x3928f8 | 1 | 2 |
| 12 | 0x3928fc | 0x392900 | 1 | 2 |
| 13 | 0x392934 | 0x392940 | 2 | 1 |
| 14 | 0x392904 | 0x392910 | 1 | 1 |
| 15 | 0x392940 | 0x392940 | 2 | 2 |
| 16 | 0x392944 | 0x392950 | 1 | 2 |
| 17 | 0x392954 | 0x392960 | 1 | 1 |
| 18 | 0x39291c | 0x392978 | 2 | 0 |
| 19 | 0x39291c | 0x392930 | 1 | 0 |
| 20 | 0x392918 | 0x392930 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x392888\n0x3928af"]
    BB1["Block 1\n0x3928b0\n0x3928b7"]
    BB2["Block 2\n0x3928b8\n0x3928bb"]
    BB3["Block 3\n0x3928bc\n0x3928bf"]
    BB4["Block 4\n0x3928c0\n0x3928c7"]
    BB5["Block 5\n0x3928c8\n0x3928d7"]
    BB6["Block 6\n0x3928d8\n0x3928ef"]
    BB7["Block 7\n0x3928f0\n0x3928f7"]
    BB8["Block 8\n0x3928f8\n0x3928fb"]
    BB9["Block 9\n0x3928fc\n0x392903"]
    BB10["Block 10\n0x392904\n0x392913"]
    BB11["Block 11\n0x392914\n0x392917"]
    BB12["Block 12\n0x392918\n0x39291b"]
    BB13["Block 13\n0x39291c\n0x392933"]
    BB14["Block 14\n0x392934\n0x392943"]
    BB15["Block 15\n0x392944\n0x392953"]
    BB16["Block 16\n0x392954\n0x392963"]
    BB17["Block 17\n0x392964\n0x39297b"]
    BB18["Block 18\n0x39297c\n0x392987"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392888 | 0x3928af | 10 |
| 1 | 0x3928b0 | 0x3928b7 | 2 |
| 2 | 0x3928b8 | 0x3928bb | 1 |
| 3 | 0x3928bc | 0x3928bf | 1 |
| 4 | 0x3928c0 | 0x3928c7 | 2 |
| 5 | 0x3928c8 | 0x3928d7 | 4 |
| 6 | 0x3928d8 | 0x3928ef | 6 |
| 7 | 0x3928f0 | 0x3928f7 | 2 |
| 8 | 0x3928f8 | 0x3928fb | 1 |
| 9 | 0x3928fc | 0x392903 | 2 |
| 10 | 0x392904 | 0x392913 | 4 |
| 11 | 0x392914 | 0x392917 | 1 |
| 12 | 0x392918 | 0x39291b | 1 |
| 13 | 0x39291c | 0x392933 | 6 |
| 14 | 0x392934 | 0x392943 | 4 |
| 15 | 0x392944 | 0x392953 | 4 |
| 16 | 0x392954 | 0x392963 | 4 |
| 17 | 0x392964 | 0x39297b | 6 |
| 18 | 0x39297c | 0x392987 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | old_array | typedef png_const_voidp void * |
| parameter | old_elements | int |
| parameter | add_elements | int |
| parameter | element_size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_realloc_array["png_realloc_array"]
    png_realloc_array_caller["png_realloc_array"]
    png_realloc_array_caller --> png_realloc_array
    None_callee[""]
    png_realloc_array --->|"indirect"| None_callee
    malloc_callee["malloc"]
    png_realloc_array -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    png_realloc_array -->|"call"| memcpy_callee
    memset_callee["memset"]
    png_realloc_array -->|"call"| memset_callee
    png_error_callee["png_error"]
    png_realloc_array -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_realloc_array` | `—` | `0x324880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x392908` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x392938` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392960` | No | Yes | memcpy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x392974` | No | Yes | memset |
| `png_error` | `—` | `0x32b3a0` | `0x392984` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434f0` | — | — | DATA | No | Yes |
| `0x32488c` | png_realloc_array | — | COMPUTED_CALL | Yes | Yes |
| `0x86a068` | — | — | INDIRECTION | No | Yes |
| `0x8949e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_realloc_array | — | WRITE | Yes | Yes |
