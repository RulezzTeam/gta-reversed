# Function: `finish_pass_master`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668f3c` |
| **Signature** | `void finish_pass_master(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x668f3c` .. `0x668fc7` |

## Function Metadata

**Comment:**

JCMASTER.C:503
DWARF DIE: c5d8de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x668f3c
 * Signature: void finish_pass_master(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: jpeg_comp_master * | jpeg_comp_master
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCMASTER.C:503
   DWARF DIE: c5d8de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void finish_pass_master(j_compress_ptr cinfo)

{
  int iVar1;
  jpeg_comp_master *pjVar2;
  
                    /* Unresolved local var: my_master_ptr master@[???] */
  pjVar2 = cinfo->master;
  (*cinfo->entropy->finish_pass)(cinfo);
  iVar1 = *(int *)&pjVar2[1].prepare_for_pass;
  if (iVar1 == 2) {
    if (cinfo->optimize_coding != '\0') {
      *(undefined4 *)&pjVar2[1].prepare_for_pass = 1;
    }
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)&pjVar2[1].prepare_for_pass = 2;
      goto LAB_00668fb0;
    }
    if ((iVar1 != 0) ||
       (*(undefined4 *)&pjVar2[1].prepare_for_pass = 2, cinfo->optimize_coding != '\0'))
    goto LAB_00668fb0;
  }
  *(int *)((long)&pjVar2[1].pass_startup + 4) = *(int *)((long)&pjVar2[1].pass_startup + 4) + 1;
LAB_00668fb0:
  *(int *)((long)&pjVar2[1].prepare_for_pass + 4) =
       *(int *)((long)&pjVar2[1].prepare_for_pass + 4) + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x668f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x668f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x668f50` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x668f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x668f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x668f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x668f58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x668f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 8 | `0x668f5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x668f5c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x668f5c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 11 | `0x668f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 12 | `0x668f64` | **CBRANCH** | `` | `(ram, 0x668f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x668f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 14 | `0x668f6c` | **CBRANCH** | `` | `(ram, 0x668fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x668f70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x668f70` | **CBRANCH** | `` | `(ram, 0x668fb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x668f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x2, 4)` | Store value to memory address |
| 18 | `0x668f78` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x668f78` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x668f78` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 21 | `0x668f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x668f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x668f80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x668f80` | **CBRANCH** | `` | `(ram, 0x668fb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x668f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x668f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x102, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x668f8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x668f8c` | **CBRANCH** | `` | `(ram, 0x668f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x668f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x1, 4)` | Store value to memory address |
| 30 | `0x668f94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x668f94` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x668f94` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 33 | `0x668f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x668f98` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x668f98` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x668f98` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x668f98` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 38 | `0x668f98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 39 | `0x668f9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x668fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 41 | `0x668fa0` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x668fa0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x668fa0` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x668fa0` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 45 | `0x668fa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 46 | `0x668fa4` | **BRANCH** | `` | `(ram, 0x668fb0, 1)` | Unconditional jump to target address |
| 47 | `0x668fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x2, 4)` | Store value to memory address |
| 48 | `0x668fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x668fac` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x668fac` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 51 | `0x668fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x668fb0` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x668fb0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x668fb0` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x668fb0` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 56 | `0x668fb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 57 | `0x668fb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x668fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 59 | `0x668fb8` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x668fb8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x668fb8` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x668fb8` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 63 | `0x668fb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 64 | `0x668fc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 54 | 24 |
| pjVar2 | (register, 0x40a0, 8) | ? | — | 23 | 218 | 195 |
| cinfo | (register, 0x4000, 8) | ? | — | 28 | 204 | 176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 18

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x668f3c | — |
| block_1 | BlockNode | B1 | 0x668f88 | — |
| block_2 | BlockNode | B2 | 0x668f90 | — |
| block_3 | BlockNode | B3 | 0x668f68 | — |
| block_4 | BlockNode | B4 | 0x668fa8 | — |
| block_5 | BlockNode | B5 | 0x668f70 | — |
| block_6 | BlockNode | B6 | 0x668f74 | — |
| block_7 | BlockNode | B7 | 0x668f98 | — |
| block_8 | BlockNode | B8 | 0x668fb0 | — |
| stmt_0 | StmtNode | load | 0x668f4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x668f4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x668f50 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x668f50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x668f54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x668f54 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x668f58 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x668f5c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x668f5c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x668f5c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x668f5c | 10 |
| expr_21 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000032, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x668f60 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x668f64 | 12 |
| expr_25 | ExprNode | None (ram, 0x668f88, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x668f68 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x668f6c | 14 |
| expr_29 | ExprNode | None (ram, 0x668fa8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x668f70 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x668f70 | 16 |
| expr_33 | ExprNode | None (ram, 0x668fb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | store | 0x668f78 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x668f78 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x668f78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x668f78 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000042, 8) | — | — |
| stmt_42 | StmtNode | load | 0x668f7c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x668f7c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x668f80 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x668f80 | 24 |
| expr_49 | ExprNode | None (ram, 0x668fb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x668f88 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x668f88 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x102, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x668f8c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x668f8c | 28 |
| expr_57 | ExprNode | None (ram, 0x668f98, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | store | 0x668f94 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x668f94 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x668f94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x668f94 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000062, 8) | — | — |
| stmt_66 | StmtNode | load | 0x668f98 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x668f98 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x668f98 | 35 |
| expr_71 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x668f98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x668f98 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000072, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x668f98 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x668f9c | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | store | 0x668fa0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x668fa0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000082, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x668fa0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x668fa0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x668fa0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x668fa0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x668fa4 | 46 |
| expr_93 | ExprNode | None (ram, 0x668fb0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x668fac | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x668fac | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x668fac | 49 |
| expr_99 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x668fac | 50 |
| expr_101 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_102 | StmtNode | load | 0x668fb0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x668fb0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000aa, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x668fb0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x668fb0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x668fb0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x668fb0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x668fb4 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x668fb8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x668fb8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c2, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x668fb8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x668fb8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x668fb8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x668fb8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_128 | StmtNode | return | 0x668fc4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x668f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x668f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 2 | 0x668f50 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x668f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 4 | 0x668f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x668f54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 6 | 0x668f58 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x668f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 8 | 0x668f5c | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 9 | 0x668f5c | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x668f5c | (unique, 0x100000da, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000032, 8) | inferred |
| 11 | 0x668f60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 12 | 0x668f64 | if ((register, 0x108, 1)) goto (ram, 0x668f88, 1) |  | (ram, 0x668f88, 1), (register, 0x108, 1) | inferred |
| 13 | 0x668f68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x668f6c | if ((register, 0x108, 1)) goto (ram, 0x668fa8, 1) |  | (ram, 0x668fa8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x668f70 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x668f70 | if ((unique, 0x31300, 1)) goto (ram, 0x668fb0, 1) |  | (ram, 0x668fb0, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x668f78 | *((unique, 0x100000f2, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x2, 4) | exact |
| 18 | 0x668f78 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 19 | 0x668f78 | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x668f78 | (unique, 0x100000f2, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000042, 8) | inferred |
| 21 | 0x668f7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x668f7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 23 | 0x668f80 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x668f80 | if ((unique, 0x31300, 1)) goto (ram, 0x668fb0, 1) |  | (ram, 0x668fb0, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x668f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x668f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x102, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x102, 8) | inferred |
| 27 | 0x668f8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x668f8c | if ((unique, 0x31500, 1)) goto (ram, 0x668f98, 1) |  | (ram, 0x668f98, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x668f94 | *((unique, 0x100000e2, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x1, 4) | exact |
| 30 | 0x668f94 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 31 | 0x668f94 | (unique, 0x10000062, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x668f94 | (unique, 0x100000e2, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000062, 8) | inferred |
| 33 | 0x668f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x668f98 | (unique, 0x1000006a, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 35 | 0x668f98 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 36 | 0x668f98 | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (const, 0x4, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | exact |
| 37 | 0x668f98 | (unique, 0x100000fa, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000072, 8) | inferred |
| 38 | 0x668f98 | (unique, 0xc000, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8) | inferred |
| 39 | 0x668f9c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 40 | 0x668fa0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 41 | 0x668fa0 | (unique, 0x10000082, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 42 | 0x668fa0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 43 | 0x668fa0 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x4, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | exact |
| 44 | 0x668fa0 | (unique, 0x1000010a, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000008a, 8) | inferred |
| 45 | 0x668fa0 | (unique, 0xc000, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8) | inferred |
| 46 | 0x668fa4 | branch((ram, 0x668fb0, 1)) |  | (ram, 0x668fb0, 1) | inferred |
| 47 | 0x668fac | *((unique, 0x100000ea, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x2, 4) | exact |
| 48 | 0x668fac | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 49 | 0x668fac | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x668fac | (unique, 0x100000ea, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a2, 8) | inferred |
| 51 | 0x668fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x668fb0 | (unique, 0x100000aa, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000aa, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 53 | 0x668fb0 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 54 | 0x668fb0 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (const, 0x4, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x4, 8) | exact |
| 55 | 0x668fb0 | (unique, 0x1000011a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000b2, 8) | inferred |
| 56 | 0x668fb0 | (unique, 0xc000, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8) | inferred |
| 57 | 0x668fb4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 58 | 0x668fb8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 59 | 0x668fb8 | (unique, 0x100000c2, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000c2, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 60 | 0x668fb8 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x668fb8 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x4, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | exact |
| 62 | 0x668fb8 | (unique, 0x1000012a, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000ca, 8) | inferred |
| 63 | 0x668fb8 | (unique, 0xc000, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8) | inferred |
| 64 | 0x668fc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x668f3c\n0x668f64"]
    BB1["Block 1\n0x668f88\n0x668f8c"]
    BB2["Block 2\n0x668f90\n0x668f94"]
    BB3["Block 3\n0x668f68\n0x668f6c"]
    BB4["Block 4\n0x668fa8\n0x668fac"]
    BB5["Block 5\n0x668f70\n0x668f70"]
    BB6["Block 6\n0x668f74\n0x668f80"]
    BB7["Block 7\n0x668f98\n0x668fa4"]
    BB8["Block 8\n0x668fb0\n0x668fc4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668f3c | 0x668f64 | 0 | 2 |
| 1 | 0x668f88 | 0x668f8c | 1 | 2 |
| 2 | 0x668f90 | 0x668f94 | 1 | 1 |
| 3 | 0x668f68 | 0x668f6c | 1 | 2 |
| 4 | 0x668fa8 | 0x668fac | 1 | 1 |
| 5 | 0x668f70 | 0x668f70 | 1 | 2 |
| 6 | 0x668f74 | 0x668f80 | 1 | 2 |
| 7 | 0x668f98 | 0x668fa4 | 3 | 1 |
| 8 | 0x668fb0 | 0x668fc4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x668f3c\n0x668f67"]
    BB1["Block 1\n0x668f68\n0x668f6f"]
    BB2["Block 2\n0x668f70\n0x668f73"]
    BB3["Block 3\n0x668f74\n0x668f83"]
    BB4["Block 4\n0x668f84\n0x668f87"]
    BB5["Block 5\n0x668f88\n0x668f8f"]
    BB6["Block 6\n0x668f90\n0x668f97"]
    BB7["Block 7\n0x668f98\n0x668fa7"]
    BB8["Block 8\n0x668fa8\n0x668faf"]
    BB9["Block 9\n0x668fb0\n0x668fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x668f3c | 0x668f67 | 11 |
| 1 | 0x668f68 | 0x668f6f | 2 |
| 2 | 0x668f70 | 0x668f73 | 1 |
| 3 | 0x668f74 | 0x668f83 | 4 |
| 4 | 0x668f84 | 0x668f87 | 1 |
| 5 | 0x668f88 | 0x668f8f | 2 |
| 6 | 0x668f90 | 0x668f97 | 2 |
| 7 | 0x668f98 | 0x668fa7 | 4 |
| 8 | 0x668fa8 | 0x668faf | 2 |
| 9 | 0x668fb0 | 0x668fc7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    finish_pass_master["finish_pass_master"]
    None_callee[""]
    finish_pass_master --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668f58` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b928` | — | — | INDIRECTION | No | Yes |
| `0x8dd570` | — | — | DATA | No | Yes |
| `0x668828` | jinit_c_master_control | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | finish_pass_master | — | WRITE | Yes | Yes |
