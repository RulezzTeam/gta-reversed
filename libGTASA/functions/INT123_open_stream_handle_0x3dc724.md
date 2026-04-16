# Function: `INT123_open_stream_handle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dc724` |
| **Signature** | `int INT123_open_stream_handle(mpg123_handle * fr, void * iohandle)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x3dc724` .. `0x3dc7d3` |

## Function Metadata

**Comment:**

readers.c:1087
DWARF DIE: 1f479b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dc724
 * Signature: int INT123_open_stream_handle(mpg123_handle * fr, void * iohandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: reader * | reader
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: void * | void
 */

/* readers.c:1087
   DWARF DIE: 1f479b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_open_stream_handle(mpg123_handle *fr,void *iohandle)

{
  int iVar1;
  char *__ptr;
  reader *prVar2;
  long lVar3;
  
                    /* Begin: inline void INT123_clear_icy(icy_meta * icy) */
  __ptr = (fr->icy).data;
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  (fr->icy).data = (char *)0x0;
  (fr->rdat).filelen = -1;
  (fr->rdat).filept = -1;
  (fr->rdat).iohandle = iohandle;
  (fr->rdat).flags = 0x40;
                    /* Begin: inline int open_finish(mpg123_handle * fr) */
  lVar3 = (fr->p).icy_interval;
  prVar2 = readers;
  if (0 < lVar3) {
    prVar2 = readers + 1;
    (fr->icy).interval = lVar3;
    (fr->icy).next = lVar3;
  }
  fr->rd = prVar2;
  iVar1 = (*prVar2->init)(fr);
  return iVar1 >> 0x1f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dc73c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3dc740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 2 | `0x3dc740` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dc748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3dc748` | **CBRANCH** | `` | `(ram, 0x3dc750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dc74c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3dc758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3dc758` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dc75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 9 | `0x3dc75c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3dc75c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3dc768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x3dc768` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3dc768` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3dc774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x3dc774` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3dc774` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3dc77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x40, 4)` | Store value to memory address |
| 18 | `0x3dc77c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dc77c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3dc784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x3dc784` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dc784` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3dc78c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3dc794` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 25 | `0x3dc794` | **CBRANCH** | `` | `(ram, 0x3dc7ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3dc7a0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dc7a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3dc7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 29 | `0x3dc7a4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3dc7a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dc7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 32 | `0x3dc7a8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3dc7a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dc7ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3dc7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 36 | `0x3dc7b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dc7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 38 | `0x3dc7b4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dc7bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x3dc7c8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 41 | `0x3dc7d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x3dc7d0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 131 | 144 | 13 |
| __ptr | (register, 0x4000, 8) | ? | — | 32 | 37 | 5 |
| prVar2 | (unique, 0x23700, 8) | ? | — | 82 | 203 | 121 |
| prVar2 | (unique, 0x23700, 8) | ? | — | 203 | 252 | 49 |
| prVar2 | (register, 0x4040, 8) | ? | — | 125 | 258 | 133 |
| lVar3 | (register, 0x4048, 8) | ? | — | 77 | 118 | 41 |
| fr | (register, 0x4000, 8) | ? | — | 131 | 257 | 126 |
| iohandle | (register, 0x4008, 8) | ? | — | 64 | 64 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| iohandle | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prVar2 | (register, 0x4040, 8) | 0x3dc7ac | STORE@0x3dc7b0, PTRSUB@0x3dc7b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dc724 | — |
| block_1 | BlockNode | B1 | 0x3dc74c | — |
| block_2 | BlockNode | B2 | 0x3dc750 | — |
| block_3 | BlockNode | B3 | 0x3dc798 | — |
| block_4 | BlockNode | B4 | 0x3dc7ac | — |
| stmt_0 | StmtNode | assignment | 0x3dc73c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3dc740 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc740 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dc748 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3dc748 | 4 |
| expr_9 | ExprNode | None (ram, 0x3dc750, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3dc74c | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3dc758 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dc758 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3dc75c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dc75c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dc75c | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3dc768 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dc768 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dc768 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3dc774 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dc774 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dc774 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3dc77c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dc77c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dc77c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3dc784 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dc784 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dc784 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8), (const, 0x128, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc78c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dc794 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3dc794 | 25 |
| expr_51 | ExprNode | None (ram, 0x3dc7ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc7a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dc7a0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3dc7a4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dc7a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc7a4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3dc7a8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dc7a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dc7a8 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dc7ac | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3dc7b0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dc7b0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3dc7b4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc7b4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3dc7bc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dc7c8 | 40 |
| expr_81 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | return | 0x3dc7d0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dc7d0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (unique, 0x26500, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dc73c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 1 | 0x3dc740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 2 | 0x3dc740 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3dc748 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3dc748 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc750, 1) |  | (ram, 0x3dc750, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3dc74c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3dc758 | *((unique, 0x10000034, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | exact |
| 7 | 0x3dc758 | (unique, 0x10000034, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3dc75c | *((unique, 0x10000044, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0xfffffffffffff... | exact |
| 9 | 0x3dc75c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 10 | 0x3dc75c | (unique, 0x10000044, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3dc768 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x3dc768 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 13 | 0x3dc768 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3dc774 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 15 | 0x3dc774 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 16 | 0x3dc774 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (const, 0x18, 8) | inferred |
| 17 | 0x3dc77c | *((unique, 0xe300, 8)) = (const, 0x40, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x40, 4) | exact |
| 18 | 0x3dc77c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 19 | 0x3dc77c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3dc784 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x3dc784 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 22 | 0x3dc784 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8), (const, 0x128, 8) | inferred |
| 23 | 0x3dc78c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 24 | 0x3dc794 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x3dc794 | if ((unique, 0x2400, 1)) goto (ram, 0x3dc7ac, 1) |  | (ram, 0x3dc7ac, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x3dc7a0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 27 | 0x3dc7a0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 28 | 0x3dc7a4 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 29 | 0x3dc7a4 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 30 | 0x3dc7a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3dc7a8 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 32 | 0x3dc7a8 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 33 | 0x3dc7a8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3dc7ac | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x3dc7b0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 36 | 0x3dc7b0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 37 | 0x3dc7b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 38 | 0x3dc7b4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3dc7bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3dc7c8 | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 41 | 0x3dc7d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x3dc7d0 | (register, 0x4000, 4) = copy((unique, 0x26500, 4)) | (register, 0x4000, 4) | (unique, 0x26500, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc724\n0x3dc748"]
    BB1["Block 1\n0x3dc74c\n0x3dc74c"]
    BB2["Block 2\n0x3dc750\n0x3dc794"]
    BB3["Block 3\n0x3dc798\n0x3dc7a8"]
    BB4["Block 4\n0x3dc7ac\n0x3dc7d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dc724 | 0x3dc748 | 0 | 2 |
| 1 | 0x3dc74c | 0x3dc74c | 1 | 1 |
| 2 | 0x3dc750 | 0x3dc794 | 2 | 2 |
| 3 | 0x3dc798 | 0x3dc7a8 | 1 | 1 |
| 4 | 0x3dc7ac | 0x3dc7d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc724\n0x3dc74b"]
    BB1["Block 1\n0x3dc74c\n0x3dc74f"]
    BB2["Block 2\n0x3dc750\n0x3dc797"]
    BB3["Block 3\n0x3dc798\n0x3dc7ab"]
    BB4["Block 4\n0x3dc7ac\n0x3dc7d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dc724 | 0x3dc74b | 10 |
| 1 | 0x3dc74c | 0x3dc74f | 1 |
| 2 | 0x3dc750 | 0x3dc797 | 18 |
| 3 | 0x3dc798 | 0x3dc7ab | 5 |
| 4 | 0x3dc7ac | 0x3dc7d3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | iohandle | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_open_stream_handle["INT123_open_stream_handle"]
    free_callee["free"]
    INT123_open_stream_handle -->|"call"| free_callee
    None_callee[""]
    INT123_open_stream_handle --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc74c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc7bc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbf0` | — | — | INDIRECTION | No | Yes |
| `0x89b9b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_open_stream_handle | — | WRITE | Yes | Yes |
