# Function: `_tr_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4a44` |
| **Signature** | `void _tr_init(deflate_state * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3b4a44` .. `0x3b4a93` |

## Function Metadata

**Comment:**

trees.c:383
DWARF DIE: 199434
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4a44
 * Signature: void _tr_init(deflate_state * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: init_block @ 0x3b4a94 | (global)
 * TYPE: deflate_state * | deflate_state
 */

/* trees.c:383
   DWARF DIE: 199434
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _tr_init(deflate_state *s)

{
  (s->l_desc).dyn_tree = s->dyn_ltree;
  (s->l_desc).stat_desc = &static_l_desc;
  (s->d_desc).dyn_tree = s->dyn_dtree;
  (s->d_desc).stat_desc = &static_d_desc;
  (s->bl_desc).dyn_tree = s->bl_tree;
  (s->bl_desc).stat_desc = &static_bl_desc;
  s->bi_buf = 0;
  s->bi_valid = 0;
  s->last_eob_len = 8;
  init_block(s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b4a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2 | `0x3b4a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b4a48` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b4a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8)` | Store value to memory address |
| 5 | `0x3b4a54` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95bdc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b4a54` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0xb40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b4a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b4a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b4a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 10 | `0x3b4a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b4a5c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b4a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 13 | `0x3b4a68` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x95bde0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b4a68` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b4a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b4a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b4a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 18 | `0x3b4a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb70, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b4a70` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b4a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000019, 8)` | Store value to memory address |
| 21 | `0x3b4a7c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x95be00, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b4a7c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0xb70, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b4a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b4a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x3b4a84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1718, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b4a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3b4a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x171c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b4a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 29 | `0x3b4a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1714, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b4a90` | **CALL** | `` | `(ram, 0x3b4a94, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x3b4a90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 67 | 99 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 13

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4a44 | — |
| stmt_0 | StmtNode | assignment | 0x3b4a44 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3b4a48 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4a48 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b4a48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3b4a54 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b4a54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95bdc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4a54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0xb40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4a54 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b4a58 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3b4a5c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b4a5c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b4a5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3b4a68 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000011, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4a68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x95bde0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b4a68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xb58, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b4a68 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b4a6c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3b4a70 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b4a70 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb70, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b4a70 | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3b4a7c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000019, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b4a7c | 21 |
| expr_43 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x95be00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b4a7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0xb70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b4a7c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3b4a84 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b4a84 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1718, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3b4a88 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b4a88 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x171c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3b4a8c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b4a8c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1714, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3b4a90 | 30 |
| expr_61 | ExprNode | None (ram, 0x3b4a94, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3b4a90 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4a44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 1 | 0x3b4a48 | *((unique, 0x10000031, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x23700, 8) | exact |
| 2 | 0x3b4a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb40, 8) | inferred |
| 3 | 0x3b4a48 | (unique, 0x10000031, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b4a54 | *((unique, 0xc200, 8)) = (unique, 0x10000009, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8) | exact |
| 5 | 0x3b4a54 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95bdc0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95bdc0, 8) | inferred |
| 6 | 0x3b4a54 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0xb40, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0xb40, 8) | inferred |
| 7 | 0x3b4a54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3b4a58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 9 | 0x3b4a5c | *((unique, 0x10000059, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x23700, 8) | exact |
| 10 | 0x3b4a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 11 | 0x3b4a5c | (unique, 0x10000059, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3b4a68 | *((unique, 0xc200, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000011, 8) | exact |
| 13 | 0x3b4a68 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x95bde0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x95bde0, 8) | inferred |
| 14 | 0x3b4a68 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 15 | 0x3b4a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3b4a6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 17 | 0x3b4a70 | *((unique, 0x10000081, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x23700, 8) | exact |
| 18 | 0x3b4a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb70, 8) | inferred |
| 19 | 0x3b4a70 | (unique, 0x10000081, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3b4a7c | *((unique, 0xc200, 8)) = (unique, 0x10000019, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000019, 8) | exact |
| 21 | 0x3b4a7c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x95be00, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x95be00, 8) | inferred |
| 22 | 0x3b4a7c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0xb70, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0xb70, 8) | inferred |
| 23 | 0x3b4a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 24 | 0x3b4a84 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 25 | 0x3b4a84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1718, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1718, 8) | inferred |
| 26 | 0x3b4a88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x3b4a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x171c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x171c, 8) | inferred |
| 28 | 0x3b4a8c | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 29 | 0x3b4a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1714, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1714, 8) | inferred |
| 30 | 0x3b4a90 | (ram, 0x3b4a94, 8)((register, 0x4000, 8)) |  | (ram, 0x3b4a94, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3b4a90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4a44\n0x3b4a90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4a44 | 0x3b4a90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4a44\n0x3b4a93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4a44 | 0x3b4a93 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3b4a94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _tr_init["_tr_init"]
    _tr_init_caller["_tr_init"]
    _tr_init_caller --> _tr_init
    init_block_callee["init_block"]
    _tr_init -->|"call"| init_block_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_init` | `—` | `0x31da20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `init_block` | `—` | `0x3b4a94` | `0x3b4a90` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdc0` | — | — | DATA | No | Yes |
| `0x31da2c` | _tr_init | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab30` | — | — | INDIRECTION | No | Yes |
| `0x8977a8` | — | — | DATA | No | Yes |
