# Function: `png_set_longjmp_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391238` |
| **Signature** | `jmp_buf * png_set_longjmp_fn(png_structrp png_ptr, png_longjmp_ptr longjmp_fn, size_t jmp_buf_size)` |
| **Return Type** | `jmp_buf *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x391238` .. `0x3912f3` |

## Function Metadata

**Comment:**

pngerror.c:597
DWARF DIE: 16e55e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391238
 * Signature: jmp_buf * png_set_longjmp_fn(png_structrp png_ptr, png_longjmp_ptr longjmp_fn, size_t jmp_buf_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_error @ 0x390434 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_longjmp_ptr _func_void_long_ptr_int * | typedef png_longjmp_ptr _func_void_long_ptr_int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* pngerror.c:597
   DWARF DIE: 16e55e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jmp_buf * png_set_longjmp_fn(png_structrp png_ptr,png_longjmp_ptr longjmp_fn,size_t jmp_buf_size)

{
  png_structrp ppVar1;
  
  if (png_ptr == (png_structrp)0x0) {
    return (jmp_buf *)0x0;
  }
  ppVar1 = (png_structrp)png_ptr->jmp_buf_ptr;
  if (ppVar1 == (png_structrp)0x0) {
    png_ptr->jmp_buf_size = 0;
    if (jmp_buf_size < 0x101) {
      png_ptr->longjmp_fn = longjmp_fn;
      png_ptr->jmp_buf_ptr = png_ptr->jmp_buf_local;
      return png_ptr->jmp_buf_local;
    }
    ppVar1 = png_malloc_warn(png_ptr,jmp_buf_size);
    png_ptr->jmp_buf_ptr = ppVar1->jmp_buf_local;
    if (ppVar1 == (png_structrp)0x0) {
      return (jmp_buf *)0x0;
    }
    png_ptr->jmp_buf_size = jmp_buf_size;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: size_t size@[???] */
    if (png_ptr->jmp_buf_size == 0) {
      if (ppVar1 != png_ptr) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Libpng jmp_buf still allocated");
      }
      if (jmp_buf_size != 0x100) goto LAB_003912a0;
    }
    else if (png_ptr->jmp_buf_size != jmp_buf_size) {
LAB_003912a0:
      png_warning(png_ptr,"Application jmp_buf size changed");
      return (jmp_buf *)0x0;
    }
  }
  png_ptr->longjmp_fn = longjmp_fn;
  return ppVar1->jmp_buf_local;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x391254` | **CBRANCH** | `` | `(ram, 0x3912d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x391258` | **LOAD** | `(unique, 0x1000008d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x391258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x391258` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 5 | `0x39125c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x39125c` | **CBRANCH** | `` | `(ram, 0x391274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x391260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x391260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x391264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x391264` | **CBRANCH** | `` | `(ram, 0x39128c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x391268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 12 | `0x39126c` | **CBRANCH** | `` | `(ram, 0x3912a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x391278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x391278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x39127c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 8), (const, 0x101, 8)` | Unsigned integer less-than (<) |
| 16 | `0x39127c` | **CBRANCH** | `` | `(ram, 0x3912b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x391280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000095, 8)` | Store value to memory address |
| 19 | `0x391280` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391280` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x391280` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x39128c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x391290` | **CBRANCH** | `` | `(ram, 0x3912e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x391298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 25 | `0x39129c` | **CBRANCH** | `` | `(ram, 0x3912d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3912ac` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (unique, 0x10000045, 8)` | Direct function call |
| 27 | `0x3912ac` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x815cbf, 8)` | Direct copy/assignment of a value |
| 28 | `0x3912c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 29 | `0x3912c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a5, 8)` | Store value to memory address |
| 30 | `0x3912c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3912c4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x3912c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x3912c8` | **CBRANCH** | `` | `(ram, 0x3912d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3912cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 35 | `0x3912cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3912d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 37 | `0x3912d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3912d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3912d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x3912d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x3912d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x3912d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x3912d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x3912e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ad, 8)` | Return from current function |
| 45 | `0x3912e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x3912e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009d, 8)` | Return from current function |
| 47 | `0x3912e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x3912e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x3912e0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x3912e0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x3912f0` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 52 | `0x3912f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 53 | `0x3912f0` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x815ca0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 25 | 305 | 280 |
| longjmp_fn | (register, 0x4008, 8) | ? | — | 48 | 133 | 85 |
| jmp_buf_size | (register, 0x4010, 8) | ? | — | 39 | 147 | 108 |
| ppVar1 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| ppVar1 | (register, 0x4000, 8) | ? | — | 29 | 304 | 275 |
| ppVar1 | (register, 0x4000, 8) | ? | — | 141 | 307 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| longjmp_fn | typedef png_longjmp_ptr _func_void_long_ptr_int * | 1 |
| jmp_buf_size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | (register, 0x4000, 8) |
| ppVar1 | typedef png_structrp png_struct * | (register, 0x4000, 8) |
| ppVar1 | typedef png_structrp png_struct * | (register, 0x4000, 8) |
| ppVar1 | typedef png_structrp png_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar1 | (register, 0x4000, 8) | 0x3912d0 | COPY@0x3912d4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 33

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391238 | — |
| block_1 | BlockNode | B1 | 0x3912d4 | — |
| block_2 | BlockNode | B2 | 0x391258 | — |
| block_3 | BlockNode | B3 | 0x391274 | — |
| block_4 | BlockNode | B4 | 0x391280 | — |
| block_5 | BlockNode | B5 | 0x3912b8 | — |
| block_6 | BlockNode | B6 | 0x3912d4 | — |
| block_7 | BlockNode | B7 | 0x3912cc | — |
| block_8 | BlockNode | B8 | 0x391260 | — |
| block_9 | BlockNode | B9 | 0x39128c | — |
| block_10 | BlockNode | B10 | 0x3912e4 | — |
| block_11 | BlockNode | B11 | 0x391294 | — |
| block_12 | BlockNode | B12 | 0x391268 | — |
| block_13 | BlockNode | B13 | 0x3912a0 | — |
| block_14 | BlockNode | B14 | 0x3912d0 | — |
| stmt_0 | StmtNode | assignment | 0x391254 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x391254 | 1 |
| expr_3 | ExprNode | None (ram, 0x3912d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x391258 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x391258 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x391258 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39125c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x39125c | 6 |
| expr_13 | ExprNode | None (ram, 0x391274, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x391260 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391260 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x391264 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x391264 | 10 |
| expr_21 | ExprNode | None (ram, 0x39128c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x391268 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x39126c | 12 |
| expr_25 | ExprNode | None (ram, 0x3912a0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x391278 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x391278 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39127c | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 8), (const, 0x101, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x39127c | 16 |
| expr_33 | ExprNode | None (ram, 0x3912b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | store | 0x391280 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | store | 0x391280 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000095, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391280 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x391280 | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x391280 | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39128c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x391290 | 23 |
| expr_47 | ExprNode | None (ram, 0x3912e4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x391298 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x100, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x39129c | 25 |
| expr_51 | ExprNode | None (ram, 0x3912d0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x3912ac | 26 |
| expr_53 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3912ac | 27 |
| expr_55 | ExprNode | (unique, 0x10000045, 8) (const, 0x815cbf, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3912c0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | store | 0x3912c4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3912c4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3912c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3912c8 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3912c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3912d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | store | 0x3912cc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3912cc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3912d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3912d0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x3912d0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3912d4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3912d4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3912d4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3912d4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3912d4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3912e0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_90 | StmtNode | return | 0x3912e0 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x3912e0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3912e0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x3912e0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3912e0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3912e0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x3912f0 | 51 |
| expr_103 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_104 | StmtNode | return | 0x3912f0 | 52 |
| expr_105 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3912f0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000003d, 8) (const, 0x815ca0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391254 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391254 | if ((unique, 0x31600, 1)) goto (ram, 0x3912d4, 1) |  | (ram, 0x3912d4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x391258 | (unique, 0x1000008d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x391258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 4 | 0x391258 | (register, 0x4000, 8) = cast((unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (unique, 0x1000008d, 8) | inferred |
| 5 | 0x39125c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x39125c | if ((unique, 0x31600, 1)) goto (ram, 0x391274, 1) |  | (ram, 0x391274, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x391260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x391260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 9 | 0x391264 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x391264 | if ((unique, 0x31600, 1)) goto (ram, 0x39128c, 1) |  | (ram, 0x39128c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x391268 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 12 | 0x39126c | if ((register, 0x108, 1)) goto (ram, 0x3912a0, 1) |  | (ram, 0x3912a0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x391278 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x391278 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 15 | 0x39127c | (unique, 0x1d00, 1) = int_less((register, 0x4010, 8), (const, 0x101, 8)) | (unique, 0x1d00, 1) | (register, 0x4010, 8), (const, 0x101, 8) | inferred |
| 16 | 0x39127c | if ((unique, 0x1d00, 1)) goto (ram, 0x3912b8, 1) |  | (ram, 0x3912b8, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x391280 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 18 | 0x391280 | *((unique, 0x74100, 8)) = (unique, 0x10000095, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000095, 8) | exact |
| 19 | 0x391280 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 20 | 0x391280 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 21 | 0x391280 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x39128c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x391290 | if ((register, 0x108, 1)) goto (ram, 0x3912e4, 1) |  | (ram, 0x3912e4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x391298 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x100, 8) | inferred |
| 25 | 0x39129c | if ((register, 0x108, 1)) goto (ram, 0x3912d0, 1) |  | (ram, 0x3912d0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3912ac | (ram, 0x390610, 8)((register, 0x4000, 8), (unique, 0x10000045, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | inferred |
| 27 | 0x3912ac | (unique, 0x10000045, 8) = copy((const, 0x815cbf, 8)) | (unique, 0x10000045, 8) | (const, 0x815cbf, 8) | inferred |
| 28 | 0x3912c0 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x3912c4 | *((unique, 0xc200, 8)) = (unique, 0x100000a5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a5, 8) | exact |
| 30 | 0x3912c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 31 | 0x3912c4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x3912c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3912c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3912d4, 1) |  | (ram, 0x3912d4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3912cc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 35 | 0x3912cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 36 | 0x3912d0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 37 | 0x3912d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3912d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 39 | 0x3912d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x3912d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x3912d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3912d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x3912d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x3912e0 | return (unique, 0x100000ad, 8) |  | (const, 0x0, 8), (unique, 0x100000ad, 8) | inferred |
| 45 | 0x3912e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x3912e0 | return (unique, 0x1000009d, 8) |  | (const, 0x0, 8), (unique, 0x1000009d, 8) | inferred |
| 47 | 0x3912e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3912e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3912e0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x3912e0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x3912f0 | (ram, 0x390434, 8)((register, 0x4000, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8) | inferred |
| 52 | 0x3912f0 | return  |  | (const, 0x1, 4) | inferred |
| 53 | 0x3912f0 | (unique, 0x1000003d, 8) = copy((const, 0x815ca0, 8)) | (unique, 0x1000003d, 8) | (const, 0x815ca0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x391238\n0x391254"]
    BB1["Block 1\n0x3912d4\n0x3912e0"]
    BB2["Block 2\n0x391258\n0x39125c"]
    BB3["Block 3\n0x391274\n0x39127c"]
    BB4["Block 4\n0x391280\n0x3912e0"]
    BB5["Block 5\n0x3912b8\n0x3912c8"]
    BB6["Block 6\n0x3912d4\n0x3912e0"]
    BB7["Block 7\n0x3912cc\n0x3912cc"]
    BB8["Block 8\n0x391260\n0x391264"]
    BB9["Block 9\n0x39128c\n0x391290"]
    BB10["Block 10\n0x3912e4\n0x3912f0"]
    BB11["Block 11\n0x391294\n0x39129c"]
    BB12["Block 12\n0x391268\n0x39126c"]
    BB13["Block 13\n0x3912a0\n0x3912e0"]
    BB14["Block 14\n0x3912d0\n0x3912e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391238 | 0x391254 | 0 | 2 |
| 1 | 0x3912d4 | 0x3912e0 | 1 | 0 |
| 2 | 0x391258 | 0x39125c | 1 | 2 |
| 3 | 0x391274 | 0x39127c | 1 | 2 |
| 4 | 0x391280 | 0x3912e0 | 1 | 0 |
| 5 | 0x3912b8 | 0x3912c8 | 1 | 2 |
| 6 | 0x3912d4 | 0x3912e0 | 1 | 0 |
| 7 | 0x3912cc | 0x3912cc | 1 | 1 |
| 8 | 0x391260 | 0x391264 | 1 | 2 |
| 9 | 0x39128c | 0x391290 | 1 | 2 |
| 10 | 0x3912e4 | 0x3912f0 | 1 | 0 |
| 11 | 0x391294 | 0x39129c | 1 | 2 |
| 12 | 0x391268 | 0x39126c | 1 | 2 |
| 13 | 0x3912a0 | 0x3912e0 | 2 | 0 |
| 14 | 0x3912d0 | 0x3912e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x391238\n0x391257"]
    BB1["Block 1\n0x391258\n0x39125f"]
    BB2["Block 2\n0x391260\n0x391267"]
    BB3["Block 3\n0x391268\n0x39126f"]
    BB4["Block 4\n0x391270\n0x391273"]
    BB5["Block 5\n0x391274\n0x39127f"]
    BB6["Block 6\n0x391280\n0x39128b"]
    BB7["Block 7\n0x39128c\n0x391293"]
    BB8["Block 8\n0x391294\n0x39129f"]
    BB9["Block 9\n0x3912a0\n0x3912b7"]
    BB10["Block 10\n0x3912b8\n0x3912cb"]
    BB11["Block 11\n0x3912cc\n0x3912cf"]
    BB12["Block 12\n0x3912d0\n0x3912d3"]
    BB13["Block 13\n0x3912d4\n0x3912e3"]
    BB14["Block 14\n0x3912e4\n0x3912f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391238 | 0x391257 | 8 |
| 1 | 0x391258 | 0x39125f | 2 |
| 2 | 0x391260 | 0x391267 | 2 |
| 3 | 0x391268 | 0x39126f | 2 |
| 4 | 0x391270 | 0x391273 | 1 |
| 5 | 0x391274 | 0x39127f | 3 |
| 6 | 0x391280 | 0x39128b | 3 |
| 7 | 0x39128c | 0x391293 | 2 |
| 8 | 0x391294 | 0x39129f | 3 |
| 9 | 0x3912a0 | 0x3912b7 | 6 |
| 10 | 0x3912b8 | 0x3912cb | 5 |
| 11 | 0x3912cc | 0x3912cf | 1 |
| 12 | 0x3912d0 | 0x3912d3 | 1 |
| 13 | 0x3912d4 | 0x3912e3 | 4 |
| 14 | 0x3912e4 | 0x3912f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 8 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | longjmp_fn | typedef png_longjmp_ptr _func_void_lo... |
| parameter | jmp_buf_size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x390610, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ad |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009d |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_longjmp_fn["png_set_longjmp_fn"]
    png_set_longjmp_fn_caller["png_set_longjmp_fn"]
    png_set_longjmp_fn_caller --> png_set_longjmp_fn
    png_warning_callee["png_warning"]
    png_set_longjmp_fn -->|"call"| png_warning_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_longjmp_fn -->|"call"| png_malloc_warn_callee
    png_error_callee["png_error"]
    png_set_longjmp_fn -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_longjmp_fn` | `—` | `0x3223d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x390610` | `0x3912ac` | No | No |  |
| `png_malloc_warn` | `—` | `0x325120` | `0x3912c0` | No | Yes | png_malloc_warn |
| `png_error` | `—` | `0x390434` | `0x3912f0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942298` | — | — | DATA | No | Yes |
| `0x3223dc` | png_set_longjmp_fn | — | COMPUTED_CALL | Yes | Yes |
| `0x869df0` | — | — | INDIRECTION | No | Yes |
| `0x8941d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_longjmp_fn | — | WRITE | Yes | Yes |
