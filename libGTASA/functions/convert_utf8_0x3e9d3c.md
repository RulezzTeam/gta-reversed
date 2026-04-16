# Function: `convert_utf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9d3c` |
| **Signature** | `void convert_utf8(mpg123_string * sb, uchar * source, size_t len, int noquiet)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3e9d3c` .. `0x3e9def` |

## Function Metadata

**Comment:**

id3.c:987
DWARF DIE: 1f8b3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9d3c
 * Signature: void convert_utf8(mpg123_string * sb, uchar * source, size_t len, int noquiet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* id3.c:987
   DWARF DIE: 1f8b3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void convert_utf8(mpg123_string *sb,uchar *source,size_t len,int noquiet)

{
  size_t __size;
  char *__ptr;
  
  __size = len + 1;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
  if (__size == 0) {
    if ((sb->size != 0) && (sb->p != (char *)0x0)) {
      free(sb->p);
    }
    __ptr = (char *)0x0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
    sb->size = 0;
    sb->fill = 0;
    sb->p = (char *)0x0;
  }
  else {
    __ptr = sb->p;
    if (sb->size != __size) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
      if (__ptr == (char *)0x0) {
        __ptr = malloc(__size);
      }
      else {
        __ptr = realloc(__ptr,__size);
      }
      if (__ptr == (char *)0x0) {
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
        if (sb->p != (char *)0x0) {
          free(sb->p);
        }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
        sb->size = 0;
        sb->fill = 0;
        sb->p = (char *)0x0;
        return;
      }
      sb->p = __ptr;
      sb->size = __size;
    }
  }
  memcpy(__ptr,source,len);
  sb->p[len] = '\0';
  sb->fill = __size;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e9d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e9d58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x3e9d60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x3e9d60` | **CBRANCH** | `` | `(ram, 0x3e9d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3e9d64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 6 | `0x3e9d64` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e9d68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3e9d6c` | **CBRANCH** | `` | `(ram, 0x3e9da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3e9d70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3e9d70` | **CBRANCH** | `` | `(ram, 0x3e9dcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3e9d78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x3e9d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 13 | `0x3e9d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 14 | `0x3e9d80` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e9d80` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e9d84` | **BRANCH** | `` | `(ram, 0x3e9da4, 1)` | Unconditional jump to target address |
| 17 | `0x3e9d88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3e9d88` | **CBRANCH** | `` | `(ram, 0x3e9d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3e9d8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 20 | `0x3e9d8c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e9d90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3e9d90` | **CBRANCH** | `` | `(ram, 0x3e9d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3e9d94` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x3e9d98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3e9d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3e9d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x3e9d9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3e9d9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3e9da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x3e9da0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3e9da4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3e9dac` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 33 | `0x3e9db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 34 | `0x3e9db0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3e9db4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3e9db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3e9db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 38 | `0x3e9db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3e9dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x3e9dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x3e9dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x3e9dd4` | **INT_EQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x3e9dd4` | **CBRANCH** | `` | `(ram, 0x3e9d80, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3e9dd4` | **MULTIEQUAL** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3e9dd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 46 | `0x3e9dd8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3e9ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3e9ddc` | **CBRANCH** | `` | `(ram, 0x3e9de4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3e9de0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x3e9de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x3e9de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3e9de4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3e9de4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3e9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x3e9de8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (unique, 0x23700, 8) | ? | — | 32 | 121 | 89 |
| __ptr | (unique, 0x1000003b, 8) | ? | — | 61 | 421 | 360 |
| __ptr | (register, 0x4000, 8) | ? | — | 68 | 296 | 228 |
| __ptr | (register, 0x4000, 8) | ? | — | 40 | 296 | 256 |
| __ptr | (register, 0x4000, 8) | ? | — | 132 | 296 | 164 |
| __ptr | (register, 0x4000, 8) | ? | — | 121 | 421 | 300 |
| __ptr | (register, 0x4000, 8) | ? | — | 55 | 421 | 366 |
| sb | (register, 0x4000, 8) | ? | — | 423 | 436 | 13 |
| source | (register, 0x4008, 8) | ? | — | 68 | 68 | 0 |
| len | (register, 0x4010, 8) | ? | — | 32 | 76 | 44 |
| noquiet | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| source | uchar * | 1 |
| len | typedef size_t ulong | 1 |
| noquiet | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x1000003b, 8) | 0x3e9dd4 | INT_EQUAL@0x3e9dd4, STORE@0x3e9d80, MULTIEQUAL@0x3e9da4 |
| __ptr | (register, 0x4000, 8) | 0x3e9da4 | CALL@0x3e9dac |

### SSA Def-Use Graph

Nodes: 11 | Edges: 41

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9d3c | — |
| block_1 | BlockNode | B1 | 0x3e9d88 | — |
| block_2 | BlockNode | B2 | 0x3e9d8c | — |
| block_3 | BlockNode | B3 | 0x3e9d94 | — |
| block_4 | BlockNode | B4 | 0x3e9d98 | — |
| block_5 | BlockNode | B5 | 0x3e9d64 | — |
| block_6 | BlockNode | B6 | 0x3e9d70 | — |
| block_7 | BlockNode | B7 | 0x3e9dcc | — |
| block_8 | BlockNode | B8 | 0x3e9d74 | — |
| block_9 | BlockNode | B9 | 0x3e9dd4 | — |
| block_10 | BlockNode | B10 | 0x3e9dd8 | — |
| block_11 | BlockNode | B11 | 0x3e9de0 | — |
| block_12 | BlockNode | B12 | 0x3e9dbc | — |
| block_13 | BlockNode | B13 | 0x3e9d80 | — |
| block_14 | BlockNode | B14 | 0x3e9da4 | — |
| stmt_0 | StmtNode | load | 0x3e9d50 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e9d50 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e9d58 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e9d60 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3e9d60 | 4 |
| expr_9 | ExprNode | None (ram, 0x3e9d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3e9d64 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e9d64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e9d68 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3e9d6c | 8 |
| expr_17 | ExprNode | None (ram, 0x3e9da4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e9d70 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3e9d70 | 10 |
| expr_21 | ExprNode | None (ram, 0x3e9dcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3e9d78 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_24 | StmtNode | store | 0x3e9d80 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e9d80 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e9d80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e9d80 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3e9d84 | 16 |
| expr_33 | ExprNode | None (ram, 0x3e9da4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e9d88 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3e9d88 | 18 |
| expr_37 | ExprNode | None (ram, 0x3e9d98, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3e9d8c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e9d8c | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e9d90 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3e9d90 | 22 |
| expr_45 | ExprNode | None (ram, 0x3e9d98, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3e9d94 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e9d98 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3e9d9c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3e9d9c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e9d9c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e9d9c | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3e9da0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e9da0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e9da4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x1000003b, 8), (regist... | — | — |
| stmt_64 | StmtNode | call | 0x3e9dac | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_66 | StmtNode | load | 0x3e9db0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e9db0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9db4 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4010, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | store | 0x3e9db4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3e9db8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e9db8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3e9dc8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x3e9dc8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3e9dd0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e9dd4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3e9dd4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3e9d80, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e9dd4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3e9dd8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e9dd8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e9ddc | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3e9ddc | 48 |
| expr_97 | ExprNode | None (ram, 0x3e9de4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x3e9de0 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3e9de4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3e9de4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e9de4 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e9de4 | 53 |
| expr_107 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3e9de8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e9de8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e9d50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3e9d58 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 3 | 0x3e9d60 | (unique, 0x31600, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e9d60 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9d88, 1) |  | (ram, 0x3e9d88, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3e9d64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 6 | 0x3e9d64 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e9d68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x3e9d6c | if ((register, 0x108, 1)) goto (ram, 0x3e9da4, 1) |  | (ram, 0x3e9da4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3e9d70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e9d70 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9dcc, 1) |  | (ram, 0x3e9dcc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3e9d78 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x3e9d80 | *((unique, 0x10000053, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x1000003b, 8) | exact |
| 13 | 0x3e9d80 | *((unique, 0x74100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | exact |
| 14 | 0x3e9d80 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3e9d80 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3e9d84 | branch((ram, 0x3e9da4, 1)) |  | (ram, 0x3e9da4, 1) | inferred |
| 17 | 0x3e9d88 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3e9d88 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9d98, 1) |  | (ram, 0x3e9d98, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3e9d8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 20 | 0x3e9d8c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3e9d90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3e9d90 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9d98, 1) |  | (ram, 0x3e9d98, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3e9d94 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3e9d98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3e9d9c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 26 | 0x3e9d9c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 27 | 0x3e9d9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3e9d9c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x3e9da0 | *((unique, 0x1000007b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8) | exact |
| 30 | 0x3e9da0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3e9da4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3e9dac | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 33 | 0x3e9db0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 34 | 0x3e9db0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3e9db4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3e9db4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 37 | 0x3e9db8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 38 | 0x3e9db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3e9dc8 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x3e9dc8 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x3e9dd0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x3e9dd4 | (unique, 0x1000003a, 1) = int_equal((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 1) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3e9dd4 | if ((unique, 0x1000003a, 1)) goto (ram, 0x3e9d80, 1) |  | (ram, 0x3e9d80, 1), (unique, 0x1000003a, 1) | inferred |
| 44 | 0x3e9dd4 | (unique, 0x1000003b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3e9dd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 46 | 0x3e9dd8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3e9ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3e9ddc | if ((unique, 0x31600, 1)) goto (ram, 0x3e9de4, 1) |  | (ram, 0x3e9de4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3e9de0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3e9de4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 51 | 0x3e9de4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 52 | 0x3e9de4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3e9de4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x3e9de8 | *((unique, 0x100000ab, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8) | exact |
| 55 | 0x3e9de8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9d3c\n0x3e9d60"]
    BB1["Block 1\n0x3e9d88\n0x3e9d88"]
    BB2["Block 2\n0x3e9d8c\n0x3e9d90"]
    BB3["Block 3\n0x3e9d94\n0x3e9d94"]
    BB4["Block 4\n0x3e9d98\n0x3e9da0"]
    BB5["Block 5\n0x3e9d64\n0x3e9d6c"]
    BB6["Block 6\n0x3e9d70\n0x3e9d70"]
    BB7["Block 7\n0x3e9dcc\n0x3e9dd4"]
    BB8["Block 8\n0x3e9d74\n0x3e9d7c"]
    BB9["Block 9\n0x3e9dd4\n0x3e9dd4"]
    BB10["Block 10\n0x3e9dd8\n0x3e9ddc"]
    BB11["Block 11\n0x3e9de0\n0x3e9de0"]
    BB12["Block 12\n0x3e9dbc\n0x3e9dec"]
    BB13["Block 13\n0x3e9d80\n0x3e9d84"]
    BB14["Block 14\n0x3e9da4\n0x3e9dc8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9d3c | 0x3e9d60 | 0 | 2 |
| 1 | 0x3e9d88 | 0x3e9d88 | 1 | 2 |
| 2 | 0x3e9d8c | 0x3e9d90 | 1 | 2 |
| 3 | 0x3e9d94 | 0x3e9d94 | 1 | 1 |
| 4 | 0x3e9d98 | 0x3e9da0 | 3 | 1 |
| 5 | 0x3e9d64 | 0x3e9d6c | 1 | 2 |
| 6 | 0x3e9d70 | 0x3e9d70 | 1 | 2 |
| 7 | 0x3e9dcc | 0x3e9dd4 | 1 | 1 |
| 8 | 0x3e9d74 | 0x3e9d7c | 1 | 1 |
| 9 | 0x3e9dd4 | 0x3e9dd4 | 2 | 2 |
| 10 | 0x3e9dd8 | 0x3e9ddc | 1 | 2 |
| 11 | 0x3e9de0 | 0x3e9de0 | 1 | 1 |
| 12 | 0x3e9dbc | 0x3e9dec | 2 | 0 |
| 13 | 0x3e9d80 | 0x3e9d84 | 1 | 1 |
| 14 | 0x3e9da4 | 0x3e9dc8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9d3c\n0x3e9d63"]
    BB1["Block 1\n0x3e9d64\n0x3e9d6f"]
    BB2["Block 2\n0x3e9d70\n0x3e9d73"]
    BB3["Block 3\n0x3e9d74\n0x3e9d7f"]
    BB4["Block 4\n0x3e9d80\n0x3e9d87"]
    BB5["Block 5\n0x3e9d88\n0x3e9d8b"]
    BB6["Block 6\n0x3e9d8c\n0x3e9d93"]
    BB7["Block 7\n0x3e9d94\n0x3e9d97"]
    BB8["Block 8\n0x3e9d98\n0x3e9da3"]
    BB9["Block 9\n0x3e9da4\n0x3e9dbb"]
    BB10["Block 10\n0x3e9dbc\n0x3e9dcb"]
    BB11["Block 11\n0x3e9dcc\n0x3e9dd7"]
    BB12["Block 12\n0x3e9dd8\n0x3e9ddf"]
    BB13["Block 13\n0x3e9de0\n0x3e9de3"]
    BB14["Block 14\n0x3e9de4\n0x3e9def"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9d3c | 0x3e9d63 | 10 |
| 1 | 0x3e9d64 | 0x3e9d6f | 3 |
| 2 | 0x3e9d70 | 0x3e9d73 | 1 |
| 3 | 0x3e9d74 | 0x3e9d7f | 3 |
| 4 | 0x3e9d80 | 0x3e9d87 | 2 |
| 5 | 0x3e9d88 | 0x3e9d8b | 1 |
| 6 | 0x3e9d8c | 0x3e9d93 | 2 |
| 7 | 0x3e9d94 | 0x3e9d97 | 1 |
| 8 | 0x3e9d98 | 0x3e9da3 | 3 |
| 9 | 0x3e9da4 | 0x3e9dbb | 6 |
| 10 | 0x3e9dbc | 0x3e9dcb | 4 |
| 11 | 0x3e9dcc | 0x3e9dd7 | 3 |
| 12 | 0x3e9dd8 | 0x3e9ddf | 2 |
| 13 | 0x3e9de0 | 0x3e9de3 | 1 |
| 14 | 0x3e9de4 | 0x3e9def | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | source | uchar * |
| parameter | len | typedef size_t ulong |
| parameter | noquiet | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |

## Call Graph

```mermaid
flowchart LR
    convert_utf8["convert_utf8"]
    realloc_callee["realloc"]
    convert_utf8 -->|"call"| realloc_callee
    free_callee["free"]
    convert_utf8 -->|"call"| free_callee
    memcpy_callee["memcpy"]
    convert_utf8 -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    convert_utf8 -->|"call"| malloc_callee
    free_callee["free"]
    convert_utf8 -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e9d78` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e9d94` | No | Yes | free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e9dac` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e9dd0` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e9de0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bfb0` | — | — | INDIRECTION | No | Yes |
| `0x89ca60` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | convert_utf8 | — | WRITE | Yes | Yes |
