# Function: `INT123_open_bad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e27f0` |
| **Signature** | `void INT123_open_bad(mpg123_handle * mh)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3e27f0` .. `0x3e2857` |

## Function Metadata

**Comment:**

readers.c:999
DWARF DIE: 1f74be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e27f0
 * Signature: void INT123_open_bad(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* readers.c:999
   DWARF DIE: 1f74be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_open_bad(mpg123_handle *mh)

{
  char *__ptr;
  
                    /* Begin: inline void INT123_clear_icy(icy_meta * icy) */
  __ptr = (mh->icy).data;
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
                    /* Begin: inline void bc_init(bufferchain * bc) */
  (mh->icy).data = (char *)0x0;
  mh->rd = &bad_reader;
  (mh->rdat).flags = 0;
  (mh->rdat).buffer.fileoff = 0;
  (mh->rdat).buffer.firstpos = 0;
  (mh->rdat).buffer.pos = 0;
  (mh->rdat).buffer.size = 0;
  (mh->rdat).buffer.last = (buffy *)0x0;
  (mh->rdat).buffer.first = (buffy *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2804` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e2808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 2 | `0x3e2808` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e280c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3e280c` | **CBRANCH** | `` | `(ram, 0x3e2814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3e2810` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3e2834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3e2834` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e2838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 9 | `0x3e2838` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x95d718, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e2838` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e283c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x3e283c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e283c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e2840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x3e2840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3e2840` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3e2840` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e2840` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000005a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e2840` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000006a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e2840` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100000ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e2840` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x100000da, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e2844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3e2844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x3e2844` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e2844` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3e2844` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000007a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3e2844` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3e2844` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100000ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3e2844` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x100000fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3e2848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x3e2848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x3e2848` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3e2848` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3e2848` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3e2848` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x1000009a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3e2848` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000b2, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3e2848` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3e2854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 29 | 33 | 4 |
| mh | (register, 0x4000, 8) | ? | — | 146 | 163 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e27f0 | — |
| block_1 | BlockNode | B1 | 0x3e2810 | — |
| block_2 | BlockNode | B2 | 0x3e2814 | — |
| stmt_0 | StmtNode | assignment | 0x3e2804 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e2808 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e2808 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e280c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3e280c | 4 |
| expr_9 | ExprNode | None (ram, 0x3e2814, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3e2810 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3e2834 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e2834 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3e2838 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000022, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e2838 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x95d718, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e2838 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e283c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e283c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e283c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3e2840 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3e2840 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e2840 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e2840 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e2840 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000005a, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e2840 | 19 |
| expr_39 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000006a, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e2840 | 20 |
| expr_41 | ExprNode | (unique, 0x285300, 8) (unique, 0x100000ca, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e2840 | 21 |
| expr_43 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100000da, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3e2844 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3e2844 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e2844 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e2844 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e2844 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000007a, 8), (const, 0x78, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e2844 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000008a, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e2844 | 28 |
| expr_57 | ExprNode | (unique, 0x285300, 8) (unique, 0x100000ea, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e2844 | 29 |
| expr_59 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100000fa, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3e2848 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3e2848 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e2848 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e2848 | 33 |
| expr_67 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e2848 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e2848 | 35 |
| expr_71 | ExprNode | (unique, 0x285300, 8) (unique, 0x1000009a, 8), (const, 0x78, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e2848 | 36 |
| expr_73 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000b2, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e2848 | 37 |
| expr_75 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | return | 0x3e2854 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2804 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 1 | 0x3e2808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 2 | 0x3e2808 | (unique, 0x10000032, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e280c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e280c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2814, 1) |  | (ram, 0x3e2814, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3e2810 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3e2834 | *((unique, 0x1000003a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 8) | exact |
| 7 | 0x3e2834 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e2838 | *((unique, 0xe300, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000022, 8) | exact |
| 9 | 0x3e2838 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x95d718, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x95d718, 8) | inferred |
| 10 | 0x3e2838 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 11 | 0x3e283c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 12 | 0x3e283c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 13 | 0x3e283c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (const, 0x20, 8) | inferred |
| 14 | 0x3e2840 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 15 | 0x3e2840 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 16 | 0x3e2840 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 17 | 0x3e2840 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 18 | 0x3e2840 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x78, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000005a, 8), (const, 0x78, 8) | inferred |
| 19 | 0x3e2840 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x78, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000006a, 8), (const, 0x78, 8) | inferred |
| 20 | 0x3e2840 | (unique, 0x285300, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x20, 8)) | (unique, 0x285300, 8) | (unique, 0x100000ca, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3e2840 | (unique, 0x10000009, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x28, 8)) | (unique, 0x10000009, 8) | (unique, 0x100000da, 8), (const, 0x28, 8) | inferred |
| 22 | 0x3e2844 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 23 | 0x3e2844 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 24 | 0x3e2844 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 25 | 0x3e2844 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 26 | 0x3e2844 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x78, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000007a, 8), (const, 0x78, 8) | inferred |
| 27 | 0x3e2844 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x78, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000008a, 8), (const, 0x78, 8) | inferred |
| 28 | 0x3e2844 | (unique, 0x285300, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x10, 8)) | (unique, 0x285300, 8) | (unique, 0x100000ea, 8), (const, 0x10, 8) | inferred |
| 29 | 0x3e2844 | (unique, 0x10000011, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x18, 8)) | (unique, 0x10000011, 8) | (unique, 0x100000fa, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3e2848 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 31 | 0x3e2848 | *((unique, 0x100000aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | exact |
| 32 | 0x3e2848 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 33 | 0x3e2848 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x285300, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x285300, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3e2848 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 35 | 0x3e2848 | (unique, 0x285300, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x78, 8)) | (unique, 0x285300, 8) | (unique, 0x1000009a, 8), (const, 0x78, 8) | inferred |
| 36 | 0x3e2848 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x78, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000b2, 8), (const, 0x78, 8) | inferred |
| 37 | 0x3e2848 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3e2854 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e27f0\n0x3e280c"]
    BB1["Block 1\n0x3e2810\n0x3e2810"]
    BB2["Block 2\n0x3e2814\n0x3e2854"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e27f0 | 0x3e280c | 0 | 2 |
| 1 | 0x3e2810 | 0x3e2810 | 1 | 1 |
| 2 | 0x3e2814 | 0x3e2854 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e27f0\n0x3e280f"]
    BB1["Block 1\n0x3e2810\n0x3e2813"]
    BB2["Block 2\n0x3e2814\n0x3e2857"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e27f0 | 0x3e280f | 8 |
| 1 | 0x3e2810 | 0x3e2813 | 1 |
| 2 | 0x3e2814 | 0x3e2857 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_open_bad["INT123_open_bad"]
    free_callee["free"]
    INT123_open_bad -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e2810` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bdd8` | — | — | INDIRECTION | No | Yes |
| `0x89c1e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_open_bad | — | WRITE | Yes | Yes |
