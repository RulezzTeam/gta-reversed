# Function: `term_destination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bb98` |
| **Signature** | `void term_destination(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x66bb98` .. `0x66bc4b` |

## Function Metadata

**Comment:**

JDATADST.C:106
DWARF DIE: c75368
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bb98
 * Signature: void term_destination(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: fflush @ 0x32d620 | <EXTERNAL>
 * CALLEE: ferror @ 0x331200 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* JDATADST.C:106
   DWARF DIE: c75368
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void term_destination(j_compress_ptr cinfo)

{
  int iVar1;
  size_t sVar2;
  size_t __n;
  jpeg_destination_mgr *pjVar3;
  
                    /* Unresolved local var: my_dest_ptr dest@[???]
                       Unresolved local var: size_t datacount@[???] */
  pjVar3 = cinfo->dest;
  __n = 0x1000 - pjVar3->free_in_buffer;
  if ((__n != 0) &&
     (sVar2 = fwrite((void *)pjVar3[1].free_in_buffer,1,__n,(FILE *)pjVar3[1].next_output_byte),
     sVar2 != __n)) {
    cinfo->err->msg_code = 0x25;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  fflush((FILE *)pjVar3[1].next_output_byte);
  iVar1 = ferror((FILE *)pjVar3[1].next_output_byte);
  if (iVar1 == 0) {
    return;
  }
  cinfo->err->msg_code = 0x25;
                    /* WARNING: Could not recover jumptable at 0x0066bc38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bbac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66bbac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66bbb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66bbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66bbb8` | **INT_SUB** | `(register, 0x40a0, 8)` | `(const, 0x1000, 8), (register, 0x4040, 8)` | Integer subtraction |
| 5 | `0x66bbbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x66bbbc` | **CBRANCH** | `` | `(ram, 0x66bbfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x66bbc0` | **LOAD** | `(unique, 0x100000c9, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 8 | `0x66bbc0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x66bbc0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66bbc0` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 11 | `0x66bbcc` | **LOAD** | `(unique, 0x100000d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x66bbcc` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x66bbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66bbcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 15 | `0x66bbd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (register...` | Direct function call |
| 16 | `0x66bbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x66bbd8` | **CBRANCH** | `` | `(ram, 0x66bc00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x66bbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 19 | `0x66bbdc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66bbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 21 | `0x66bbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66bbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 23 | `0x66bbec` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66bbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 25 | `0x66bbf0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66bbf4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000d9, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x66bbf4` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x66bbf8` | **BRANCH** | `` | `(ram, 0x66bc00, 1)` | Unconditional jump to target address |
| 29 | `0x66bc00` | **LOAD** | `(unique, 0x100000e1, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 30 | `0x66bc00` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66bc00` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x66bc00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 33 | `0x66bc04` | **CALL** | `` | `(ram, 0x32d620, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x66bc08` | **LOAD** | `(unique, 0x100000e9, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 35 | `0x66bc08` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66bc08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 37 | `0x66bc0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x66bc10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x66bc10` | **CBRANCH** | `` | `(ram, 0x66bc3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x66bc14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 41 | `0x66bc14` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66bc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 43 | `0x66bc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x66bc24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 45 | `0x66bc24` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66bc30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 47 | `0x66bc30` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66bc38` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100000f1, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x66bc38` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 50 | `0x66bc38` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x66bc48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar3 | (register, 0x40a8, 8) | ? | — | 24 | 288 | 264 |
| cinfo | (register, 0x4000, 8) | ? | — | 279 | 303 | 24 |
| iVar1 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| sVar2 | (register, 0x4000, 8) | ? | — | 38 | 43 | 5 |
| __n | (register, 0x40a0, 8) | ? | — | 28 | 43 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bb98 | — |
| block_1 | BlockNode | B1 | 0x66bbc0 | — |
| block_2 | BlockNode | B2 | 0x66bbdc | — |
| block_3 | BlockNode | B3 | 0x66bc00 | — |
| block_4 | BlockNode | B4 | 0x66bc14 | — |
| block_5 | BlockNode | B5 | 0x66bc3c | — |
| stmt_0 | StmtNode | load | 0x66bbac | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66bbac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66bbb4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66bbb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66bbb8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1000, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bbbc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x66bbbc | 6 |
| expr_13 | ExprNode | None (ram, 0x66bbfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x66bbc0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c9, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66bbc0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66bbc0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66bbc0 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66bbcc | 11 |
| expr_23 | ExprNode | (unique, 0x100000d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66bbcc | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66bbcc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66bbcc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_30 | StmtNode | call | 0x66bbd0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_32 | StmtNode | assignment | 0x66bbd4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x66bbd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x66bc00, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x66bbdc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66bbdc | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x66bbe8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66bbe8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66bbec | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66bbec | 23 |
| expr_47 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66bbf0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66bbf0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x66bbf4 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66bbf4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x66bbf8 | 28 |
| expr_57 | ExprNode | None (ram, 0x66bc00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x66bc00 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e1, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66bc00 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66bc00 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66bc00 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_66 | StmtNode | call | 0x66bc04 | 33 |
| expr_67 | ExprNode | None (ram, 0x32d620, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66bc08 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e9, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66bc08 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66bc08 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_74 | StmtNode | call | 0x66bc0c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x331200, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66bc10 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x66bc10 | 39 |
| expr_79 | ExprNode | None (ram, 0x66bc3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x66bc14 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66bc14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x66bc20 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66bc20 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x66bc24 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66bc24 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x66bc30 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66bc30 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x66bc38 | 48 |
| expr_97 | ExprNode | None (register, 0x4008, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_98 | StmtNode | return | 0x66bc38 | 49 |
| expr_99 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66bc38 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x66bc48 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bbac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66bbac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66bbb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66bbb4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x66bbb8 | (register, 0x40a0, 8) = (const, 0x1000, 8) - (register, 0x4040, 8) | (register, 0x40a0, 8) | (const, 0x1000, 8), (register, 0x4040, 8) | exact |
| 5 | 0x66bbbc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x66bbbc | if ((unique, 0x31600, 1)) goto (ram, 0x66bbfc, 1) |  | (ram, 0x66bbfc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x66bbc0 | (unique, 0x100000c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c9, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 8 | 0x66bbc0 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 9 | 0x66bbc0 | (unique, 0x10000057, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x66bbc0 | (register, 0x4018, 8) = cast((unique, 0x100000c9, 8)) | (register, 0x4018, 8) | (unique, 0x100000c9, 8) | inferred |
| 11 | 0x66bbcc | (unique, 0x100000d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x66bbcc | (unique, 0x1000005f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000005f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 13 | 0x66bbcc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66bbcc | (register, 0x4000, 8) = cast((unique, 0x100000d1, 8)) | (register, 0x4000, 8) | (unique, 0x100000d1, 8) | inferred |
| 15 | 0x66bbd0 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((register, 0x4000, 8), (const, 0x1, 8), (register, 0x40a0, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (regist... | inferred |
| 16 | 0x66bbd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x66bbd8 | if ((register, 0x108, 1)) goto (ram, 0x66bc00, 1) |  | (ram, 0x66bc00, 1), (register, 0x108, 1) | inferred |
| 18 | 0x66bbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 19 | 0x66bbdc | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66bbe8 | *((unique, 0xc000, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | exact |
| 21 | 0x66bbe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x66bbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 23 | 0x66bbec | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x66bbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 25 | 0x66bbf0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x66bbf4 | (register, 0x4040, 8)((unique, 0x100000d9, 8)) |  | (register, 0x4040, 8), (unique, 0x100000d9, 8) | inferred |
| 27 | 0x66bbf4 | (unique, 0x100000d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x66bbf8 | branch((ram, 0x66bc00, 1)) |  | (ram, 0x66bc00, 1) | inferred |
| 29 | 0x66bc00 | (unique, 0x100000e1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e1, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 30 | 0x66bc00 | (unique, 0x1000007f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x66bc00 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 32 | 0x66bc00 | (register, 0x4000, 8) = cast((unique, 0x100000e1, 8)) | (register, 0x4000, 8) | (unique, 0x100000e1, 8) | inferred |
| 33 | 0x66bc04 | (ram, 0x32d620, 8)((register, 0x4000, 8)) |  | (ram, 0x32d620, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x66bc08 | (unique, 0x100000e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e9, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 35 | 0x66bc08 | (unique, 0x1000008f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x66bc08 | (register, 0x4000, 8) = cast((unique, 0x100000e9, 8)) | (register, 0x4000, 8) | (unique, 0x100000e9, 8) | inferred |
| 37 | 0x66bc0c | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x66bc10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x66bc10 | if ((unique, 0x31500, 1)) goto (ram, 0x66bc3c, 1) |  | (ram, 0x66bc3c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x66bc14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 41 | 0x66bc14 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x66bc20 | *((unique, 0xc000, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | exact |
| 43 | 0x66bc20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 44 | 0x66bc24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 45 | 0x66bc24 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x66bc30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 47 | 0x66bc30 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x66bc38 | (register, 0x4008, 8)((unique, 0x100000f1, 8)) |  | (register, 0x4008, 8), (unique, 0x100000f1, 8) | inferred |
| 49 | 0x66bc38 | return  |  | (const, 0x1, 4) | inferred |
| 50 | 0x66bc38 | (unique, 0x100000f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x66bc48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x66bb98\n0x66bbbc"]
    BB1["Block 1\n0x66bbc0\n0x66bbd8"]
    BB2["Block 2\n0x66bbdc\n0x66bbf8"]
    BB3["Block 3\n0x66bc00\n0x66bc10"]
    BB4["Block 4\n0x66bc14\n0x66bc38"]
    BB5["Block 5\n0x66bc3c\n0x66bc48"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bb98 | 0x66bbbc | 0 | 2 |
| 1 | 0x66bbc0 | 0x66bbd8 | 1 | 2 |
| 2 | 0x66bbdc | 0x66bbf8 | 1 | 1 |
| 3 | 0x66bc00 | 0x66bc10 | 3 | 2 |
| 4 | 0x66bc14 | 0x66bc38 | 1 | 0 |
| 5 | 0x66bc3c | 0x66bc48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x66bb98\n0x66bbbf"]
    BB1["Block 1\n0x66bbc0\n0x66bbdb"]
    BB2["Block 2\n0x66bbdc\n0x66bbfb"]
    BB3["Block 3\n0x66bbfc\n0x66bbff"]
    BB4["Block 4\n0x66bc00\n0x66bc13"]
    BB5["Block 5\n0x66bc14\n0x66bc3b"]
    BB6["Block 6\n0x66bc3c\n0x66bc4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bb98 | 0x66bbbf | 10 |
| 1 | 0x66bbc0 | 0x66bbdb | 7 |
| 2 | 0x66bbdc | 0x66bbfb | 8 |
| 3 | 0x66bbfc | 0x66bbff | 1 |
| 4 | 0x66bc00 | 0x66bc13 | 5 |
| 5 | 0x66bc14 | 0x66bc3b | 10 |
| 6 | 0x66bc3c | 0x66bc4b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d620, 8) |
| call_arg | callee: (ram, 0x331200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    term_destination["term_destination"]
    fwrite_callee["fwrite"]
    term_destination -->|"call"| fwrite_callee
    None_callee[""]
    term_destination --->|"indirect"| None_callee
    fflush_callee["fflush"]
    term_destination -->|"call"| fflush_callee
    ferror_callee["ferror"]
    term_destination -->|"call"| ferror_callee
    None_callee[""]
    term_destination --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x66bbd0` | No | Yes | fwrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bbf4` | Yes | No |  |
| `fflush` | `<EXTERNAL>` | `0x32d620` | `0x66bc04` | No | Yes | fflush |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x66bc0c` | No | Yes | ferror |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x66bc38` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba78` | — | — | INDIRECTION | No | Yes |
| `0x8ddb38` | — | — | DATA | No | Yes |
| `0x66bae8` | jpeg_stdio_dest | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | term_destination | — | WRITE | Yes | Yes |
