# Function: `write_file_trailer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667650` |
| **Signature** | `void write_file_trailer(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x667650` .. `0x667723` |

## Function Metadata

**Comment:**

JCMARKER.C:602
DWARF DIE: c5a25b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x667650
 * Signature: void write_file_trailer(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* JCMARKER.C:602
   DWARF DIE: c5a25b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_file_trailer(j_compress_ptr cinfo)

{
  boolean bVar1;
  jpeg_destination_mgr *pjVar2;
  JOCTET *pJVar3;
  size_t sVar4;
  
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xff;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xd9;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
                    /* WARNING: Could not recover jumptable at 0x00667720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x667660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x667660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x667668` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 3 | `0x667668` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66766c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x667670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 6 | `0x667670` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x667674` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 8 | `0x667678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x667678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66767c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 11 | `0x667680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12 | `0x667680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x667684` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x667684` | **CBRANCH** | `` | `(ram, 0x6676b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x667688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x667688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x667690` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x667698` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x667698` | **CBRANCH** | `` | `(ram, 0x6676b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x66769c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 21 | `0x66769c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6676a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 23 | `0x6676a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6676ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 25 | `0x6676ac` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6676b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 27 | `0x6676b0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6676b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000d7, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x6676b4` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x6676b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6676b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6676c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 33 | `0x6676c0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6676c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6676c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 36 | `0x6676c8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6676cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd9, 1)` | Store value to memory address |
| 38 | `0x6676d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6676d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6676d4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 41 | `0x6676d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 42 | `0x6676d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6676dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x6676dc` | **CBRANCH** | `` | `(ram, 0x6676f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6676e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6676e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6676e8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x6676f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6676f0` | **CBRANCH** | `` | `(ram, 0x667700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6676fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x667700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 52 | `0x667700` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66770c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 54 | `0x66770c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x667710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 56 | `0x667710` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x667718` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 58 | `0x667718` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x667720` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100000df, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x667720` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 61 | `0x667720` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 48 | 291 | 243 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 97 | 100 | 3 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 18 | 275 | 257 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 69 | 283 | 214 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 23 | 35 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 72 | 84 | 12 |
| sVar4 | (register, 0x4048, 8) | ? | — | 38 | 41 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 87 | 90 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 38

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x667650 | — |
| block_1 | BlockNode | B1 | 0x667688 | — |
| block_2 | BlockNode | B2 | 0x66769c | — |
| block_3 | BlockNode | B3 | 0x6676b8 | — |
| block_4 | BlockNode | B4 | 0x6676e0 | — |
| block_5 | BlockNode | B5 | 0x667700 | — |
| block_6 | BlockNode | B6 | 0x6676f4 | — |
| stmt_0 | StmtNode | load | 0x667660 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x667660 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x667668 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x667668 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66766c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | store | 0x667670 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x667670 | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x667674 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | load | 0x667678 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x667678 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66767c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x667680 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x667680 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x667684 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x667684 | 14 |
| expr_29 | ExprNode | None (ram, 0x6676b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x667688 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x667688 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x667690 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x667698 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x667698 | 19 |
| expr_39 | ExprNode | None (ram, 0x6676b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x66769c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66769c | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6676a8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6676a8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6676ac | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6676ac | 25 |
| expr_51 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6676b0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6676b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6676b4 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6676b4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6676b8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6676b8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6676c0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6676c0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6676c4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6676c8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6676c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6676cc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd9, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6676d0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6676d0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6676d4 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6676d8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6676d8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6676dc | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6676dc | 44 |
| expr_89 | ExprNode | None (ram, 0x6676f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6676e0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6676e0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6676e8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6676f0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6676f0 | 49 |
| expr_99 | ExprNode | None (ram, 0x667700, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | return | 0x6676fc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x667700 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x667700 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x66770c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66770c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x667710 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x667710 | 56 |
| expr_113 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x667718 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x667718 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x667720 | 59 |
| expr_119 | ExprNode | None (register, 0x4008, 8), (unique, 0x100000df, 8) | — | — |
| stmt_120 | StmtNode | return | 0x667720 | 60 |
| expr_121 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x667720 | 61 |
| expr_123 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x667660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x667660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x667668 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 3 | 0x667668 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66766c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x667670 | *((unique, 0x10000047, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (unique, 0x23700, 8) | exact |
| 6 | 0x667670 | (unique, 0x10000047, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x667674 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 8 | 0x667678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x667678 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x66767c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 11 | 0x667680 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 12 | 0x667680 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x667684 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x667684 | if ((unique, 0x31400, 1)) goto (ram, 0x6676b8, 1) |  | (ram, 0x6676b8, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x667688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x667688 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x667690 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x667698 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x667698 | if ((unique, 0x31300, 1)) goto (ram, 0x6676b8, 1) |  | (ram, 0x6676b8, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x66769c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 21 | 0x66769c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6676a8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 23 | 0x6676a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x6676ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 25 | 0x6676ac | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6676b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 27 | 0x6676b0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6676b4 | (register, 0x4040, 8)((unique, 0x100000d7, 8)) |  | (register, 0x4040, 8), (unique, 0x100000d7, 8) | inferred |
| 29 | 0x6676b4 | (unique, 0x100000d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6676b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6676b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6676c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 33 | 0x6676c0 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6676c4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x6676c8 | *((unique, 0x10000087, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x23700, 8) | exact |
| 36 | 0x6676c8 | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6676cc | *((register, 0x4048, 8)) = (const, 0xd9, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd9, 1) | exact |
| 38 | 0x6676d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6676d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6676d4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 41 | 0x6676d8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 42 | 0x6676d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6676dc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6676dc | if ((unique, 0x31400, 1)) goto (ram, 0x6676f4, 1) |  | (ram, 0x6676f4, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x6676e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6676e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6676e8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x6676f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6676f0 | if ((unique, 0x31500, 1)) goto (ram, 0x667700, 1) |  | (ram, 0x667700, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x6676fc | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x667700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 52 | 0x667700 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x66770c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 54 | 0x66770c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 55 | 0x667710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 56 | 0x667710 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x667718 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 58 | 0x667718 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x667720 | (register, 0x4008, 8)((unique, 0x100000df, 8)) |  | (register, 0x4008, 8), (unique, 0x100000df, 8) | inferred |
| 60 | 0x667720 | return  |  | (const, 0x1, 4) | inferred |
| 61 | 0x667720 | (unique, 0x100000df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x667650\n0x667684"]
    BB1["Block 1\n0x667688\n0x667698"]
    BB2["Block 2\n0x66769c\n0x6676b4"]
    BB3["Block 3\n0x6676b8\n0x6676dc"]
    BB4["Block 4\n0x6676e0\n0x6676f0"]
    BB5["Block 5\n0x667700\n0x667720"]
    BB6["Block 6\n0x6676f4\n0x6676fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667650 | 0x667684 | 0 | 2 |
| 1 | 0x667688 | 0x667698 | 1 | 2 |
| 2 | 0x66769c | 0x6676b4 | 1 | 1 |
| 3 | 0x6676b8 | 0x6676dc | 3 | 2 |
| 4 | 0x6676e0 | 0x6676f0 | 1 | 2 |
| 5 | 0x667700 | 0x667720 | 1 | 0 |
| 6 | 0x6676f4 | 0x6676fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x667650\n0x667687"]
    BB1["Block 1\n0x667688\n0x66769b"]
    BB2["Block 2\n0x66769c\n0x6676b7"]
    BB3["Block 3\n0x6676b8\n0x6676df"]
    BB4["Block 4\n0x6676e0\n0x6676f3"]
    BB5["Block 5\n0x6676f4\n0x6676ff"]
    BB6["Block 6\n0x667700\n0x667723"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x667650 | 0x667687 | 14 |
| 1 | 0x667688 | 0x66769b | 5 |
| 2 | 0x66769c | 0x6676b7 | 7 |
| 3 | 0x6676b8 | 0x6676df | 10 |
| 4 | 0x6676e0 | 0x6676f3 | 5 |
| 5 | 0x6676f4 | 0x6676ff | 3 |
| 6 | 0x667700 | 0x667723 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_file_trailer["write_file_trailer"]
    None_callee[""]
    write_file_trailer --->|"indirect"| None_callee
    None_callee[""]
    write_file_trailer --->|"indirect"| None_callee
    None_callee[""]
    write_file_trailer --->|"indirect"| None_callee
    None_callee[""]
    write_file_trailer --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667690` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6676b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6676e8` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x667720` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8d8` | — | — | INDIRECTION | No | Yes |
| `0x8dd410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | write_file_trailer | — | WRITE | Yes | Yes |
