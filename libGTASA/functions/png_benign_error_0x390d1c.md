# Function: `png_benign_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390d1c` |
| **Signature** | `void png_benign_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x390d1c` .. `0x390dcf` |

## Function Metadata

**Comment:**

pngerror.c:362
DWARF DIE: 16e1be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390d1c
 * Signature: void png_benign_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_format_buffer @ 0x390eb8 | (global)
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: png_error @ 0x390434 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: png_chunk_error @ 0x390e48 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: long | long
 */

/* pngerror.c:362
   DWARF DIE: 16e1be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_benign_error(png_const_structrp png_ptr,png_const_charp error_message)

{
  long lVar1;
  char acStack_110 [216];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)((long)&png_ptr->flags + 2) >> 4 & 1) == 0) {
    if (((png_ptr->mode >> 0xf & 1) != 0) && (png_ptr->chunk_name != 0)) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(png_ptr,error_message);
    }
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,error_message);
  }
  if (((png_ptr->mode >> 0xf & 1) != 0) && (png_ptr->chunk_name != 0)) {
                    /* Begin: inline void png_chunk_warning(png_const_structrp png_ptr,
                       png_const_charp warning_message)
                       Unresolved local var: char[214] msg@[DW_OP_breg31(sp): 0] */
    png_format_buffer(png_ptr,acStack_110,error_message);
    error_message = acStack_110;
  }
  png_warning(png_ptr,error_message);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390d1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x390d1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x390d30` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x390d34` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x390d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x390d34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 6 | `0x390d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x390d40` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x390d40` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x2, 8)` | Integer addition |
| 9 | `0x390d40` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 10 | `0x390d40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 11 | `0x390d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x390d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x390d4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x390d4c` | **CBRANCH** | `` | `(ram, 0x390da8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x390d4c` | **INT_RIGHT** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x390d4c` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x10000045, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x390d50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x390d50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x390d50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x390d50` | **CBRANCH** | `` | `(ram, 0x390d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x390d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x390d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x390d58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x390d58` | **CBRANCH** | `` | `(ram, 0x390d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x390d68` | **CALL** | `` | `(ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 26 | `0x390d68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x390d74` | **BRANCH** | `` | `(ram, 0x390d80, 1)` | Unconditional jump to target address |
| 28 | `0x390d74` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 29 | `0x390d80` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x390d80` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000084, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x390d80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x390d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x390d84` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 34 | `0x390d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x390d84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 36 | `0x390d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 37 | `0x390d90` | **CBRANCH** | `` | `(ram, 0x390dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x390da4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x390da8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x390da8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 41 | `0x390da8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x390da8` | **CBRANCH** | `` | `(ram, 0x390db4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x390dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x390dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x390db0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x390db0` | **CBRANCH** | `` | `(ram, 0x390dc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x390dbc` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x390dbc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 49 | `0x390dbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x390dc0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 51 | `0x390dc0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x390dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x390dcc` | **CALL** | `` | `(ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x390dcc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 55 | `0x390dcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 55 | 298 | 243 |
| error_message | (unique, 0x10000084, 8) | ? | — | 212 | 302 | 90 |
| error_message | (register, 0x4008, 8) | ? | — | 60 | 212 | 152 |
| error_message | (register, 0x4008, 8) | ? | — | 55 | 212 | 157 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 257 | 233 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 254 | 257 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 69 | 256 | 187 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 255 | 257 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 253 | 253 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 256 | 256 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 252 | 252 | 0 |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 23 | 137 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x390d80 | CALL@0x390d80 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x390d80 | INDIRECT@0x390d80 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390d1c | — |
| block_1 | BlockNode | B1 | 0x390da8 | — |
| block_2 | BlockNode | B2 | 0x390dac | — |
| block_3 | BlockNode | B3 | 0x390dc4 | — |
| block_4 | BlockNode | B4 | 0x390db4 | — |
| block_5 | BlockNode | B5 | 0x390d50 | — |
| block_6 | BlockNode | B6 | 0x390d54 | — |
| block_7 | BlockNode | B7 | 0x390d5c | — |
| block_8 | BlockNode | B8 | 0x390d80 | — |
| block_9 | BlockNode | B9 | 0x390d94 | — |
| block_10 | BlockNode | B10 | 0x390dc0 | — |
| stmt_0 | StmtNode | assignment | 0x390d1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x390d1c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x390d30 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x390d34 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x390d34 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x390d34 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x390d40 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x390d40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x390d40 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x390d40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000059, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x390d40 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x390d44 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x390d44 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x390d4c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x390d4c | 14 |
| expr_29 | ExprNode | None (ram, 0x390da8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x390d4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x390d4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000046, 1) (unique, 0x10000045, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x390d50 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x390d50 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x390d50 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x390d50 | 20 |
| expr_41 | ExprNode | None (ram, 0x390d78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x390d54 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x390d54 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x390d58 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x390d58 | 24 |
| expr_49 | ExprNode | None (ram, 0x390d78, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x390d68 | 25 |
| expr_51 | ExprNode | None (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x390d68 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x390d74 | 27 |
| expr_55 | ExprNode | None (ram, 0x390d80, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x390d74 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x390d80 | 29 |
| expr_59 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x390d80 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x10000084, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x390d80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x390d80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x390d84 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x390d84 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x390d84 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x390d8c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x390d90 | 37 |
| expr_75 | ExprNode | None (ram, 0x390dc0, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | return | 0x390da4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x390da8 | 39 |
| expr_79 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x390da8 | 40 |
| expr_81 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x390da8 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x390da8 | 42 |
| expr_85 | ExprNode | None (ram, 0x390db4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x390dac | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x390dac | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x390db0 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x390db0 | 46 |
| expr_93 | ExprNode | None (ram, 0x390dc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | call | 0x390dbc | 47 |
| expr_95 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | return | 0x390dbc | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x390dbc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | call | 0x390dc0 | 50 |
| expr_101 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_102 | StmtNode | return | 0x390dc0 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x390dc0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | — | — |
| stmt_106 | StmtNode | call | 0x390dcc | 53 |
| expr_107 | ExprNode | None (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | return | 0x390dcc | 54 |
| expr_109 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x390dcc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x7c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390d1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x390d1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 2 | 0x390d30 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x390d34 | (unique, 0x1000008c, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000008c, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 4 | 0x390d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x390d34 | (unique, 0xc200, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8) | inferred |
| 6 | 0x390d40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x390d40 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 8 | 0x390d40 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (const, 0x2, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x2, 8) | exact |
| 9 | 0x390d40 | (unique, 0x10000094, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000059, 8) | inferred |
| 10 | 0x390d40 | (unique, 0xbc00, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8) | inferred |
| 11 | 0x390d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x390d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 13 | 0x390d4c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 14 | 0x390d4c | if ((unique, 0x30c00, 1)) goto (ram, 0x390da8, 1) |  | (ram, 0x390da8, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x390d4c | (unique, 0x10000045, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 16 | 0x390d4c | (unique, 0x10000046, 1) = int_and((unique, 0x10000045, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x10000045, 1), (const, 0x1, 1) | inferred |
| 17 | 0x390d50 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 18 | 0x390d50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x390d50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x390d50 | if ((unique, 0x30c00, 1)) goto (ram, 0x390d78, 1) |  | (ram, 0x390d78, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x390d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x390d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 23 | 0x390d58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x390d58 | if ((unique, 0x31500, 1)) goto (ram, 0x390d78, 1) |  | (ram, 0x390d78, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x390d68 | (ram, 0x390eb8, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x390eb8, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 26 | 0x390d68 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x37, 4) | inferred |
| 27 | 0x390d74 | branch((ram, 0x390d80, 1)) |  | (ram, 0x390d80, 1) | inferred |
| 28 | 0x390d74 | (unique, 0x10000084, 8) = copy((register, 0x8, 8)) | (unique, 0x10000084, 8) | (register, 0x8, 8) | inferred |
| 29 | 0x390d80 | (ram, 0x390610, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x390d80 | (register, 0x4008, 8) = phi((unique, 0x10000084, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000084, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x390d80 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | inferred |
| 32 | 0x390d80 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 33 | 0x390d84 | (unique, 0x100000a4, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 34 | 0x390d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x390d84 | (unique, 0xc200, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8) | inferred |
| 36 | 0x390d8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 37 | 0x390d90 | if ((register, 0x108, 1)) goto (ram, 0x390dc0, 1) |  | (ram, 0x390dc0, 1), (register, 0x108, 1) | inferred |
| 38 | 0x390da4 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x390da8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 40 | 0x390da8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 41 | 0x390da8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x390da8 | if ((unique, 0x30c00, 1)) goto (ram, 0x390db4, 1) |  | (ram, 0x390db4, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x390dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x390dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 45 | 0x390db0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x390db0 | if ((unique, 0x31300, 1)) goto (ram, 0x390dc4, 1) |  | (ram, 0x390dc4, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x390dbc | (ram, 0x390434, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x390dbc | return  |  | (const, 0x1, 4) | inferred |
| 49 | 0x390dbc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x76, 4) | inferred |
| 50 | 0x390dc0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 51 | 0x390dc0 | return  |  | (const, 0x1, 4) | inferred |
| 52 | 0x390dc0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | inferred |
| 53 | 0x390dcc | (ram, 0x390e48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x390dcc | return  |  | (const, 0x1, 4) | inferred |
| 55 | 0x390dcc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x7c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x390d1c\n0x390d4c"]
    BB1["Block 1\n0x390da8\n0x390da8"]
    BB2["Block 2\n0x390dac\n0x390db0"]
    BB3["Block 3\n0x390dc4\n0x390dcc"]
    BB4["Block 4\n0x390db4\n0x390dbc"]
    BB5["Block 5\n0x390d50\n0x390d50"]
    BB6["Block 6\n0x390d54\n0x390d58"]
    BB7["Block 7\n0x390d5c\n0x390d74"]
    BB8["Block 8\n0x390d80\n0x390d90"]
    BB9["Block 9\n0x390d94\n0x390da4"]
    BB10["Block 10\n0x390dc0\n0x390dc0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390d1c | 0x390d4c | 0 | 2 |
| 1 | 0x390da8 | 0x390da8 | 1 | 2 |
| 2 | 0x390dac | 0x390db0 | 1 | 2 |
| 3 | 0x390dc4 | 0x390dcc | 1 | 0 |
| 4 | 0x390db4 | 0x390dbc | 2 | 0 |
| 5 | 0x390d50 | 0x390d50 | 1 | 2 |
| 6 | 0x390d54 | 0x390d58 | 1 | 2 |
| 7 | 0x390d5c | 0x390d74 | 1 | 1 |
| 8 | 0x390d80 | 0x390d90 | 3 | 2 |
| 9 | 0x390d94 | 0x390da4 | 1 | 0 |
| 10 | 0x390dc0 | 0x390dc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x390d1c\n0x390d4f"]
    BB1["Block 1\n0x390d50\n0x390d53"]
    BB2["Block 2\n0x390d54\n0x390d5b"]
    BB3["Block 3\n0x390d5c\n0x390d77"]
    BB4["Block 4\n0x390d78\n0x390d7f"]
    BB5["Block 5\n0x390d80\n0x390d93"]
    BB6["Block 6\n0x390d94\n0x390da7"]
    BB7["Block 7\n0x390da8\n0x390dab"]
    BB8["Block 8\n0x390dac\n0x390db3"]
    BB9["Block 9\n0x390db4\n0x390dbf"]
    BB10["Block 10\n0x390dc0\n0x390dc3"]
    BB11["Block 11\n0x390dc4\n0x390dcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390d1c | 0x390d4f | 13 |
| 1 | 0x390d50 | 0x390d53 | 1 |
| 2 | 0x390d54 | 0x390d5b | 2 |
| 3 | 0x390d5c | 0x390d77 | 7 |
| 4 | 0x390d78 | 0x390d7f | 2 |
| 5 | 0x390d80 | 0x390d93 | 5 |
| 6 | 0x390d94 | 0x390da7 | 5 |
| 7 | 0x390da8 | 0x390dab | 1 |
| 8 | 0x390dac | 0x390db3 | 2 |
| 9 | 0x390db4 | 0x390dbf | 3 |
| 10 | 0x390dc0 | 0x390dc3 | 1 |
| 11 | 0x390dc4 | 0x390dcf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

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
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x390e48, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_benign_error["png_benign_error"]
    png_benign_error_caller["png_benign_error"]
    png_benign_error_caller --> png_benign_error
    None_callee[""]
    png_benign_error -->|"call"| None_callee
    png_format_buffer_callee["png_format_buffer"]
    png_benign_error -->|"call"| png_format_buffer_callee
    png_warning_callee["png_warning"]
    png_benign_error -->|"call"| png_warning_callee
    png_error_callee["png_error"]
    png_benign_error -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_benign_error -->|"call"| __stack_chk_fail_callee
    png_chunk_error_callee["png_chunk_error"]
    png_benign_error -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_benign_error` | `—` | `0x327a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x390d30` | No | No |  |
| `png_format_buffer` | `—` | `0x390eb8` | `0x390d68` | No | No |  |
| `png_warning` | `—` | `0x390610` | `0x390d80` | No | No |  |
| `png_error` | `—` | `0x390434` | `0x390dbc` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x390dc0` | No | Yes | __stack_chk_fail |
| `png_chunk_error` | `—` | `0x390e48` | `0x390dcc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944db8` | — | — | DATA | No | Yes |
| `0x327a1c` | png_benign_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869da8` | — | — | INDIRECTION | No | Yes |
| `0x8940c0` | — | — | DATA | No | Yes |
