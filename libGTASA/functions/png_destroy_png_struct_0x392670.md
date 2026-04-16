# Function: `png_destroy_png_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392670` |
| **Signature** | `void png_destroy_png_struct(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x392670` .. `0x392707` |

## Function Metadata

**Comment:**

pngmem.c:25
DWARF DIE: 172931
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392670
 * Signature: void png_destroy_png_struct(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (stack, 0xfffffffffffffed0, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: png_free_jmpbuf @ 0x330500 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef png_struct png_struct_def | typedef png_struct png_struct_def
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngmem.c:25
   DWARF DIE: 172931
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_destroy_png_struct(png_structrp png_ptr)

{
  long lVar1;
  png_struct pStack_558;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_struct dummy_struct@[???] */
    memcpy(&pStack_558,png_ptr,0x520);
    memset(png_ptr,0,0x520);
                    /* Begin: inline void png_free(png_const_structrp png_ptr, png_voidp ptr) */
    if (pStack_558.free_fn == (png_free_ptr)0x0) {
                    /* Begin: inline void png_free_default(png_const_structrp png_ptr, png_voidp
                       ptr) */
      free(png_ptr);
    }
    else {
      (*pStack_558.free_fn)(&pStack_558,png_ptr);
    }
    png_free_jmpbuf(&pStack_558);
  }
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
| 0 | `0x392684` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x392688` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x392688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x392688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 4 | `0x392694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x392694` | **CBRANCH** | `` | `(ram, 0x3926e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x392698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3926a4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 8 | `0x3926a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3926a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3926b4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 11 | `0x3926b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3926b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3926bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3926bc` | **CBRANCH** | `` | `(ram, 0x3926d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3926c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3926c8` | **CALLIND** | `` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x23700, 8), (register, 0x40...` | Indirect (virtual/computed) function call |
| 17 | `0x3926c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3926cc` | **BRANCH** | `` | `(ram, 0x3926d8, 1)` | Unconditional jump to target address |
| 19 | `0x3926d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x3926d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3926d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3926d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3926dc` | **CALL** | `` | `(ram, 0x330500, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x3926dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3926e0` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 26 | `0x3926e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3926e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3926e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 29 | `0x3926e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 30 | `0x3926ec` | **CBRANCH** | `` | `(ram, 0x392704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x392700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x392704` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 33 | `0x392704` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 34 | `0x392704` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 24 | 132 | 108 |
| pStack_558 | (stack, 0xfffffffffffffed0, 8) | ? | — | 257 | 257 | 0 |
| pStack_558 | (stack, 0xfffffffffffffed0, 8) | ? | — | 257 | 258 | 1 |
| pStack_558 | (stack, 0xfffffffffffffed0, 8) | ? | — | 51 | 258 | 207 |
| local_38 | (register, 0x4040, 8) | ? | — | 25 | 271 | 246 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 265 | 266 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 266 | 268 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 268 | 272 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 267 | 272 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 269 | 272 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 269 | 271 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 82 | 271 | 189 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 270 | 270 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 30 | 119 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3926d8 | INDIRECT@0x3926dc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3926e0 | INT_EQUAL@0x3926e8, INDIRECT@0x392704 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392670 | — |
| block_1 | BlockNode | B1 | 0x392698 | — |
| block_2 | BlockNode | B2 | 0x3926d0 | — |
| block_3 | BlockNode | B3 | 0x3926c0 | — |
| block_4 | BlockNode | B4 | 0x3926d8 | — |
| block_5 | BlockNode | B5 | 0x3926e0 | — |
| block_6 | BlockNode | B6 | 0x392704 | — |
| block_7 | BlockNode | B7 | 0x3926f0 | — |
| stmt_0 | StmtNode | call | 0x392684 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x392688 | 1 |
| expr_3 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x392688 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x392688 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x392694 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x392694 | 5 |
| expr_11 | ExprNode | None (ram, 0x3926e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x392698 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaa8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3926a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x3926a4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3926a4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3926b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x52... | — | — |
| stmt_22 | StmtNode | assignment | 0x3926b4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3926b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3926bc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (stack, 0xfffffffffffffed0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3926bc | 14 |
| expr_29 | ExprNode | None (ram, 0x3926d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3926c0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaa8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3926c8 | 16 |
| expr_33 | ExprNode | None (stack, 0xfffffffffffffed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3926c8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3926cc | 18 |
| expr_37 | ExprNode | None (ram, 0x3926d8, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3926d4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3926d4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3926d8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x3926d8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaa8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3926dc | 23 |
| expr_47 | ExprNode | None (ram, 0x330500, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3926dc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3926e0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3926e0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3926e0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x3926e0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3926e8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3926ec | 30 |
| expr_61 | ExprNode | None (ram, 0x392704, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x392700 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x392704 | 32 |
| expr_65 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_66 | StmtNode | return | 0x392704 | 33 |
| expr_67 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x392704 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x72, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392684 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x392688 | (unique, 0x10000070, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000070, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x392688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x392688 | (unique, 0xc200, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8) | inferred |
| 4 | 0x392694 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x392694 | if ((unique, 0x31600, 1)) goto (ram, 0x3926e0, 1) |  | (ram, 0x3926e0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x392698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa8, 8) | inferred |
| 7 | 0x3926a4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x520, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 8 | 0x3926a4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x3926a4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x3926b4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x520, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 11 | 0x3926b4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x30, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x30, 4) | inferred |
| 12 | 0x3926b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | inferred |
| 13 | 0x3926bc | (unique, 0x31600, 1) = int_equal((stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xfffffffffffffed0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3926bc | if ((unique, 0x31600, 1)) goto (ram, 0x3926d0, 1) |  | (ram, 0x3926d0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3926c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa8, 8) | inferred |
| 16 | 0x3926c8 | (stack, 0xfffffffffffffed0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (stack, 0xfffffffffffffed0, 8), (unique, 0x23700, 8), (register, 0x... | inferred |
| 17 | 0x3926c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | inferred |
| 18 | 0x3926cc | branch((ram, 0x3926d8, 1)) |  | (ram, 0x3926d8, 1) | inferred |
| 19 | 0x3926d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3926d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | inferred |
| 21 | 0x3926d8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x3926d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa8, 8) | inferred |
| 23 | 0x3926dc | (ram, 0x330500, 8)((unique, 0x23700, 8)) |  | (ram, 0x330500, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x3926dc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | inferred |
| 25 | 0x3926e0 | (unique, 0x10000078, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000078, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 26 | 0x3926e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3926e0 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x3926e0 | (unique, 0xc200, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8) | inferred |
| 29 | 0x3926e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x3926ec | if ((register, 0x108, 1)) goto (ram, 0x392704, 1) |  | (ram, 0x392704, 1), (register, 0x108, 1) | inferred |
| 31 | 0x392700 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x392704 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 33 | 0x392704 | return  |  | (const, 0x1, 4) | inferred |
| 34 | 0x392704 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x72, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392670\n0x392694"]
    BB1["Block 1\n0x392698\n0x3926bc"]
    BB2["Block 2\n0x3926d0\n0x3926d4"]
    BB3["Block 3\n0x3926c0\n0x3926cc"]
    BB4["Block 4\n0x3926d8\n0x3926dc"]
    BB5["Block 5\n0x3926e0\n0x3926ec"]
    BB6["Block 6\n0x392704\n0x392704"]
    BB7["Block 7\n0x3926f0\n0x392700"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392670 | 0x392694 | 0 | 2 |
| 1 | 0x392698 | 0x3926bc | 1 | 2 |
| 2 | 0x3926d0 | 0x3926d4 | 1 | 1 |
| 3 | 0x3926c0 | 0x3926cc | 1 | 1 |
| 4 | 0x3926d8 | 0x3926dc | 2 | 1 |
| 5 | 0x3926e0 | 0x3926ec | 2 | 2 |
| 6 | 0x392704 | 0x392704 | 1 | 0 |
| 7 | 0x3926f0 | 0x392700 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392670\n0x392697"]
    BB1["Block 1\n0x392698\n0x3926bf"]
    BB2["Block 2\n0x3926c0\n0x3926cf"]
    BB3["Block 3\n0x3926d0\n0x3926d7"]
    BB4["Block 4\n0x3926d8\n0x3926df"]
    BB5["Block 5\n0x3926e0\n0x3926ef"]
    BB6["Block 6\n0x3926f0\n0x392703"]
    BB7["Block 7\n0x392704\n0x392707"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392670 | 0x392697 | 10 |
| 1 | 0x392698 | 0x3926bf | 10 |
| 2 | 0x3926c0 | 0x3926cf | 4 |
| 3 | 0x3926d0 | 0x3926d7 | 2 |
| 4 | 0x3926d8 | 0x3926df | 2 |
| 5 | 0x3926e0 | 0x3926ef | 4 |
| 6 | 0x3926f0 | 0x392703 | 5 |
| 7 | 0x392704 | 0x392707 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (stack, 0xfffffffffffffed0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x330500, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_png_struct["png_destroy_png_struct"]
    png_destroy_png_struct_caller["png_destroy_png_struct"]
    png_destroy_png_struct_caller --> png_destroy_png_struct
    None_callee[""]
    png_destroy_png_struct -->|"call"| None_callee
    memcpy_callee["memcpy"]
    png_destroy_png_struct -->|"call"| memcpy_callee
    memset_callee["memset"]
    png_destroy_png_struct -->|"call"| memset_callee
    None_callee[""]
    png_destroy_png_struct --->|"indirect"| None_callee
    free_callee["free"]
    png_destroy_png_struct -->|"call"| free_callee
    png_free_jmpbuf_callee["png_free_jmpbuf"]
    png_destroy_png_struct -->|"call"| png_free_jmpbuf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_destroy_png_struct -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_destroy_png_struct` | `—` | `0x326d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x392684` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3926a4` | No | Yes | memcpy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3926b4` | No | Yes | memset |
| `(stack, 0xfffffffffffffed0, 8)` | `—` | `(stack, 0xfffffffffffffed0, 8)` | `0x3926c8` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3926d4` | No | Yes | free |
| `png_free_jmpbuf` | `—` | `0x330500` | `0x3926dc` | No | Yes | png_free_jmpbuf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x392704` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944748` | — | — | DATA | No | Yes |
| `0x326d3c` | png_destroy_png_struct | — | COMPUTED_CALL | Yes | Yes |
| `0x86a038` | — | — | INDIRECTION | No | Yes |
| `0x894930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_destroy_png_struct | — | WRITE | Yes | Yes |
