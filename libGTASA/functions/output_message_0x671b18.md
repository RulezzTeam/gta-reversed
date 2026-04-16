# Function: `output_message`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671b18` |
| **Signature** | `void output_message(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x671b18` .. `0x671b83` |

## Function Metadata

**Comment:**

JERROR.C:102
DWARF DIE: c9d703
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671b18
 * Signature: void output_message(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* JERROR.C:102
   DWARF DIE: c9d703
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void output_message(j_common_ptr cinfo)

{
  long lVar1;
  int iVar2;
  char acStack_f0 [200];
  long local_28;
  
                    /* Unresolved local var: char[200] buffer@[DW_OP_breg31(sp): 0] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (*cinfo->err->format_message)(cinfo,acStack_f0);
  iVar2 = fprintf(_stderr,"%s\n",acStack_f0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x671b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x671b28` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x671b2c` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x671b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x671b2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 6 | `0x671b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 7 | `0x671b38` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x671b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x671b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x671b40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x671b40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x671b40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x671b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000003c, 8), (reg...` | Direct function call |
| 14 | `0x671b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x671b5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x671b5c` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x837b85, 8)` | Direct copy/assignment of a value |
| 17 | `0x671b60` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 18 | `0x671b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x671b60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 20 | `0x671b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 21 | `0x671b6c` | **CBRANCH** | `` | `(ram, 0x671b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x671b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x671b7c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 24 | `0x671b80` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 25 | `0x671b80` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 26 | `0x671b80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x671b80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x671b80` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4040, 8) | ? | — | 18 | 137 | 119 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 137 | 138 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 54 | 139 | 85 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 139 | 139 | 0 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 17 | 89 | 72 |
| iVar2 | (register, 0x4000, 4) | ? | — | 45 | 79 | 34 |
| cinfo | (register, 0x4000, 8) | ? | — | 29 | 162 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671b18 | — |
| block_1 | BlockNode | B1 | 0x671b80 | — |
| block_2 | BlockNode | B2 | 0x671b70 | — |
| stmt_0 | StmtNode | assignment | 0x671b18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x671b18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x671b28 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x671b2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x671b2c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x671b2c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8) | — | — |
| stmt_12 | StmtNode | load | 0x671b38 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x671b38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x671b3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x671b3c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x671b40 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x671b40 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x671b40 | 12 |
| expr_25 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | call | 0x671b5c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000... | — | — |
| stmt_28 | StmtNode | assignment | 0x671b5c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x671b5c | 15 |
| expr_31 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x671b5c | 16 |
| expr_33 | ExprNode | (unique, 0x1000003c, 8) (const, 0x837b85, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x671b60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x671b60 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x671b60 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x671b68 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x671b6c | 21 |
| expr_43 | ExprNode | None (ram, 0x671b80, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x671b7c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x671b7c | 23 |
| expr_47 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_48 | StmtNode | call | 0x671b80 | 24 |
| expr_49 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | return | 0x671b80 | 25 |
| expr_51 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x671b80 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x671b80 | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x671b80 | 28 |
| expr_57 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x671b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 2 | 0x671b28 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x671b2c | (unique, 0x10000064, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000064, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 4 | 0x671b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x671b2c | (unique, 0xc200, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8) | inferred |
| 6 | 0x671b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 7 | 0x671b38 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x671b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x671b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 10 | 0x671b40 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 11 | 0x671b40 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x671b40 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1d, 4) | inferred |
| 13 | 0x671b5c | (register, 0x4000, 4) = (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000003c, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000003c, 8), (r... | inferred |
| 14 | 0x671b5c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x671b5c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x671b5c | (unique, 0x1000003c, 8) = copy((const, 0x837b85, 8)) | (unique, 0x1000003c, 8) | (const, 0x837b85, 8) | inferred |
| 17 | 0x671b60 | (unique, 0x1000006c, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000006c, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 18 | 0x671b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x671b60 | (unique, 0xc200, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8) | inferred |
| 20 | 0x671b68 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 21 | 0x671b6c | if ((register, 0x108, 1)) goto (ram, 0x671b80, 1) |  | (ram, 0x671b80, 1), (register, 0x108, 1) | inferred |
| 22 | 0x671b7c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x671b7c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 24 | 0x671b80 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x671b80 | return  |  | (const, 0x1, 4) | inferred |
| 26 | 0x671b80 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | inferred |
| 27 | 0x671b80 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4f, 4) | inferred |
| 28 | 0x671b80 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x671b18\n0x671b6c"]
    BB1["Block 1\n0x671b80\n0x671b80"]
    BB2["Block 2\n0x671b70\n0x671b7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671b18 | 0x671b6c | 0 | 2 |
| 1 | 0x671b80 | 0x671b80 | 1 | 0 |
| 2 | 0x671b70 | 0x671b7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x671b18\n0x671b5b"]
    BB1["Block 1\n0x671b5c\n0x671b6f"]
    BB2["Block 2\n0x671b70\n0x671b7f"]
    BB3["Block 3\n0x671b80\n0x671b83"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671b18 | 0x671b5b | 17 |
| 1 | 0x671b5c | 0x671b6f | 5 |
| 2 | 0x671b70 | 0x671b7f | 4 |
| 3 | 0x671b80 | 0x671b83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    output_message["output_message"]
    None_callee[""]
    output_message -->|"call"| None_callee
    None_callee[""]
    output_message --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    output_message -->|"call"| fprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    output_message -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x671b28` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x671b40` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x671b5c` | No | Yes | fprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x671b80` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc88` | — | — | INDIRECTION | No | Yes |
| `0x8de428` | — | — | DATA | No | Yes |
| `0x671a54` | jpeg_std_error | — | DATA | No | Yes |
