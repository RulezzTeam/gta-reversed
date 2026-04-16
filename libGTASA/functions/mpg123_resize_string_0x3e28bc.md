# Function: `mpg123_resize_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e28bc` |
| **Signature** | `int mpg123_resize_string(mpg123_string * sb, size_t new)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3e28bc` .. `0x3e2933` |

## Function Metadata

**Comment:**

stringbuf.c:35
DWARF DIE: 1f75ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e28bc
 * Signature: int mpg123_resize_string(mpg123_string * sb, size_t new)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* stringbuf.c:35
   DWARF DIE: 1f75ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_resize_string(mpg123_string *sb,size_t new)

{
  char *pcVar1;
  
  if (new == 0) {
    if ((sb->size != 0) && (sb->p != (char *)0x0)) {
      free(sb->p);
    }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
    sb->size = 0;
    sb->fill = 0;
    sb->p = (char *)0x0;
  }
  else if (sb->size != new) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char * t@[???] */
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
    if (sb->p == (char *)0x0) {
      pcVar1 = malloc(new);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
    }
    else {
      pcVar1 = realloc(sb->p,new);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
    }
    sb->p = pcVar1;
    sb->size = new;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e28cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e28cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e28d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3e28d4` | **CBRANCH** | `` | `(ram, 0x3e28f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e28d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3e28dc` | **CBRANCH** | `` | `(ram, 0x3e2924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e28e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 7 | `0x3e28e0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e28e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3e28e4` | **CBRANCH** | `` | `(ram, 0x3e2914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e28ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x3e28f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3e28f0` | **CBRANCH** | `` | `(ram, 0x3e2920, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3e28f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3e28f8` | **CBRANCH** | `` | `(ram, 0x3e2908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3e28fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 16 | `0x3e28fc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3e2900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3e2900` | **CBRANCH** | `` | `(ram, 0x3e2908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3e2904` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x3e2908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x3e2908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x3e2908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3e2908` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3e290c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3e2910` | **BRANCH** | `` | `(ram, 0x3e2924, 1)` | Unconditional jump to target address |
| 27 | `0x3e2918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x3e291c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x3e291c` | **CBRANCH** | `` | `(ram, 0x3e2928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3e2920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x3e2920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 32 | `0x3e2920` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3e2920` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3e2920` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3e2930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x3e2930` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x3e2930` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3e2930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x3e2930` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x3e2930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 63 | 191 | 128 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 41 | 191 | 150 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 69 | 191 | 122 |
| sb | (register, 0x4000, 8) | ? | — | 256 | 263 | 7 |
| new | (register, 0x4008, 8) | ? | — | 23 | 69 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| new | typedef size_t ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x3e2920 | STORE@0x3e2920 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e28bc | — |
| block_1 | BlockNode | B1 | 0x3e28f8 | — |
| block_2 | BlockNode | B2 | 0x3e28fc | — |
| block_3 | BlockNode | B3 | 0x3e2904 | — |
| block_4 | BlockNode | B4 | 0x3e2908 | — |
| block_5 | BlockNode | B5 | 0x3e28d8 | — |
| block_6 | BlockNode | B6 | 0x3e28e0 | — |
| block_7 | BlockNode | B7 | 0x3e2914 | — |
| block_8 | BlockNode | B8 | 0x3e2928 | — |
| block_9 | BlockNode | B9 | 0x3e28e8 | — |
| block_10 | BlockNode | B10 | 0x3e28f4 | — |
| block_11 | BlockNode | B11 | 0x3e2920 | — |
| block_12 | BlockNode | B12 | 0x3e2924 | — |
| stmt_0 | StmtNode | load | 0x3e28cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e28cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e28d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e28d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e28f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e28d8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3e28dc | 5 |
| expr_11 | ExprNode | None (ram, 0x3e2924, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3e28e0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e28e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e28e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3e28e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e2914, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3e28ec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x3e28f0 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3e28f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x3e2920, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e28f8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3e28f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3e2908, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3e28fc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e28fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e2900 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3e2900 | 18 |
| expr_37 | ExprNode | None (ram, 0x3e2908, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3e2904 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3e2908 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3e2908 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e2908 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e2908 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3e290c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e290c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3e2910 | 26 |
| expr_53 | ExprNode | None (ram, 0x3e2924, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3e2918 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e291c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3e291c | 29 |
| expr_59 | ExprNode | None (ram, 0x3e2928, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3e2920 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3e2920 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e2920 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e2920 | 33 |
| expr_67 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e2920 | 34 |
| expr_69 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3e2930 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e2930 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e2930 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | return | 0x3e2930 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e2930 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3e2930 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e28cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e28cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3e28d4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e28d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e28f8, 1) |  | (ram, 0x3e28f8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3e28d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3e28dc | if ((register, 0x108, 1)) goto (ram, 0x3e2924, 1) |  | (ram, 0x3e2924, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3e28e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 7 | 0x3e28e0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e28e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3e28e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2914, 1) |  | (ram, 0x3e2914, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3e28ec | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x3e28f0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e28f0 | if ((unique, 0x31400, 1)) goto (ram, 0x3e2920, 1) |  | (ram, 0x3e2920, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x3e28f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3e28f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2908, 1) |  | (ram, 0x3e2908, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3e28fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 16 | 0x3e28fc | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3e2900 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3e2900 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2908, 1) |  | (ram, 0x3e2908, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3e2904 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3e2908 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 21 | 0x3e2908 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 22 | 0x3e2908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3e2908 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x3e290c | *((unique, 0x1000005f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8) | exact |
| 25 | 0x3e290c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3e2910 | branch((ram, 0x3e2924, 1)) |  | (ram, 0x3e2924, 1) | inferred |
| 27 | 0x3e2918 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x3e291c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3e291c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2928, 1) |  | (ram, 0x3e2928, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3e2920 | *((unique, 0x10000067, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | exact |
| 31 | 0x3e2920 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 32 | 0x3e2920 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3e2920 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3e2920 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3e2930 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x3e2930 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x3e2930 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3e2930 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x3e2930 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x3e2930 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3e28bc\n0x3e28d4"]
    BB1["Block 1\n0x3e28f8\n0x3e28f8"]
    BB2["Block 2\n0x3e28fc\n0x3e2900"]
    BB3["Block 3\n0x3e2904\n0x3e2904"]
    BB4["Block 4\n0x3e2908\n0x3e2910"]
    BB5["Block 5\n0x3e28d8\n0x3e28dc"]
    BB6["Block 6\n0x3e28e0\n0x3e28e4"]
    BB7["Block 7\n0x3e2914\n0x3e291c"]
    BB8["Block 8\n0x3e2928\n0x3e2930"]
    BB9["Block 9\n0x3e28e8\n0x3e28f0"]
    BB10["Block 10\n0x3e28f4\n0x3e2930"]
    BB11["Block 11\n0x3e2920\n0x3e2920"]
    BB12["Block 12\n0x3e2924\n0x3e2930"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e28bc | 0x3e28d4 | 0 | 2 |
| 1 | 0x3e28f8 | 0x3e28f8 | 1 | 2 |
| 2 | 0x3e28fc | 0x3e2900 | 1 | 2 |
| 3 | 0x3e2904 | 0x3e2904 | 1 | 1 |
| 4 | 0x3e2908 | 0x3e2910 | 3 | 1 |
| 5 | 0x3e28d8 | 0x3e28dc | 1 | 2 |
| 6 | 0x3e28e0 | 0x3e28e4 | 1 | 2 |
| 7 | 0x3e2914 | 0x3e291c | 1 | 2 |
| 8 | 0x3e2928 | 0x3e2930 | 1 | 0 |
| 9 | 0x3e28e8 | 0x3e28f0 | 1 | 2 |
| 10 | 0x3e28f4 | 0x3e2930 | 1 | 0 |
| 11 | 0x3e2920 | 0x3e2920 | 2 | 1 |
| 12 | 0x3e2924 | 0x3e2930 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3e28bc\n0x3e28d7"]
    BB1["Block 1\n0x3e28d8\n0x3e28df"]
    BB2["Block 2\n0x3e28e0\n0x3e28e7"]
    BB3["Block 3\n0x3e28e8\n0x3e28f3"]
    BB4["Block 4\n0x3e28f4\n0x3e28f7"]
    BB5["Block 5\n0x3e28f8\n0x3e28fb"]
    BB6["Block 6\n0x3e28fc\n0x3e2903"]
    BB7["Block 7\n0x3e2904\n0x3e2907"]
    BB8["Block 8\n0x3e2908\n0x3e2913"]
    BB9["Block 9\n0x3e2914\n0x3e291f"]
    BB10["Block 10\n0x3e2920\n0x3e2923"]
    BB11["Block 11\n0x3e2924\n0x3e2927"]
    BB12["Block 12\n0x3e2928\n0x3e2933"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e28bc | 0x3e28d7 | 7 |
| 1 | 0x3e28d8 | 0x3e28df | 2 |
| 2 | 0x3e28e0 | 0x3e28e7 | 2 |
| 3 | 0x3e28e8 | 0x3e28f3 | 3 |
| 4 | 0x3e28f4 | 0x3e28f7 | 1 |
| 5 | 0x3e28f8 | 0x3e28fb | 1 |
| 6 | 0x3e28fc | 0x3e2903 | 2 |
| 7 | 0x3e2904 | 0x3e2907 | 1 |
| 8 | 0x3e2908 | 0x3e2913 | 3 |
| 9 | 0x3e2914 | 0x3e291f | 3 |
| 10 | 0x3e2920 | 0x3e2923 | 1 |
| 11 | 0x3e2924 | 0x3e2927 | 1 |
| 12 | 0x3e2928 | 0x3e2933 | 3 |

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
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 6 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | new | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_resize_string["mpg123_resize_string"]
    realloc_callee["realloc"]
    mpg123_resize_string -->|"call"| realloc_callee
    free_callee["free"]
    mpg123_resize_string -->|"call"| free_callee
    malloc_callee["malloc"]
    mpg123_resize_string -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e28ec` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e2904` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e2918` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bdf0` | — | — | INDIRECTION | No | Yes |
| `0x89c238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_resize_string | — | WRITE | Yes | Yes |
