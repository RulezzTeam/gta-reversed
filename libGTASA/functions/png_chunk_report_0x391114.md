# Function: `png_chunk_report`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391114` |
| **Signature** | `void png_chunk_report(png_const_structrp png_ptr, png_const_charp message, int error)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x391114` .. `0x3911cf` |

## Function Metadata

**Comment:**

pngerror.c:531
DWARF DIE: 16e441
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391114
 * Signature: void png_chunk_report(png_const_structrp png_ptr, png_const_charp message, int error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_format_buffer @ 0x390eb8 | (global)
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: png_error @ 0x390434 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: png_chunk_error @ 0x390e48 | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngerror.c:531
   DWARF DIE: 16e441
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_chunk_report(png_const_structrp png_ptr,png_const_charp message,int error)

{
  uint uVar1;
  long lVar2;
  char acStack_110 [216];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(char *)((long)&png_ptr->mode + 1) < '\0') {
                    /* Begin: inline void png_chunk_benign_error(png_const_structrp png_ptr,
                       png_const_charp error_message) */
    if ((1 < error) && ((*(byte *)((long)&png_ptr->flags + 2) >> 4 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(png_ptr,message);
    }
                    /* Begin: inline void png_chunk_warning(png_const_structrp png_ptr,
                       png_const_charp warning_message)
                       Unresolved local var: char[214] msg@[DW_OP_breg31(sp): 0] */
    png_format_buffer(png_ptr,acStack_110,message);
    message = acStack_110;
  }
  else {
    if (error < 1) {
      uVar1 = png_ptr->flags >> 0x15;
    }
    else {
      uVar1 = png_ptr->flags >> 0x16;
    }
    if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,message);
    }
  }
  png_warning(png_ptr,message);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391114` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x391114` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x391128` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x39112c` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x39112c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x39112c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 6 | `0x391138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x391138` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x391138` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x391138` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 10 | `0x391138` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 11 | `0x391140` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 12 | `0x391140` | **CBRANCH** | `` | `(ram, 0x391160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x391144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x391144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x39114c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 16 | `0x39114c` | **CBRANCH** | `` | `(ram, 0x3911b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391150` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x391164` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 19 | `0x391164` | **CBRANCH** | `` | `(ram, 0x391170, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x391168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x391168` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x391168` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x2, 8)` | Integer addition |
| 23 | `0x391168` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 24 | `0x391168` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 25 | `0x39116c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x39116c` | **CBRANCH** | `` | `(ram, 0x3911c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39116c` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x39116c` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x1000004f, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x39117c` | **CALL** | `` | `(ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 30 | `0x39117c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x391184` | **COPY** | `(unique, 0x1000008f, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 32 | `0x391188` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x391188` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000008f, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x391188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x391188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x39118c` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x39118c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x39118c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 39 | `0x391194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 40 | `0x391198` | **CBRANCH** | `` | `(ram, 0x3911c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3911ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x3911b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x3911b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 44 | `0x3911b0` | **INT_EQUAL** | `(unique, 0x10000054, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x3911b0` | **CBRANCH** | `` | `(ram, 0x391154, 1), (unique, 0x10000054, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3911b0` | **MULTIEQUAL** | `(unique, 0x30900, 4)` | `(unique, 0x30900, 4), (unique, 0x30900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3911bc` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x3911bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 49 | `0x3911bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3911c0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 51 | `0x3911c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x3911c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3911cc` | **CALL** | `` | `(ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x3911cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 55 | `0x3911cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| message | (unique, 0x1000008f, 8) | ? | — | 254 | 349 | 95 |
| message | (register, 0x4008, 8) | ? | — | 63 | 254 | 191 |
| message | (register, 0x4008, 8) | ? | — | 109 | 254 | 145 |
| error | (register, 0x4010, 4) | ? | — | 52 | 128 | 76 |
| uVar1 | (unique, 0x30900, 4) | ? | — | 113 | 339 | 226 |
| uVar1 | (unique, 0x30900, 4) | ? | — | 112 | 339 | 227 |
| uVar1 | (unique, 0x30900, 4) | ? | — | 54 | 339 | 285 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 301 | 277 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 297 | 301 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 72 | 300 | 228 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 299 | 301 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 298 | 298 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 300 | 300 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 296 | 296 | 0 |
| lVar2 | (unique, 0x1000002d, 8) | ? | — | 23 | 162 | 139 |
| png_ptr | (register, 0x4000, 8) | ? | — | 63 | 346 | 283 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| message | typedef png_const_charp char * | 3 |
| error | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| message | (register, 0x4008, 8) | 0x391188 | CALL@0x391188 |
| uVar1 | (unique, 0x30900, 4) | 0x3911b0 | INT_AND@0x3911b0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x391188 | INDIRECT@0x391188 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391114 | — |
| block_1 | BlockNode | B1 | 0x391160 | — |
| block_2 | BlockNode | B2 | 0x391168 | — |
| block_3 | BlockNode | B3 | 0x3911c4 | — |
| block_4 | BlockNode | B4 | 0x391170 | — |
| block_5 | BlockNode | B5 | 0x391144 | — |
| block_6 | BlockNode | B6 | 0x3911b0 | — |
| block_7 | BlockNode | B7 | 0x391150 | — |
| block_8 | BlockNode | B8 | 0x3911b0 | — |
| block_9 | BlockNode | B9 | 0x3911b4 | — |
| block_10 | BlockNode | B10 | 0x391188 | — |
| block_11 | BlockNode | B11 | 0x3911c0 | — |
| block_12 | BlockNode | B12 | 0x39119c | — |
| stmt_0 | StmtNode | assignment | 0x391114 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x391114 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x391128 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39112c | 3 |
| expr_7 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39112c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39112c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_12 | StmtNode | load | 0x391138 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391138 | 7 |
| expr_15 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391138 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x391138 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000066, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391138 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391140 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x391140 | 12 |
| expr_25 | ExprNode | None (ram, 0x391160, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x391144 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x391144 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39114c | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x39114c | 16 |
| expr_33 | ExprNode | None (ram, 0x3911b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x391150 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x391164 | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x391164 | 19 |
| expr_39 | ExprNode | None (ram, 0x391170, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x391168 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x391168 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x391168 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x391168 | 23 |
| expr_47 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x391168 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39116c | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x39116c | 26 |
| expr_53 | ExprNode | None (ram, 0x3911c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39116c | 27 |
| expr_55 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39116c | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000004f, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x39117c | 29 |
| expr_59 | ExprNode | None (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x39117c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x8e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x391184 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008f, 8) (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x391188 | 32 |
| expr_65 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x391188 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008f, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x391188 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x391188 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4... | — | — |
| stmt_72 | StmtNode | assignment | 0x39118c | 36 |
| expr_73 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x39118c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x39118c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x391194 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x391198 | 40 |
| expr_81 | ExprNode | None (ram, 0x3911c0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x3911ac | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3911b0 | 42 |
| expr_85 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x15, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3911b0 | 43 |
| expr_87 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3911b0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000054, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3911b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x391154, 1), (unique, 0x10000054, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3911b0 | 46 |
| expr_93 | ExprNode | (unique, 0x30900, 4) (unique, 0x30900, 4), (unique, 0x30900, 4) | — | — |
| stmt_94 | StmtNode | call | 0x3911bc | 47 |
| expr_95 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | return | 0x3911bc | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3911bc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3911c0 | 50 |
| expr_101 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3911c0 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3911c0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | call | 0x3911cc | 53 |
| expr_107 | ExprNode | None (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | return | 0x3911cc | 54 |
| expr_109 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3911cc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x94, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391114 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x391114 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 2 | 0x391128 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x39112c | (unique, 0x10000097, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000097, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 4 | 0x39112c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x39112c | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 6 | 0x391138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x391138 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 8 | 0x391138 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0x1, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8) | exact |
| 9 | 0x391138 | (unique, 0x1000009f, 8) = cast((unique, 0x10000066, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000066, 8) | inferred |
| 10 | 0x391138 | (unique, 0xbc00, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8) | inferred |
| 11 | 0x391140 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x391140 | if ((unique, 0x30c00, 1)) goto (ram, 0x391160, 1) |  | (ram, 0x391160, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x391144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x391144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 15 | 0x39114c | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 16 | 0x39114c | if ((unique, 0x2b00, 1)) goto (ram, 0x3911b0, 1) |  | (ram, 0x3911b0, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x391150 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x16, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 18 | 0x391164 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (register, 0x4010, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (register, 0x4010, 4) | inferred |
| 19 | 0x391164 | if ((unique, 0x2b00, 1)) goto (ram, 0x391170, 1) |  | (ram, 0x391170, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x391168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x391168 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 22 | 0x391168 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x2, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x2, 8) | exact |
| 23 | 0x391168 | (unique, 0x100000af, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000007e, 8) | inferred |
| 24 | 0x391168 | (unique, 0xbc00, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8) | inferred |
| 25 | 0x39116c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 26 | 0x39116c | if ((unique, 0x30c00, 1)) goto (ram, 0x3911c4, 1) |  | (ram, 0x3911c4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x39116c | (unique, 0x1000004f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000004f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 28 | 0x39116c | (unique, 0x10000050, 1) = int_and((unique, 0x1000004f, 1), (const, 0x1, 1)) | (unique, 0x10000050, 1) | (unique, 0x1000004f, 1), (const, 0x1, 1) | inferred |
| 29 | 0x39117c | (ram, 0x390eb8, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 30 | 0x39117c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x8e, 4) | inferred |
| 31 | 0x391184 | (unique, 0x1000008f, 8) = copy((register, 0x8, 8)) | (unique, 0x1000008f, 8) | (register, 0x8, 8) | inferred |
| 32 | 0x391188 | (ram, 0x390610, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x391188 | (register, 0x4008, 8) = phi((unique, 0x1000008f, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x1000008f, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x391188 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | inferred |
| 35 | 0x391188 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x39118c | (unique, 0x100000bf, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000bf, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 37 | 0x39118c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x39118c | (unique, 0xc200, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8) | inferred |
| 39 | 0x391194 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x391198 | if ((register, 0x108, 1)) goto (ram, 0x3911c0, 1) |  | (ram, 0x3911c0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3911ac | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x3911b0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 43 | 0x3911b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 44 | 0x3911b0 | (unique, 0x10000054, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000054, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3911b0 | if ((unique, 0x10000054, 1)) goto (ram, 0x391154, 1) |  | (ram, 0x391154, 1), (unique, 0x10000054, 1) | inferred |
| 46 | 0x3911b0 | (unique, 0x30900, 4) = phi((unique, 0x30900, 4), (unique, 0x30900, 4)) | (unique, 0x30900, 4) | (unique, 0x30900, 4), (unique, 0x30900, 4) | inferred |
| 47 | 0x3911bc | (ram, 0x390434, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x3911bc | return  |  | (const, 0x1, 4) | inferred |
| 49 | 0x3911bc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x6d, 4) | inferred |
| 50 | 0x3911c0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 51 | 0x3911c0 | return  |  | (const, 0x1, 4) | inferred |
| 52 | 0x3911c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | inferred |
| 53 | 0x3911cc | (ram, 0x390e48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x3911cc | return  |  | (const, 0x1, 4) | inferred |
| 55 | 0x3911cc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x94, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x391114\n0x391140"]
    BB1["Block 1\n0x391160\n0x391164"]
    BB2["Block 2\n0x391168\n0x39116c"]
    BB3["Block 3\n0x3911c4\n0x3911cc"]
    BB4["Block 4\n0x391170\n0x391184"]
    BB5["Block 5\n0x391144\n0x39114c"]
    BB6["Block 6\n0x3911b0\n0x3911b0"]
    BB7["Block 7\n0x391150\n0x391150"]
    BB8["Block 8\n0x3911b0\n0x3911b0"]
    BB9["Block 9\n0x3911b4\n0x3911bc"]
    BB10["Block 10\n0x391188\n0x391198"]
    BB11["Block 11\n0x3911c0\n0x3911c0"]
    BB12["Block 12\n0x39119c\n0x3911ac"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391114 | 0x391140 | 0 | 2 |
| 1 | 0x391160 | 0x391164 | 1 | 2 |
| 2 | 0x391168 | 0x39116c | 1 | 2 |
| 3 | 0x3911c4 | 0x3911cc | 1 | 0 |
| 4 | 0x391170 | 0x391184 | 2 | 1 |
| 5 | 0x391144 | 0x39114c | 1 | 2 |
| 6 | 0x3911b0 | 0x3911b0 | 1 | 1 |
| 7 | 0x391150 | 0x391150 | 1 | 1 |
| 8 | 0x3911b0 | 0x3911b0 | 2 | 2 |
| 9 | 0x3911b4 | 0x3911bc | 1 | 0 |
| 10 | 0x391188 | 0x391198 | 2 | 2 |
| 11 | 0x3911c0 | 0x3911c0 | 1 | 0 |
| 12 | 0x39119c | 0x3911ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x391114\n0x391143"]
    BB1["Block 1\n0x391144\n0x39114f"]
    BB2["Block 2\n0x391150\n0x391153"]
    BB3["Block 3\n0x391154\n0x39115f"]
    BB4["Block 4\n0x391160\n0x391167"]
    BB5["Block 5\n0x391168\n0x39116f"]
    BB6["Block 6\n0x391170\n0x391187"]
    BB7["Block 7\n0x391188\n0x39119b"]
    BB8["Block 8\n0x39119c\n0x3911af"]
    BB9["Block 9\n0x3911b0\n0x3911b3"]
    BB10["Block 10\n0x3911b4\n0x3911bf"]
    BB11["Block 11\n0x3911c0\n0x3911c3"]
    BB12["Block 12\n0x3911c4\n0x3911cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391114 | 0x391143 | 12 |
| 1 | 0x391144 | 0x39114f | 3 |
| 2 | 0x391150 | 0x391153 | 1 |
| 3 | 0x391154 | 0x39115f | 3 |
| 4 | 0x391160 | 0x391167 | 2 |
| 5 | 0x391168 | 0x39116f | 2 |
| 6 | 0x391170 | 0x391187 | 6 |
| 7 | 0x391188 | 0x39119b | 5 |
| 8 | 0x39119c | 0x3911af | 5 |
| 9 | 0x3911b0 | 0x3911b3 | 1 |
| 10 | 0x3911b4 | 0x3911bf | 3 |
| 11 | 0x3911c0 | 0x3911c3 | 1 |
| 12 | 0x3911c4 | 0x3911cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 7 |
| 8 | 9 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | message | typedef png_const_charp char * |
| parameter | error | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x390eb8, 8) |
| call_arg | callee: (ram, 0x390610, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x390e48, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_report["png_chunk_report"]
    png_chunk_report_caller["png_chunk_report"]
    png_chunk_report_caller --> png_chunk_report
    None_callee[""]
    png_chunk_report -->|"call"| None_callee
    png_format_buffer_callee["png_format_buffer"]
    png_chunk_report -->|"call"| png_format_buffer_callee
    png_warning_callee["png_warning"]
    png_chunk_report -->|"call"| png_warning_callee
    png_error_callee["png_error"]
    png_chunk_report -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_chunk_report -->|"call"| __stack_chk_fail_callee
    png_chunk_error_callee["png_chunk_error"]
    png_chunk_report -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_report` | `—` | `0x319c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x391128` | No | No |  |
| `png_format_buffer` | `—` | `0x390eb8` | `0x39117c` | No | No |  |
| `png_warning` | `—` | `0x390610` | `0x391188` | No | No |  |
| `png_error` | `—` | `0x390434` | `0x3911bc` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3911c0` | No | Yes | __stack_chk_fail |
| `png_chunk_error` | `—` | `0x390e48` | `0x3911cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93deb0` | — | — | DATA | No | Yes |
| `0x319c0c` | png_chunk_report | — | COMPUTED_CALL | Yes | Yes |
| `0x869de0` | — | — | INDIRECTION | No | Yes |
| `0x894198` | — | — | DATA | No | Yes |
