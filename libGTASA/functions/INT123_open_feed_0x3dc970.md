# Function: `INT123_open_feed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dc970` |
| **Signature** | `int INT123_open_feed(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3dc970` .. `0x3dca17` |

## Function Metadata

**Comment:**

readers.c:1009
DWARF DIE: 1f493b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dc970
 * Signature: int INT123_open_feed(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95d838, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* readers.c:1009
   DWARF DIE: 1f493b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_open_feed(mpg123_handle *fr)

{
  int iVar1;
  char *__ptr;
  
  if ((fr->p).icy_interval < 1) {
                    /* Begin: inline void INT123_clear_icy(icy_meta * icy) */
    __ptr = (fr->icy).data;
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    (fr->icy).data = (char *)0x0;
    fr->rd = readers + 2;
    (fr->rdat).flags = 0;
    iVar1 = (*readers[2].init)(fr);
    iVar1 = iVar1 >> 0x1f;
  }
  else if (((byte)(fr->p).flags >> 5 & 1) == 0) {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Feed reader cannot do ICY parsing!\n"
            ,0x3fc);
    iVar1 = -1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dc984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3dc984` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3dc984` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dc98c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 4 | `0x3dc98c` | **CBRANCH** | `` | `(ram, 0x3dc9a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dc994` | **LOAD** | `(unique, 0x100000ae, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3dc994` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3dc994` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dc994` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100000ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3dc998` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x3dc998` | **CBRANCH** | `` | `(ram, 0x3dc9f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3dc998` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3dc998` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x3dc99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x3dc9a0` | **BRANCH** | `` | `(ram, 0x3dc9e8, 1)` | Unconditional jump to target address |
| 15 | `0x3dc9a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3dc9ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 17 | `0x3dc9ac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dc9b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3dc9b0` | **CBRANCH** | `` | `(ram, 0x3dc9b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3dc9b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3dc9b4` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3dc9b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3dc9b8` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3dc9b8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3dc9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3dc9cc` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3dc9cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3dc9cc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dc9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000036, 8)` | Store value to memory address |
| 30 | `0x3dc9d0` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3dc9d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3dc9d0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3dc9d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dc9d0` | **PTRADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3dc9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x3dc9d4` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3dc9d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3dc9d4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dc9d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dc9e0` | **CALLIND** | `(register, 0x4000, 4)` | `(ram, 0x95d838, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x3dc9e0` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3dc9e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3dc9e4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 44 | `0x3dc9e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3dc9e8` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3dc9e8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3dc9f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x3dc9f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 49 | `0x3dc9f0` | **COPY** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8)` | Direct copy/assignment of a value |
| 50 | `0x3dc9f0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 51 | `0x3dca0c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000026, 8), (con...` | Direct function call |
| 52 | `0x3dca0c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3dca0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3dca0c` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x81e52a, 8)` | Direct copy/assignment of a value |
| 55 | `0x3dca10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x3dca14` | **BRANCH** | `` | `(ram, 0x3dc9e8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x26500, 4) | ? | — | 140 | 263 | 123 |
| iVar1 | (register, 0x4000, 4) | ? | — | 217 | 263 | 46 |
| iVar1 | (register, 0x4000, 4) | ? | — | 263 | 265 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 263 | 264 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 96 | 100 | 4 |
| fr | (register, 0x4000, 8) | ? | — | 139 | 321 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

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
| iVar1 | (register, 0x4000, 4) | 0x3dc9e8 | COPY@0x3dc9f0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dc970 | — |
| block_1 | BlockNode | B1 | 0x3dc9a4 | — |
| block_2 | BlockNode | B2 | 0x3dc9b4 | — |
| block_3 | BlockNode | B3 | 0x3dc9b8 | — |
| block_4 | BlockNode | B4 | 0x3dc990 | — |
| block_5 | BlockNode | B5 | 0x3dc9f4 | — |
| block_6 | BlockNode | B6 | 0x3dc99c | — |
| block_7 | BlockNode | B7 | 0x3dc9e8 | — |
| stmt_0 | StmtNode | load | 0x3dc984 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dc984 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc984 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (const, 0x128, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dc98c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3dc98c | 4 |
| expr_9 | ExprNode | None (ram, 0x3dc9a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3dc994 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ae, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dc994 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dc994 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dc994 | 8 |
| expr_17 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100000ae, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dc998 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x3dc998 | 10 |
| expr_21 | ExprNode | None (ram, 0x3dc9f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dc998 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dc998 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dc99c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3dc9a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3dc9e8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dc9a8 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3dc9ac | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dc9ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dc9b0 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3dc9b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3dc9b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3dc9b4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dc9b4 | 21 |
| expr_43 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dc9b4 | 22 |
| expr_45 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc9b8 | 23 |
| expr_47 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dc9b8 | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3dc9cc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc9cc | 26 |
| expr_53 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x78, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dc9cc | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dc9cc | 28 |
| expr_57 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3dc9d0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000036, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc9d0 | 30 |
| expr_61 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dc9d0 | 31 |
| expr_63 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dc9d0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dc9d0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dc9d0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x6... | — | — |
| stmt_70 | StmtNode | store | 0x3dc9d4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dc9d4 | 36 |
| expr_73 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x85, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dc9d4 | 37 |
| expr_75 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x85, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc9d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dc9d4 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3dc9e0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x95d838, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dc9e0 | 41 |
| expr_83 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x8b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dc9e0 | 42 |
| expr_85 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dc9e4 | 43 |
| expr_87 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3dc9e8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x3dc9e8 | 45 |
| expr_91 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dc9e8 | 46 |
| expr_93 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3dc9f0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3dc9f0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dc9f0 | 49 |
| expr_99 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3dc9f0 | 50 |
| expr_101 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3dca0c | 51 |
| expr_103 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000026, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x3dca0c | 52 |
| expr_105 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dca0c | 53 |
| expr_107 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dca0c | 54 |
| expr_109 | ExprNode | (unique, 0x10000026, 8) (const, 0x81e52a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dca10 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3dca14 | 56 |
| expr_113 | ExprNode | None (ram, 0x3dc9e8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dc984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3dc984 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 2 | 0x3dc984 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (const, 0x128, 8) | inferred |
| 3 | 0x3dc98c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3dc98c | if ((unique, 0x2400, 1)) goto (ram, 0x3dc9a4, 1) |  | (ram, 0x3dc9a4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3dc994 | (unique, 0x100000ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ae, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3dc994 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 7 | 0x3dc994 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dc994 | (unique, 0x4a300, 1) = subpiece((unique, 0x100000ae, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100000ae, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3dc998 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 10 | 0x3dc998 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dc9f4, 1) |  | (ram, 0x3dc9f4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3dc998 | (unique, 0x10000023, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000023, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 12 | 0x3dc998 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 13 | 0x3dc99c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x3dc9a0 | branch((ram, 0x3dc9e8, 1)) |  | (ram, 0x3dc9e8, 1) | inferred |
| 15 | 0x3dc9a8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 16 | 0x3dc9ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 17 | 0x3dc9ac | (unique, 0x10000066, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3dc9b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3dc9b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc9b8, 1) |  | (ram, 0x3dc9b8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3dc9b4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3dc9b4 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x64, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x64, 4) | inferred |
| 22 | 0x3dc9b4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x64, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x64, 4) | inferred |
| 23 | 0x3dc9b8 | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 24 | 0x3dc9b8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 25 | 0x3dc9cc | *((unique, 0x1000006e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x0, 8) | exact |
| 26 | 0x3dc9cc | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x78, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x78, 4) | inferred |
| 27 | 0x3dc9cc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x78, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x78, 4) | inferred |
| 28 | 0x3dc9cc | (unique, 0x1000006e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3dc9d0 | *((unique, 0xe300, 8)) = (unique, 0x10000036, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000036, 8) | exact |
| 30 | 0x3dc9d0 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x7e, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x7e, 4) | inferred |
| 31 | 0x3dc9d0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7e, 4) | inferred |
| 32 | 0x3dc9d0 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 33 | 0x3dc9d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 34 | 0x3dc9d0 | (unique, 0x10000036, 8) = ptradd((unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 35 | 0x3dc9d4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 36 | 0x3dc9d4 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x85, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x85, 4) | inferred |
| 37 | 0x3dc9d4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x85, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x85, 4) | inferred |
| 38 | 0x3dc9d4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 39 | 0x3dc9d4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (const, 0x20, 8) | inferred |
| 40 | 0x3dc9e0 | (register, 0x4000, 4) = (ram, 0x95d838, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x95d838, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3dc9e0 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x8b, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x8b, 4) | inferred |
| 42 | 0x3dc9e0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8b, 4) | inferred |
| 43 | 0x3dc9e4 | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 44 | 0x3dc9e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x26500, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x26500, 4) | inferred |
| 45 | 0x3dc9e8 | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 46 | 0x3dc9e8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 47 | 0x3dc9f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x3dc9f0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x3dc9f0 | (ram, 0x95d838, 8) = copy((ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8) | inferred |
| 50 | 0x3dc9f0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 51 | 0x3dca0c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000026, 8), (const, 0x3fc, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000026, 8), (c... | inferred |
| 52 | 0x3dca0c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x54, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x54, 4) | inferred |
| 53 | 0x3dca0c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x54, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x54, 4) | inferred |
| 54 | 0x3dca0c | (unique, 0x10000026, 8) = copy((const, 0x81e52a, 8)) | (unique, 0x10000026, 8) | (const, 0x81e52a, 8) | inferred |
| 55 | 0x3dca10 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 56 | 0x3dca14 | branch((ram, 0x3dc9e8, 1)) |  | (ram, 0x3dc9e8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc970\n0x3dc98c"]
    BB1["Block 1\n0x3dc9a4\n0x3dc9b0"]
    BB2["Block 2\n0x3dc9b4\n0x3dc9b4"]
    BB3["Block 3\n0x3dc9b8\n0x3dc9e4"]
    BB4["Block 4\n0x3dc990\n0x3dc998"]
    BB5["Block 5\n0x3dc9f4\n0x3dca14"]
    BB6["Block 6\n0x3dc99c\n0x3dc9a0"]
    BB7["Block 7\n0x3dc9e8\n0x3dc9f0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dc970 | 0x3dc98c | 0 | 2 |
| 1 | 0x3dc9a4 | 0x3dc9b0 | 1 | 2 |
| 2 | 0x3dc9b4 | 0x3dc9b4 | 1 | 1 |
| 3 | 0x3dc9b8 | 0x3dc9e4 | 2 | 1 |
| 4 | 0x3dc990 | 0x3dc998 | 1 | 2 |
| 5 | 0x3dc9f4 | 0x3dca14 | 1 | 1 |
| 6 | 0x3dc99c | 0x3dc9a0 | 1 | 1 |
| 7 | 0x3dc9e8 | 0x3dc9f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc970\n0x3dc98f"]
    BB1["Block 1\n0x3dc990\n0x3dc99b"]
    BB2["Block 2\n0x3dc99c\n0x3dc9a3"]
    BB3["Block 3\n0x3dc9a4\n0x3dc9b3"]
    BB4["Block 4\n0x3dc9b4\n0x3dc9b7"]
    BB5["Block 5\n0x3dc9b8\n0x3dc9e7"]
    BB6["Block 6\n0x3dc9e8\n0x3dc9f3"]
    BB7["Block 7\n0x3dc9f4\n0x3dca0b"]
    BB8["Block 8\n0x3dca0c\n0x3dca17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dc970 | 0x3dc98f | 8 |
| 1 | 0x3dc990 | 0x3dc99b | 3 |
| 2 | 0x3dc99c | 0x3dc9a3 | 2 |
| 3 | 0x3dc9a4 | 0x3dc9b3 | 4 |
| 4 | 0x3dc9b4 | 0x3dc9b7 | 1 |
| 5 | 0x3dc9b8 | 0x3dc9e7 | 12 |
| 6 | 0x3dc9e8 | 0x3dc9f3 | 3 |
| 7 | 0x3dc9f4 | 0x3dca0b | 6 |
| 8 | 0x3dca0c | 0x3dca17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x95d838, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_open_feed["INT123_open_feed"]
    free_callee["free"]
    INT123_open_feed -->|"call"| free_callee
    None_callee[""]
    INT123_open_feed --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    INT123_open_feed -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc9b4` | No | Yes | free |
| `(ram, 0x95d838, 8)` | `—` | `(ram, 0x95d838, 8)` | `0x3dc9e0` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dca0c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc00` | — | — | INDIRECTION | No | Yes |
| `0x89b9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_open_feed | — | WRITE | Yes | Yes |
