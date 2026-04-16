# Function: `png_chunk_benign_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391094` |
| **Signature** | `void png_chunk_benign_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x391094` .. `0x391113` |

## Function Metadata

**Comment:**

pngerror.c:514
DWARF DIE: 16e386
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391094
 * Signature: void png_chunk_benign_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_format_buffer @ 0x390eb8 | (global)
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: png_chunk_error @ 0x390e48 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngerror.c:514
   DWARF DIE: 16e386
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_chunk_benign_error(png_const_structrp png_ptr,png_const_charp error_message)

{
  long lVar1;
  char acStack_110 [216];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)((long)&png_ptr->flags + 2) >> 4 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,error_message);
  }
                    /* Begin: inline void png_chunk_warning(png_const_structrp png_ptr,
                       png_const_charp warning_message)
                       Unresolved local var: char[214] msg@[DW_OP_breg31(sp): 0] */
  png_format_buffer(png_ptr,acStack_110,error_message);
  png_warning(png_ptr,acStack_110);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391094` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x391094` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3910a8` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3910ac` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x3910ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3910ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 6 | `0x3910b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3910b8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3910b8` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x2, 8)` | Integer addition |
| 9 | `0x3910b8` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 10 | `0x3910b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 11 | `0x3910c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x3910c0` | **CBRANCH** | `` | `(ram, 0x391104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3910c0` | **INT_RIGHT** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3910c0` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000003c, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x3910d0` | **CALL** | `` | `(ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 16 | `0x3910d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3910dc` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 18 | `0x3910dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3910e0` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 20 | `0x3910e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3910e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 22 | `0x3910e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 23 | `0x3910ec` | **CBRANCH** | `` | `(ram, 0x391110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x391100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x39110c` | **CALL** | `` | `(ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x39110c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x39110c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x391110` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 29 | `0x391110` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 30 | `0x391110` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 23 | 103 | 80 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 166 | 142 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 166 | 167 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 55 | 168 | 113 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 165 | 165 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 168 | 168 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 42 | 194 | 152 |
| error_message | (register, 0x4008, 8) | ? | — | 42 | 92 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391094 | — |
| block_1 | BlockNode | B1 | 0x391104 | — |
| block_2 | BlockNode | B2 | 0x3910c4 | — |
| block_3 | BlockNode | B3 | 0x391110 | — |
| block_4 | BlockNode | B4 | 0x3910f0 | — |
| stmt_0 | StmtNode | assignment | 0x391094 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x391094 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3910a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3910ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3910ac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3910ac | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3910b8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3910b8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3910b8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3910b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3910b8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3910c0 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3910c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x391104, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3910c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3910c0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x1000003c, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3910d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x3910d0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3910dc | 17 |
| expr_35 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3910dc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3910e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3910e0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3910e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3910e8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3910ec | 23 |
| expr_47 | ExprNode | None (ram, 0x391110, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x391100 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x39110c | 25 |
| expr_51 | ExprNode | None (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x39110c | 26 |
| expr_53 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39110c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | call | 0x391110 | 28 |
| expr_57 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_58 | StmtNode | return | 0x391110 | 29 |
| expr_59 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x391110 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391094 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x391094 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 2 | 0x3910a8 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x3910ac | (unique, 0x1000005f, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 4 | 0x3910ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3910ac | (unique, 0xc200, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8) | inferred |
| 6 | 0x3910b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3910b8 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 8 | 0x3910b8 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x2, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x2, 8) | exact |
| 9 | 0x3910b8 | (unique, 0x10000067, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000004f, 8) | inferred |
| 10 | 0x3910b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8) | inferred |
| 11 | 0x3910c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3910c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x391104, 1) |  | (ram, 0x391104, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3910c0 | (unique, 0x1000003c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 14 | 0x3910c0 | (unique, 0x1000003d, 1) = int_and((unique, 0x1000003c, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x1000003c, 1), (const, 0x1, 1) | inferred |
| 15 | 0x3910d0 | (ram, 0x390eb8, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 16 | 0x3910d0 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2a, 4) | inferred |
| 17 | 0x3910dc | (ram, 0x390610, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 18 | 0x3910dc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x3910e0 | (unique, 0x10000077, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000077, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 20 | 0x3910e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3910e0 | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 22 | 0x3910e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x3910ec | if ((register, 0x108, 1)) goto (ram, 0x391110, 1) |  | (ram, 0x391110, 1), (register, 0x108, 1) | inferred |
| 24 | 0x391100 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x39110c | (ram, 0x390e48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x39110c | return  |  | (const, 0x1, 4) | inferred |
| 27 | 0x39110c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x5c, 4) | inferred |
| 28 | 0x391110 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 29 | 0x391110 | return  |  | (const, 0x1, 4) | inferred |
| 30 | 0x391110 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x391094\n0x3910c0"]
    BB1["Block 1\n0x391104\n0x39110c"]
    BB2["Block 2\n0x3910c4\n0x3910ec"]
    BB3["Block 3\n0x391110\n0x391110"]
    BB4["Block 4\n0x3910f0\n0x391100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391094 | 0x3910c0 | 0 | 2 |
| 1 | 0x391104 | 0x39110c | 1 | 0 |
| 2 | 0x3910c4 | 0x3910ec | 1 | 2 |
| 3 | 0x391110 | 0x391110 | 1 | 0 |
| 4 | 0x3910f0 | 0x391100 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x391094\n0x3910c3"]
    BB1["Block 1\n0x3910c4\n0x3910ef"]
    BB2["Block 2\n0x3910f0\n0x391103"]
    BB3["Block 3\n0x391104\n0x39110f"]
    BB4["Block 4\n0x391110\n0x391113"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391094 | 0x3910c3 | 12 |
| 1 | 0x3910c4 | 0x3910ef | 11 |
| 2 | 0x3910f0 | 0x391103 | 5 |
| 3 | 0x391104 | 0x39110f | 3 |
| 4 | 0x391110 | 0x391113 | 1 |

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
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x390eb8, 8) |
| call_arg | callee: (ram, 0x390610, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x390e48, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_benign_error["png_chunk_benign_error"]
    png_chunk_benign_error_caller["png_chunk_benign_error"]
    png_chunk_benign_error_caller --> png_chunk_benign_error
    None_callee[""]
    png_chunk_benign_error -->|"call"| None_callee
    png_format_buffer_callee["png_format_buffer"]
    png_chunk_benign_error -->|"call"| png_format_buffer_callee
    png_warning_callee["png_warning"]
    png_chunk_benign_error -->|"call"| png_warning_callee
    png_chunk_error_callee["png_chunk_error"]
    png_chunk_benign_error -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_chunk_benign_error -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_benign_error` | `—` | `0x3210d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3910a8` | No | No |  |
| `png_format_buffer` | `—` | `0x390eb8` | `0x3910d0` | No | No |  |
| `png_warning` | `—` | `0x390610` | `0x3910dc` | No | No |  |
| `png_chunk_error` | `—` | `0x390e48` | `0x39110c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x391110` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941918` | — | — | DATA | No | Yes |
| `0x3210dc` | png_chunk_benign_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869dd8` | — | — | INDIRECTION | No | Yes |
| `0x894178` | — | — | DATA | No | Yes |
