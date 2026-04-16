# Function: `INT123_frame_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d12ec` |
| **Signature** | `void INT123_frame_exit(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3d12ec` .. `0x3d13cf` |

## Function Metadata

**Comment:**

frame.c:544
DWARF DIE: 1f0146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d12ec
 * Signature: void INT123_frame_exit(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: INT123_exit_id3 @ 0x3d13d0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: char * | char
 */

/* frame.c:544
   DWARF DIE: 1f0146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_frame_exit(mpg123_handle *fr)

{
  uchar *puVar1;
  char *__ptr;
  
  if ((fr->own_buffer != 0) && (puVar1 = (fr->buffer).data, puVar1 != (uchar *)0x0)) {
    free(puVar1);
  }
  (fr->buffer).data = (uchar *)0x0;
                    /* Begin: inline void frame_free_buffers(mpg123_handle * fr) */
  if (fr->rawbuffs != (uchar *)0x0) {
    free(fr->rawbuffs);
  }
  fr->rawbuffs = (uchar *)0x0;
  fr->rawbuffss = 0;
  if (fr->rawdecwin != (uchar *)0x0) {
    free(fr->rawdecwin);
  }
  fr->rawdecwin = (uchar *)0x0;
  fr->rawdecwins = 0;
  if (fr->conv16to8_buf != (uchar *)0x0) {
    free(fr->conv16to8_buf);
  }
  fr->conv16to8_buf = (uchar *)0x0;
  if (fr->layerscratch != (double *)0x0) {
    free(fr->layerscratch);
  }
                    /* Begin: inline void frame_free_toc(mpg123_handle * fr) */
  puVar1 = fr->xing_toc;
  if (puVar1 != (uchar *)0x0) {
    free(puVar1);
    fr->xing_toc = (uchar *)0x0;
  }
  INT123_exit_id3(fr);
                    /* Begin: inline void INT123_clear_icy(icy_meta * icy) */
  __ptr = (fr->icy).data;
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  (fr->icy).data = (char *)0x0;
  if (fr->wrapperclean != (_func_void_void_ptr *)0x0) {
    (*fr->wrapperclean)(fr->wrapperdata);
    fr->wrapperdata = (void *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1300` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d1300` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb490, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1308` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d130c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3d130c` | **CBRANCH** | `` | `(ram, 0x3d131c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d1310` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 6 | `0x3d1310` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3d1314` | **CBRANCH** | `` | `(ram, 0x3d131c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d1318` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x3d131c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3d131c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d1320` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3d1320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d1324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3d1324` | **CBRANCH** | `` | `(ram, 0x3d132c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d1328` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x3d1330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x3d1330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d1334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x3d1334` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d1338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3d1338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4860, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d133c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3d133c` | **CBRANCH** | `` | `(ram, 0x3d1344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3d1340` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x3d1348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x3d1348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4860, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d134c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x3d134c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4868, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3d1350` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3d1350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4aa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3d1354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3d1354` | **CBRANCH** | `` | `(ram, 0x3d135c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3d1358` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3d135c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x3d135c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4aa8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d1364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x3d1364` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb7e8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3d1368` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3d1368` | **CBRANCH** | `` | `(ram, 0x3d1370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d136c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x3d1374` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3d1378` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 44 | `0x3d137c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3d137c` | **CBRANCH** | `` | `(ram, 0x3d1388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3d1380` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x3d1384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x3d138c` | **CALL** | `` | `(ram, 0x3d13d0, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3d1394` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3d1398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 51 | `0x3d1398` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3d139c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3d139c` | **CBRANCH** | `` | `(ram, 0x3d13a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3d13a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x3d13a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x3d13a4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3d13ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x3d13ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb818, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d13b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3d13b0` | **CBRANCH** | `` | `(ram, 0x3d13c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3d13b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x3d13b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb810, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3d13bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x3d13c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x3d13c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb810, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d13cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 118 | 445 | 327 |
| puVar1 | (register, 0x4000, 8) | ? | — | 38 | 42 | 4 |
| puVar1 | (register, 0x4000, 8) | ? | — | 108 | 112 | 4 |
| __ptr | (register, 0x4000, 8) | ? | — | 128 | 132 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 26

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d12ec | — |
| block_1 | BlockNode | B1 | 0x3d1310 | — |
| block_2 | BlockNode | B2 | 0x3d1318 | — |
| block_3 | BlockNode | B3 | 0x3d131c | — |
| block_4 | BlockNode | B4 | 0x3d1328 | — |
| block_5 | BlockNode | B5 | 0x3d132c | — |
| block_6 | BlockNode | B6 | 0x3d1340 | — |
| block_7 | BlockNode | B7 | 0x3d1344 | — |
| block_8 | BlockNode | B8 | 0x3d1358 | — |
| block_9 | BlockNode | B9 | 0x3d135c | — |
| block_10 | BlockNode | B10 | 0x3d136c | — |
| block_11 | BlockNode | B11 | 0x3d1370 | — |
| block_12 | BlockNode | B12 | 0x3d1380 | — |
| block_13 | BlockNode | B13 | 0x3d1388 | — |
| block_14 | BlockNode | B14 | 0x3d13a0 | — |
| block_15 | BlockNode | B15 | 0x3d13a4 | — |
| block_16 | BlockNode | B16 | 0x3d13b4 | — |
| block_17 | BlockNode | B17 | 0x3d13c4 | — |
| stmt_0 | StmtNode | load | 0x3d1300 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1300 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb490, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1308 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d130c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d130c | 4 |
| expr_9 | ExprNode | None (ram, 0x3d131c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3d1310 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1310 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1314 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3d1314 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d131c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3d1318 | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3d131c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d131c | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3d1320 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d1320 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1324 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d1324 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d132c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x3d1328 | 16 |
| expr_33 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3d1330 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1330 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3d1334 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1334 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3d1338 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1338 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4860, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d133c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3d133c | 24 |
| expr_49 | ExprNode | None (ram, 0x3d1344, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3d1340 | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3d1348 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1348 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4860, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3d134c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d134c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4868, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3d1350 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1350 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4aa8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1354 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3d1354 | 33 |
| expr_67 | ExprNode | None (ram, 0x3d135c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3d1358 | 34 |
| expr_69 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3d135c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d135c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4aa8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3d1364 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1364 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb7e8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1368 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3d1368 | 40 |
| expr_81 | ExprNode | None (ram, 0x3d1370, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3d136c | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1374 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3d1378 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d137c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3d137c | 45 |
| expr_91 | ExprNode | None (ram, 0x3d1388, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3d1380 | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3d1384 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3d138c | 48 |
| expr_97 | ExprNode | None (ram, 0x3d13d0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1394 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3d1398 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d1398 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d139c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3d139c | 53 |
| expr_107 | ExprNode | None (ram, 0x3d13a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x3d13a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3d13a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d13a4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000da, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3d13ac | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d13ac | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb818, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d13b0 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3d13b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3d13c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3d13b8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d13b8 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb810, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3d13bc | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3d13c0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d13c0 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb810, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3d13cc | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1300 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d1300 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb490, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb490, 8) | inferred |
| 2 | 0x3d1308 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3d130c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3d130c | if ((unique, 0x31500, 1)) goto (ram, 0x3d131c, 1) |  | (ram, 0x3d131c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3d1310 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 6 | 0x3d1310 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d1314 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3d1314 | if ((unique, 0x31600, 1)) goto (ram, 0x3d131c, 1) |  | (ram, 0x3d131c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3d1318 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3d131c | *((unique, 0x10000072, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | exact |
| 11 | 0x3d131c | (unique, 0x10000072, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3d1320 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3d1320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 14 | 0x3d1324 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3d1324 | if ((unique, 0x31600, 1)) goto (ram, 0x3d132c, 1) |  | (ram, 0x3d132c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3d1328 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3d1330 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x3d1330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 19 | 0x3d1334 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 20 | 0x3d1334 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 21 | 0x3d1338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3d1338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4860, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4860, 8) | inferred |
| 23 | 0x3d133c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3d133c | if ((unique, 0x31600, 1)) goto (ram, 0x3d1344, 1) |  | (ram, 0x3d1344, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3d1340 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3d1348 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x3d1348 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4860, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4860, 8) | inferred |
| 28 | 0x3d134c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 29 | 0x3d134c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4868, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4868, 8) | inferred |
| 30 | 0x3d1350 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3d1350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4aa8, 8) | inferred |
| 32 | 0x3d1354 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3d1354 | if ((unique, 0x31600, 1)) goto (ram, 0x3d135c, 1) |  | (ram, 0x3d135c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3d1358 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3d135c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 36 | 0x3d135c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4aa8, 8) | inferred |
| 37 | 0x3d1364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x3d1364 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7e8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb7e8, 8) | inferred |
| 39 | 0x3d1368 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3d1368 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1370, 1) |  | (ram, 0x3d1370, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3d136c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3d1374 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 43 | 0x3d1378 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 44 | 0x3d137c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3d137c | if ((unique, 0x31600, 1)) goto (ram, 0x3d1388, 1) |  | (ram, 0x3d1388, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x3d1380 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x3d1384 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 48 | 0x3d138c | (ram, 0x3d13d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d13d0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3d1394 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 50 | 0x3d1398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 51 | 0x3d1398 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3d139c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3d139c | if ((unique, 0x31600, 1)) goto (ram, 0x3d13a4, 1) |  | (ram, 0x3d13a4, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x3d13a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3d13a4 | *((unique, 0x100000da, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 8) | exact |
| 56 | 0x3d13a4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3d13ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x3d13ac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb818, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb818, 8) | inferred |
| 59 | 0x3d13b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3d13b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d13c4, 1) |  | (ram, 0x3d13c4, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x3d13b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x3d13b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb810, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb810, 8) | inferred |
| 63 | 0x3d13bc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3d13c0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 65 | 0x3d13c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb810, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb810, 8) | inferred |
| 66 | 0x3d13cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3d12ec\n0x3d130c"]
    BB1["Block 1\n0x3d1310\n0x3d1314"]
    BB2["Block 2\n0x3d1318\n0x3d1318"]
    BB3["Block 3\n0x3d131c\n0x3d1324"]
    BB4["Block 4\n0x3d1328\n0x3d1328"]
    BB5["Block 5\n0x3d132c\n0x3d133c"]
    BB6["Block 6\n0x3d1340\n0x3d1340"]
    BB7["Block 7\n0x3d1344\n0x3d1354"]
    BB8["Block 8\n0x3d1358\n0x3d1358"]
    BB9["Block 9\n0x3d135c\n0x3d1368"]
    BB10["Block 10\n0x3d136c\n0x3d136c"]
    BB11["Block 11\n0x3d1370\n0x3d137c"]
    BB12["Block 12\n0x3d1380\n0x3d1384"]
    BB13["Block 13\n0x3d1388\n0x3d139c"]
    BB14["Block 14\n0x3d13a0\n0x3d13a0"]
    BB15["Block 15\n0x3d13a4\n0x3d13b0"]
    BB16["Block 16\n0x3d13b4\n0x3d13c0"]
    BB17["Block 17\n0x3d13c4\n0x3d13cc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d12ec | 0x3d130c | 0 | 2 |
| 1 | 0x3d1310 | 0x3d1314 | 1 | 2 |
| 2 | 0x3d1318 | 0x3d1318 | 1 | 1 |
| 3 | 0x3d131c | 0x3d1324 | 3 | 2 |
| 4 | 0x3d1328 | 0x3d1328 | 1 | 1 |
| 5 | 0x3d132c | 0x3d133c | 2 | 2 |
| 6 | 0x3d1340 | 0x3d1340 | 1 | 1 |
| 7 | 0x3d1344 | 0x3d1354 | 2 | 2 |
| 8 | 0x3d1358 | 0x3d1358 | 1 | 1 |
| 9 | 0x3d135c | 0x3d1368 | 2 | 2 |
| 10 | 0x3d136c | 0x3d136c | 1 | 1 |
| 11 | 0x3d1370 | 0x3d137c | 2 | 2 |
| 12 | 0x3d1380 | 0x3d1384 | 1 | 1 |
| 13 | 0x3d1388 | 0x3d139c | 2 | 2 |
| 14 | 0x3d13a0 | 0x3d13a0 | 1 | 1 |
| 15 | 0x3d13a4 | 0x3d13b0 | 2 | 2 |
| 16 | 0x3d13b4 | 0x3d13c0 | 1 | 1 |
| 17 | 0x3d13c4 | 0x3d13cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3d12ec\n0x3d130f"]
    BB1["Block 1\n0x3d1310\n0x3d1317"]
    BB2["Block 2\n0x3d1318\n0x3d131b"]
    BB3["Block 3\n0x3d131c\n0x3d1327"]
    BB4["Block 4\n0x3d1328\n0x3d132b"]
    BB5["Block 5\n0x3d132c\n0x3d133f"]
    BB6["Block 6\n0x3d1340\n0x3d1343"]
    BB7["Block 7\n0x3d1344\n0x3d1357"]
    BB8["Block 8\n0x3d1358\n0x3d135b"]
    BB9["Block 9\n0x3d135c\n0x3d136b"]
    BB10["Block 10\n0x3d136c\n0x3d136f"]
    BB11["Block 11\n0x3d1370\n0x3d137f"]
    BB12["Block 12\n0x3d1380\n0x3d1387"]
    BB13["Block 13\n0x3d1388\n0x3d139f"]
    BB14["Block 14\n0x3d13a0\n0x3d13a3"]
    BB15["Block 15\n0x3d13a4\n0x3d13b3"]
    BB16["Block 16\n0x3d13b4\n0x3d13c3"]
    BB17["Block 17\n0x3d13c4\n0x3d13cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d12ec | 0x3d130f | 9 |
| 1 | 0x3d1310 | 0x3d1317 | 2 |
| 2 | 0x3d1318 | 0x3d131b | 1 |
| 3 | 0x3d131c | 0x3d1327 | 3 |
| 4 | 0x3d1328 | 0x3d132b | 1 |
| 5 | 0x3d132c | 0x3d133f | 5 |
| 6 | 0x3d1340 | 0x3d1343 | 1 |
| 7 | 0x3d1344 | 0x3d1357 | 5 |
| 8 | 0x3d1358 | 0x3d135b | 1 |
| 9 | 0x3d135c | 0x3d136b | 4 |
| 10 | 0x3d136c | 0x3d136f | 1 |
| 11 | 0x3d1370 | 0x3d137f | 4 |
| 12 | 0x3d1380 | 0x3d1387 | 2 |
| 13 | 0x3d1388 | 0x3d139f | 6 |
| 14 | 0x3d13a0 | 0x3d13a3 | 1 |
| 15 | 0x3d13a4 | 0x3d13b3 | 4 |
| 16 | 0x3d13b4 | 0x3d13c3 | 4 |
| 17 | 0x3d13c4 | 0x3d13cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3d13d0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_exit["INT123_frame_exit"]
    mpg123_parnew_caller["mpg123_parnew"]
    mpg123_parnew_caller --> INT123_frame_exit
    mpg123_decoder_caller["mpg123_decoder"]
    mpg123_decoder_caller --> INT123_frame_exit
    mpg123_delete_caller["mpg123_delete"]
    mpg123_delete_caller --> INT123_frame_exit
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    INT123_exit_id3_callee["INT123_exit_id3"]
    INT123_frame_exit -->|"call"| INT123_exit_id3_callee
    free_callee["free"]
    INT123_frame_exit -->|"call"| free_callee
    None_callee[""]
    INT123_frame_exit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_parnew` | `—` | `0x3db680` |
| `mpg123_decoder` | `—` | `0x3db8fc` |
| `mpg123_delete` | `—` | `0x3e144c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1318` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1328` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1340` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1358` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d136c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1380` | No | Yes | free |
| `INT123_exit_id3` | `—` | `0x3d13d0` | `0x3d138c` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d13a0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d13bc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9c0` | — | — | INDIRECTION | No | Yes |
| `0x89b080` | — | — | DATA | No | Yes |
| `0x3db7bc` | mpg123_parnew | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dba18` | mpg123_decoder | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e1550` | mpg123_delete | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_exit | — | WRITE | Yes | Yes |
