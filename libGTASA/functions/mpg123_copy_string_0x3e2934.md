# Function: `mpg123_copy_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2934` |
| **Signature** | `int mpg123_copy_string(mpg123_string * from, mpg123_string * to)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3e2934` .. `0x3e29e7` |

## Function Metadata

**Comment:**

stringbuf.c:61
DWARF DIE: 1f761d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2934
 * Signature: int mpg123_copy_string(mpg123_string * from, mpg123_string * to)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: mpg123_string * | mpg123_string
 */

/* stringbuf.c:61
   DWARF DIE: 1f761d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_copy_string(mpg123_string *from,mpg123_string *to)

{
  char *__ptr;
  size_t sVar1;
  char *__src;
  size_t __size;
  
                    /* Unresolved local var: size_t fill@[???]
                       Unresolved local var: char * text@[???] */
  if (to == (mpg123_string *)0x0) {
    return -1;
  }
  if (from == (mpg123_string *)0x0) {
    sVar1 = to->size;
    __src = (char *)0x0;
  }
  else {
    __size = from->fill;
    __src = from->p;
    sVar1 = to->size;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
    if (__size != 0) {
      __ptr = to->p;
      if (sVar1 != __size) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
        if (__ptr == (char *)0x0) {
          __ptr = malloc(__size);
          if (__ptr == (char *)0x0) {
            return 0;
          }
        }
        else {
          __ptr = realloc(__ptr,__size);
          if (__ptr == (char *)0x0) {
            return 0;
          }
        }
        to->p = __ptr;
        to->size = __size;
      }
      goto LAB_003e29b0;
    }
  }
  if ((sVar1 != 0) && (to->p != (char *)0x0)) {
    free(to->p);
  }
  __ptr = (char *)0x0;
  __size = 0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
  to->size = 0;
  to->fill = 0;
  to->p = (char *)0x0;
LAB_003e29b0:
  memcpy(__ptr,__src,__size);
  to->fill = __size;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2948` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3e2948` | **CBRANCH** | `` | `(ram, 0x3e2980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e294c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3e294c` | **CBRANCH** | `` | `(ram, 0x3e2988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e2950` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3e2950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e2954` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 7 | `0x3e2954` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e2958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3e2958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e295c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3e295c` | **CBRANCH** | `` | `(ram, 0x3e2990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3e2960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 13 | `0x3e2960` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e2964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3e2968` | **CBRANCH** | `` | `(ram, 0x3e29b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3e296c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3e296c` | **CBRANCH** | `` | `(ram, 0x3e29d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3e2974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 19 | `0x3e2978` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x3e2978` | **CBRANCH** | `` | `(ram, 0x3e29e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3e2988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3e2988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3e298c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3e2990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3e2990` | **CBRANCH** | `` | `(ram, 0x3e29a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3e2990` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3e2990` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3e2994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 29 | `0x3e2994` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3e2998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3e2998` | **CBRANCH** | `` | `(ram, 0x3e29a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3e299c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x3e29a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3e29a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3e29a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x3e29a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x3e29a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3e29a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3e29ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3e29ac` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3e29b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3e29b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3e29b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3e29b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 45 | `0x3e29c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 46 | `0x3e29c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3e29d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x3e29d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x3e29d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 50 | `0x3e29d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x3e29d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x3e29d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x3e29d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x3e29d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x3e29d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 56 | `0x3e29dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x3e29dc` | **CBRANCH** | `` | `(ram, 0x3e29c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3e29e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x3e29e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 60 | `0x3e29e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3e29e0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e29e0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e29e4` | **BRANCH** | `` | `(ram, 0x3e29b0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (register, 0x40a8, 8) | ? | — | 82 | 262 | 180 |
| __size | (register, 0x40a8, 8) | ? | — | 28 | 262 | 234 |
| __size | (register, 0x40a8, 8) | ? | — | 100 | 262 | 162 |
| __ptr | (register, 0x4000, 8) | ? | — | 82 | 232 | 150 |
| __ptr | (register, 0x4000, 8) | ? | — | 36 | 232 | 196 |
| __ptr | (register, 0x4000, 8) | ? | — | 75 | 232 | 157 |
| __ptr | (register, 0x4000, 8) | ? | — | 51 | 231 | 180 |
| __ptr | (register, 0x4000, 8) | ? | — | 88 | 231 | 143 |
| __ptr | (register, 0x4000, 8) | ? | — | 99 | 232 | 133 |
| from | (register, 0x4000, 8) | ? | — | 25 | 331 | 306 |
| sVar1 | (register, 0x4040, 8) | ? | — | 91 | 258 | 167 |
| sVar1 | (register, 0x4040, 8) | ? | — | 32 | 258 | 226 |
| sVar1 | (register, 0x4040, 8) | ? | — | 113 | 258 | 145 |
| to | (register, 0x4008, 8) | ? | — | 23 | 341 | 318 |
| __src | (register, 0x40a0, 8) | ? | — | 82 | 260 | 178 |
| __src | (register, 0x40a0, 8) | ? | — | 259 | 260 | 1 |
| __src | (register, 0x40a0, 8) | ? | — | 30 | 260 | 230 |
| __src | (register, 0x40a0, 8) | ? | — | 114 | 259 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| from | mpg123_string * | 1 |
| to | mpg123_string * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __size | (register, 0x40a8, 8) | 0x3e29b0 | CALL@0x3e29b8, STORE@0x3e29c0 |
| __ptr | (register, 0x4000, 8) | 0x3e29b0 | CALL@0x3e29b8 |
| __ptr | (register, 0x4000, 8) | 0x3e29e0 | STORE@0x3e29e0, MULTIEQUAL@0x3e29b0 |
| sVar1 | (register, 0x4040, 8) | 0x3e2990 | INT_NOTEQUAL@0x3e2990 |
| __src | (register, 0x40a0, 8) | 0x3e29b0 | CALL@0x3e29b8 |
| __src | (register, 0x40a0, 8) | 0x3e2990 | MULTIEQUAL@0x3e29b0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 61

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2934 | — |
| block_1 | BlockNode | B1 | 0x3e2980 | — |
| block_2 | BlockNode | B2 | 0x3e294c | — |
| block_3 | BlockNode | B3 | 0x3e2988 | — |
| block_4 | BlockNode | B4 | 0x3e2950 | — |
| block_5 | BlockNode | B5 | 0x3e2990 | — |
| block_6 | BlockNode | B6 | 0x3e2994 | — |
| block_7 | BlockNode | B7 | 0x3e299c | — |
| block_8 | BlockNode | B8 | 0x3e29a0 | — |
| block_9 | BlockNode | B9 | 0x3e2960 | — |
| block_10 | BlockNode | B10 | 0x3e296c | — |
| block_11 | BlockNode | B11 | 0x3e29d4 | — |
| block_12 | BlockNode | B12 | 0x3e29c4 | — |
| block_13 | BlockNode | B13 | 0x3e2970 | — |
| block_14 | BlockNode | B14 | 0x3e297c | — |
| block_15 | BlockNode | B15 | 0x3e29e0 | — |
| block_16 | BlockNode | B16 | 0x3e29b0 | — |
| stmt_0 | StmtNode | assignment | 0x3e2948 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e2948 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e2980, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e294c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e294c | 3 |
| expr_7 | ExprNode | None (ram, 0x3e2988, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3e2950 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e2950 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3e2954 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e2954 | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3e2958 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e2958 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e295c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3e295c | 11 |
| expr_23 | ExprNode | None (ram, 0x3e2990, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3e2960 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e2960 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e2964 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3e2968 | 15 |
| expr_31 | ExprNode | None (ram, 0x3e29b0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e296c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3e296c | 17 |
| expr_35 | ExprNode | None (ram, 0x3e29d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3e2974 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x3e2978 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3e2978 | 20 |
| expr_41 | ExprNode | None (ram, 0x3e29e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3e2988 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e2988 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e298c | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e2990 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3e2990 | 25 |
| expr_51 | ExprNode | None (ram, 0x3e29a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e2990 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e2990 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3e2994 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e2994 | 29 |
| expr_59 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e2998 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3e2998 | 31 |
| expr_63 | ExprNode | None (ram, 0x3e29a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x3e299c | 32 |
| expr_65 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e29a0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e29a4 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3e29a8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3e29a8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e29a8 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e29a8 | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3e29ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e29ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e29b0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x3e29b0 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x3e29b0 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_88 | StmtNode | call | 0x3e29b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_90 | StmtNode | store | 0x3e29c0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e29c0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3e29d0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e29d0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e29d0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | return | 0x3e29d0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e29d0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | return | 0x3e29d0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e29d0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | return | 0x3e29d0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3e29d8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e29dc | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3e29dc | 57 |
| expr_115 | ExprNode | None (ram, 0x3e29c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3e29e0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3e29e0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e29e0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e29e0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e29e0 | 62 |
| expr_125 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3e29e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3e29b0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2948 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e2948 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2980, 1) |  | (ram, 0x3e2980, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e294c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e294c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2988, 1) |  | (ram, 0x3e2988, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3e2950 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3e2950 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x3e2954 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 7 | 0x3e2954 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e2958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3e2958 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3e295c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3e295c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2990, 1) |  | (ram, 0x3e2990, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3e2960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 13 | 0x3e2960 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3e2964 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 15 | 0x3e2968 | if ((register, 0x108, 1)) goto (ram, 0x3e29b0, 1) |  | (ram, 0x3e29b0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3e296c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3e296c | if ((unique, 0x31600, 1)) goto (ram, 0x3e29d4, 1) |  | (ram, 0x3e29d4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3e2974 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x3e2978 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e2978 | if ((unique, 0x31400, 1)) goto (ram, 0x3e29e0, 1) |  | (ram, 0x3e29e0, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x3e2988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3e2988 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3e298c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x3e2990 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3e2990 | if ((unique, 0x31600, 1)) goto (ram, 0x3e29a0, 1) |  | (ram, 0x3e29a0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3e2990 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x3e2990 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 28 | 0x3e2994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 29 | 0x3e2994 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3e2998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3e2998 | if ((unique, 0x31600, 1)) goto (ram, 0x3e29a0, 1) |  | (ram, 0x3e29a0, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3e299c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3e29a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3e29a4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3e29a8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 36 | 0x3e29a8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 37 | 0x3e29a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3e29a8 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3e29ac | *((unique, 0x10000080, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | exact |
| 40 | 0x3e29ac | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3e29b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3e29b0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 43 | 0x3e29b0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 44 | 0x3e29b8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 45 | 0x3e29c0 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 46 | 0x3e29c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 47 | 0x3e29d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x3e29d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x3e29d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 50 | 0x3e29d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x3e29d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x3e29d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x3e29d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x3e29d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x3e29d8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 56 | 0x3e29dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3e29dc | if ((unique, 0x31600, 1)) goto (ram, 0x3e29c4, 1) |  | (ram, 0x3e29c4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x3e29e0 | *((unique, 0x10000090, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4000, 8) | exact |
| 59 | 0x3e29e0 | *((unique, 0x74100, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8) | exact |
| 60 | 0x3e29e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3e29e0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3e29e0 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3e29e4 | branch((ram, 0x3e29b0, 1)) |  | (ram, 0x3e29b0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2934\n0x3e2948"]
    BB1["Block 1\n0x3e2980\n0x3e29d0"]
    BB2["Block 2\n0x3e294c\n0x3e294c"]
    BB3["Block 3\n0x3e2988\n0x3e298c"]
    BB4["Block 4\n0x3e2950\n0x3e295c"]
    BB5["Block 5\n0x3e2990\n0x3e2990"]
    BB6["Block 6\n0x3e2994\n0x3e2998"]
    BB7["Block 7\n0x3e299c\n0x3e299c"]
    BB8["Block 8\n0x3e29a0\n0x3e29ac"]
    BB9["Block 9\n0x3e2960\n0x3e2968"]
    BB10["Block 10\n0x3e296c\n0x3e296c"]
    BB11["Block 11\n0x3e29d4\n0x3e29dc"]
    BB12["Block 12\n0x3e29c4\n0x3e29d0"]
    BB13["Block 13\n0x3e2970\n0x3e2978"]
    BB14["Block 14\n0x3e297c\n0x3e29d0"]
    BB15["Block 15\n0x3e29e0\n0x3e29e4"]
    BB16["Block 16\n0x3e29b0\n0x3e29d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2934 | 0x3e2948 | 0 | 2 |
| 1 | 0x3e2980 | 0x3e29d0 | 1 | 0 |
| 2 | 0x3e294c | 0x3e294c | 1 | 2 |
| 3 | 0x3e2988 | 0x3e298c | 1 | 1 |
| 4 | 0x3e2950 | 0x3e295c | 1 | 2 |
| 5 | 0x3e2990 | 0x3e2990 | 2 | 2 |
| 6 | 0x3e2994 | 0x3e2998 | 1 | 2 |
| 7 | 0x3e299c | 0x3e299c | 1 | 1 |
| 8 | 0x3e29a0 | 0x3e29ac | 3 | 1 |
| 9 | 0x3e2960 | 0x3e2968 | 1 | 2 |
| 10 | 0x3e296c | 0x3e296c | 1 | 2 |
| 11 | 0x3e29d4 | 0x3e29dc | 1 | 2 |
| 12 | 0x3e29c4 | 0x3e29d0 | 1 | 0 |
| 13 | 0x3e2970 | 0x3e2978 | 1 | 2 |
| 14 | 0x3e297c | 0x3e29d0 | 1 | 0 |
| 15 | 0x3e29e0 | 0x3e29e4 | 2 | 1 |
| 16 | 0x3e29b0 | 0x3e29d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2934\n0x3e294b"]
    BB1["Block 1\n0x3e294c\n0x3e294f"]
    BB2["Block 2\n0x3e2950\n0x3e295f"]
    BB3["Block 3\n0x3e2960\n0x3e296b"]
    BB4["Block 4\n0x3e296c\n0x3e296f"]
    BB5["Block 5\n0x3e2970\n0x3e297b"]
    BB6["Block 6\n0x3e297c\n0x3e297f"]
    BB7["Block 7\n0x3e2980\n0x3e2987"]
    BB8["Block 8\n0x3e2988\n0x3e298f"]
    BB9["Block 9\n0x3e2990\n0x3e2993"]
    BB10["Block 10\n0x3e2994\n0x3e299b"]
    BB11["Block 11\n0x3e299c\n0x3e299f"]
    BB12["Block 12\n0x3e29a0\n0x3e29af"]
    BB13["Block 13\n0x3e29b0\n0x3e29c3"]
    BB14["Block 14\n0x3e29c4\n0x3e29d3"]
    BB15["Block 15\n0x3e29d4\n0x3e29df"]
    BB16["Block 16\n0x3e29e0\n0x3e29e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2934 | 0x3e294b | 6 |
| 1 | 0x3e294c | 0x3e294f | 1 |
| 2 | 0x3e2950 | 0x3e295f | 4 |
| 3 | 0x3e2960 | 0x3e296b | 3 |
| 4 | 0x3e296c | 0x3e296f | 1 |
| 5 | 0x3e2970 | 0x3e297b | 3 |
| 6 | 0x3e297c | 0x3e297f | 1 |
| 7 | 0x3e2980 | 0x3e2987 | 2 |
| 8 | 0x3e2988 | 0x3e298f | 2 |
| 9 | 0x3e2990 | 0x3e2993 | 1 |
| 10 | 0x3e2994 | 0x3e299b | 2 |
| 11 | 0x3e299c | 0x3e299f | 1 |
| 12 | 0x3e29a0 | 0x3e29af | 4 |
| 13 | 0x3e29b0 | 0x3e29c3 | 5 |
| 14 | 0x3e29c4 | 0x3e29d3 | 4 |
| 15 | 0x3e29d4 | 0x3e29df | 3 |
| 16 | 0x3e29e0 | 0x3e29e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 10 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | from | mpg123_string * |
| parameter | to | mpg123_string * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_copy_string["mpg123_copy_string"]
    realloc_callee["realloc"]
    mpg123_copy_string -->|"call"| realloc_callee
    free_callee["free"]
    mpg123_copy_string -->|"call"| free_callee
    memcpy_callee["memcpy"]
    mpg123_copy_string -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    mpg123_copy_string -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e2974` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e299c` | No | Yes | free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e29b8` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e29d8` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bdf8` | — | — | INDIRECTION | No | Yes |
| `0x89c258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_copy_string | — | WRITE | Yes | Yes |
