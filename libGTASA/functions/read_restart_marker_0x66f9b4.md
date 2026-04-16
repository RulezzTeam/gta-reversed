# Function: `read_restart_marker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66f9b4` |
| **Signature** | `boolean read_restart_marker(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x66f9b4` .. `0x66fa6f` |

## Function Metadata

**Comment:**

JDMARKER.C:1113
DWARF DIE: c8cc83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66f9b4
 * Signature: boolean read_restart_marker(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: next_marker @ 0x66e9ec | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDMARKER.C:1113
   DWARF DIE: c8cc83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean read_restart_marker(j_decompress_ptr cinfo)

{
  int iVar1;
  boolean bVar2;
  int iVar3;
  
  iVar3 = cinfo->unread_marker;
  if (iVar3 == 0) {
    bVar2 = next_marker(cinfo);
    if (bVar2 != '\0') {
      iVar3 = cinfo->unread_marker;
      goto LAB_0066f9e0;
    }
LAB_0066fa60:
    bVar2 = '\0';
  }
  else {
LAB_0066f9e0:
    iVar1 = cinfo->marker->next_restart_num;
    if (iVar3 == iVar1 + 0xd0) {
      cinfo->err->msg_code = 0x62;
      (cinfo->err->msg_parm).i[0] = cinfo->marker->next_restart_num;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,3);
      cinfo->unread_marker = 0;
    }
    else {
      bVar2 = (*cinfo->src->resync_to_restart)(cinfo,iVar1);
      if (bVar2 == '\0') goto LAB_0066fa60;
    }
    bVar2 = '\x01';
    cinfo->marker->next_restart_num = cinfo->marker->next_restart_num + 1U & 7;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66f9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x66f9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66f9c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x66f9c8` | **CBRANCH** | `` | `(ram, 0x66f9e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66f9d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66e9ec, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x66f9d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x66f9d8` | **CBRANCH** | `` | `(ram, 0x66fa60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x66f9dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x66f9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66f9e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x66f9e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x66f9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66f9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x66f9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66f9e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xd0, 4)` | Integer addition |
| 15 | `0x66f9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 16 | `0x66f9f0` | **CBRANCH** | `` | `(ram, 0x66fa2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x66f9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 18 | `0x66f9f4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66fa04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x62, 4)` | Store value to memory address |
| 20 | `0x66fa04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66fa08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x66fa08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66fa0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 24 | `0x66fa0c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66fa10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x66fa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66fa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x66fa14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66fa14` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x66fa18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 31 | `0x66fa18` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66fa1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x66fa1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x66fa20` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000b8, 8), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x66fa20` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x66fa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x66fa24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66fa28` | **BRANCH** | `` | `(ram, 0x66fa44, 1)` | Unconditional jump to target address |
| 39 | `0x66fa2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x66fa2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66fa34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x66fa34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66fa38` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x66fa40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x66fa40` | **CBRANCH** | `` | `(ram, 0x66fa60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x66fa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x66fa44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66fa48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x66fa4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x66fa4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66fa50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x66fa54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 53 | `0x66fa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 54 | `0x66fa58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66fa5c` | **BRANCH** | `` | `(ram, 0x66fa64, 1)` | Unconditional jump to target address |
| 56 | `0x66fa60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x66fa64` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x66fa6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x66fa6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 120 | 85 |
| bVar2 | (register, 0x4000, 1) | ? | — | 24 | 27 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 120 | 123 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 234 | 334 | 100 |
| bVar2 | (register, 0x4000, 1) | ? | — | 332 | 334 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 333 | 334 | 1 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 18 | 297 | 279 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 30 | 297 | 267 |
| iVar3 | (register, 0x4040, 4) | ? | — | 48 | 297 | 249 |
| cinfo | (register, 0x4000, 8) | ? | — | 24 | 354 | 330 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar2 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar2 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar2 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar2 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x66fa64 | COPY@0x66fa6c |
| iVar3 | (register, 0x4040, 4) | 0x66f9e0 | INT_EQUAL@0x66f9ec |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66f9b4 | — |
| block_1 | BlockNode | B1 | 0x66f9cc | — |
| block_2 | BlockNode | B2 | 0x66f9dc | — |
| block_3 | BlockNode | B3 | 0x66f9e0 | — |
| block_4 | BlockNode | B4 | 0x66fa2c | — |
| block_5 | BlockNode | B5 | 0x66fa60 | — |
| block_6 | BlockNode | B6 | 0x66f9f4 | — |
| block_7 | BlockNode | B7 | 0x66fa44 | — |
| block_8 | BlockNode | B8 | 0x66fa64 | — |
| stmt_0 | StmtNode | load | 0x66f9c4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66f9c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66f9c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x66f9c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x66f9e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x66f9d0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x66e9ec, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66f9d8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x66f9d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x66fa60, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x66f9dc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66f9dc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x66f9e0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66f9e0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x66f9e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_24 | StmtNode | load | 0x66f9e4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66f9e4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66f9e8 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xd0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x66f9ec | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x66f9f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x66fa2c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x66f9f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66f9f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x66fa04 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x62, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x66fa04 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66fa08 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66fa08 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_46 | StmtNode | load | 0x66fa0c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66fa0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x66fa10 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66fa10 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x66fa14 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66fa14 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66fa14 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x66fa18 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66fa18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x66fa1c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66fa1c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x66fa20 | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000b8, 8), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x66fa20 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x66fa24 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66fa24 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x66fa28 | 38 |
| expr_77 | ExprNode | None (ram, 0x66fa44, 1) | — | — |
| stmt_78 | StmtNode | load | 0x66fa2c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66fa2c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x66fa34 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66fa34 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | call | 0x66fa38 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x66fa40 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x66fa40 | 45 |
| expr_91 | ExprNode | None (ram, 0x66fa60, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x66fa44 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66fa44 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66fa48 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x66fa4c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66fa4c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66fa50 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66fa54 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | store | 0x66fa58 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66fa58 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x66fa5c | 55 |
| expr_111 | ExprNode | None (ram, 0x66fa64, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x66fa60 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x66fa64 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | return | 0x66fa6c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x66fa6c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66f9c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x66f9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 2 | 0x66f9c8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x66f9c8 | if ((unique, 0x31300, 1)) goto (ram, 0x66f9e0, 1) |  | (ram, 0x66f9e0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x66f9d0 | (register, 0x4000, 1) = (ram, 0x66e9ec, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x66e9ec, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x66f9d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x66f9d8 | if ((unique, 0x31500, 1)) goto (ram, 0x66fa60, 1) |  | (ram, 0x66fa60, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x66f9dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x66f9dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 9 | 0x66f9e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x66f9e0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x66f9e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 12 | 0x66f9e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x66f9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x66f9e8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xd0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xd0, 4) | exact |
| 15 | 0x66f9ec | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x66f9f0 | if ((register, 0x108, 1)) goto (ram, 0x66fa2c, 1) |  | (ram, 0x66fa2c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x66f9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 18 | 0x66f9f4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66fa04 | *((unique, 0xc000, 8)) = (const, 0x62, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x62, 4) | exact |
| 20 | 0x66fa04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 21 | 0x66fa08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x66fa08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 23 | 0x66fa0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 24 | 0x66fa0c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x66fa10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x66fa10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x66fa14 | *((unique, 0x100000b0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x66fa14 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x66fa14 | (unique, 0x100000b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000b0, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x66fa18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 31 | 0x66fa18 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x66fa1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x66fa1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x66fa20 | (register, 0x4040, 8)((unique, 0x100000b8, 8), (const, 0x3, 4)) |  | (register, 0x4040, 8), (unique, 0x100000b8, 8), (const, 0x3, 4) | inferred |
| 35 | 0x66fa20 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x66fa24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x66fa24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 38 | 0x66fa28 | branch((ram, 0x66fa44, 1)) |  | (ram, 0x66fa44, 1) | inferred |
| 39 | 0x66fa2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x66fa2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x66fa34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x66fa34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x66fa38 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 44 | 0x66fa40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x66fa40 | if ((unique, 0x31500, 1)) goto (ram, 0x66fa60, 1) |  | (ram, 0x66fa60, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x66fa44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x66fa44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 48 | 0x66fa48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x66fa4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x66fa4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x66fa50 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 52 | 0x66fa54 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 53 | 0x66fa58 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 54 | 0x66fa58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x66fa5c | branch((ram, 0x66fa64, 1)) |  | (ram, 0x66fa64, 1) | inferred |
| 56 | 0x66fa60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x66fa64 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x66fa6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x66fa6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x66f9b4\n0x66f9c8"]
    BB1["Block 1\n0x66f9cc\n0x66f9d8"]
    BB2["Block 2\n0x66f9dc\n0x66f9dc"]
    BB3["Block 3\n0x66f9e0\n0x66f9f0"]
    BB4["Block 4\n0x66fa2c\n0x66fa40"]
    BB5["Block 5\n0x66fa60\n0x66fa60"]
    BB6["Block 6\n0x66f9f4\n0x66fa28"]
    BB7["Block 7\n0x66fa44\n0x66fa5c"]
    BB8["Block 8\n0x66fa64\n0x66fa6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66f9b4 | 0x66f9c8 | 0 | 2 |
| 1 | 0x66f9cc | 0x66f9d8 | 1 | 2 |
| 2 | 0x66f9dc | 0x66f9dc | 1 | 1 |
| 3 | 0x66f9e0 | 0x66f9f0 | 2 | 2 |
| 4 | 0x66fa2c | 0x66fa40 | 1 | 2 |
| 5 | 0x66fa60 | 0x66fa60 | 2 | 1 |
| 6 | 0x66f9f4 | 0x66fa28 | 1 | 1 |
| 7 | 0x66fa44 | 0x66fa5c | 2 | 1 |
| 8 | 0x66fa64 | 0x66fa6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x66f9b4\n0x66f9cb"]
    BB1["Block 1\n0x66f9cc\n0x66f9db"]
    BB2["Block 2\n0x66f9dc\n0x66f9df"]
    BB3["Block 3\n0x66f9e0\n0x66f9f3"]
    BB4["Block 4\n0x66f9f4\n0x66fa2b"]
    BB5["Block 5\n0x66fa2c\n0x66fa43"]
    BB6["Block 6\n0x66fa44\n0x66fa5f"]
    BB7["Block 7\n0x66fa60\n0x66fa63"]
    BB8["Block 8\n0x66fa64\n0x66fa6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66f9b4 | 0x66f9cb | 6 |
| 1 | 0x66f9cc | 0x66f9db | 4 |
| 2 | 0x66f9dc | 0x66f9df | 1 |
| 3 | 0x66f9e0 | 0x66f9f3 | 5 |
| 4 | 0x66f9f4 | 0x66fa2b | 14 |
| 5 | 0x66fa2c | 0x66fa43 | 6 |
| 6 | 0x66fa44 | 0x66fa5f | 7 |
| 7 | 0x66fa60 | 0x66fa63 | 1 |
| 8 | 0x66fa64 | 0x66fa6f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66e9ec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    read_restart_marker["read_restart_marker"]
    next_marker_callee["next_marker"]
    read_restart_marker -->|"call"| next_marker_callee
    None_callee[""]
    read_restart_marker --->|"indirect"| None_callee
    None_callee[""]
    read_restart_marker --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `next_marker` | `—` | `0x66e9ec` | `0x66f9d0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fa20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fa38` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bbb8` | — | — | INDIRECTION | No | Yes |
| `0x8de0c8` | — | — | DATA | No | Yes |
| `0x66eb8c` | jinit_marker_reader | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | read_restart_marker | — | WRITE | Yes | Yes |
