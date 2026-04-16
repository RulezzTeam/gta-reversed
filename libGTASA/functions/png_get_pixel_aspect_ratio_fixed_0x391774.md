# Function: `png_get_pixel_aspect_ratio_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391774` |
| **Signature** | `png_fixed_point png_get_pixel_aspect_ratio_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x391774` .. `0x3917d3` |

## Function Metadata

**Comment:**

pngget.c:205
DWARF DIE: 16ed7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391774
 * Signature: png_fixed_point png_get_pixel_aspect_ratio_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv @ 0x32d2b0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: int | int
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngget.c:205
   DWARF DIE: 16ed7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_fixed_point
png_get_pixel_aspect_ratio_fixed(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_uint_32 divisor;
  int iVar1;
  png_fixed_point local_14;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: png_fixed_point res@[???] */
  if ((((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_const_inforp)0x0)) ||
      (-1 < (char)info_ptr->valid)) ||
     (((divisor = info_ptr->x_pixels_per_unit, divisor == 0 || ((int)divisor < 0)) ||
      (((int)info_ptr->y_pixels_per_unit < 1 ||
       (iVar1 = png_muldiv(&local_14,info_ptr->y_pixels_per_unit,100000,divisor), iVar1 == 0)))))) {
    local_14 = 0;
  }
  return local_14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x391780` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x391784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x391784` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x391788` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x391788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x391788` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x39178c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 8 | `0x39178c` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x391790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x391790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x391794` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x391794` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x391798` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x391798` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x391798` | **CAST** | `(unique, 0x10000047, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x39179c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x39179c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3917a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000004b, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x3917a4` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3917a4` | **CAST** | `(unique, 0x1000004b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x3917ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3917b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d2b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 23 | `0x3917b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3917b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3917b8` | **CBRANCH** | `` | `(ram, 0x3917c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3917c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3917c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3917d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x3917d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| info_ptr | (register, 0x4008, 8) | ? | — | 16 | 199 | 183 |
| divisor | (unique, 0x48f00, 4) | ? | — | 27 | 202 | 175 |
| local_14 | (register, 0x4000, 4) | ? | — | 143 | 183 | 40 |
| local_14 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 188 | 188 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 183 | 188 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| local_14 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |
| local_14 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (register, 0x4000, 4) | 0x3917c8 | COPY@0x3917d0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391774 | — |
| block_1 | BlockNode | B1 | 0x391784 | — |
| block_2 | BlockNode | B2 | 0x391788 | — |
| block_3 | BlockNode | B3 | 0x391790 | — |
| block_4 | BlockNode | B4 | 0x391798 | — |
| block_5 | BlockNode | B5 | 0x39179c | — |
| block_6 | BlockNode | B6 | 0x3917a8 | — |
| block_7 | BlockNode | B7 | 0x3917c4 | — |
| block_8 | BlockNode | B8 | 0x3917c8 | — |
| stmt_0 | StmtNode | assignment | 0x391780 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x391780 | 1 |
| expr_3 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x391784 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x391784 | 3 |
| expr_7 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x391788 | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x391788 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391788 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000043, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39178c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x39178c | 8 |
| expr_17 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x391790 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391790 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391794 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x391794 | 12 |
| expr_25 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x391798 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000047, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x391798 | 14 |
| expr_29 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x391798 | 15 |
| expr_31 | ExprNode | (unique, 0x10000047, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x39179c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39179c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3917a4 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000004b, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3917a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3917a4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3917ac | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3917b4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32d2b0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_46 | StmtNode | assignment | 0x3917b4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3917b8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3917b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3917c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3917c4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3917c8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_56 | StmtNode | return | 0x3917d0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3917d0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391780 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x391780 | if ((unique, 0x31600, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x391784 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x391784 | if ((unique, 0x31600, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x391788 | (unique, 0x10000043, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000043, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x391788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x391788 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000043, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000043, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39178c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 8 | 0x39178c | if ((unique, 0x30c00, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x391790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x391790 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 11 | 0x391794 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x391794 | if ((unique, 0x31500, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x391798 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000047, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000047, 4), (const, 0x0, 4) | inferred |
| 14 | 0x391798 | if ((unique, 0x30c00, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x391798 | (unique, 0x10000047, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000047, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x39179c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x39179c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 18 | 0x3917a4 | (unique, 0x2400, 1) = int_sless((unique, 0x1000004b, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000004b, 4), (const, 0x1, 4) | inferred |
| 19 | 0x3917a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x3917a4 | (unique, 0x1000004b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000004b, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x3917ac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 22 | 0x3917b4 | (register, 0x4000, 4) = (ram, 0x32d2b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x186a0, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32d2b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 23 | 0x3917b4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x39, 4) | inferred |
| 24 | 0x3917b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3917b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3917c4, 1) |  | (ram, 0x3917c4, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3917c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3917c8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffffec, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 28 | 0x3917d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x3917d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x391774\n0x391780"]
    BB1["Block 1\n0x391784\n0x391784"]
    BB2["Block 2\n0x391788\n0x39178c"]
    BB3["Block 3\n0x391790\n0x391794"]
    BB4["Block 4\n0x391798\n0x391798"]
    BB5["Block 5\n0x39179c\n0x3917a4"]
    BB6["Block 6\n0x3917a8\n0x3917b8"]
    BB7["Block 7\n0x3917c4\n0x3917c4"]
    BB8["Block 8\n0x3917c8\n0x3917d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391774 | 0x391780 | 0 | 2 |
| 1 | 0x391784 | 0x391784 | 1 | 2 |
| 2 | 0x391788 | 0x39178c | 1 | 2 |
| 3 | 0x391790 | 0x391794 | 1 | 2 |
| 4 | 0x391798 | 0x391798 | 1 | 2 |
| 5 | 0x39179c | 0x3917a4 | 1 | 2 |
| 6 | 0x3917a8 | 0x3917b8 | 1 | 2 |
| 7 | 0x3917c4 | 0x3917c4 | 7 | 1 |
| 8 | 0x3917c8 | 0x3917d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x391774\n0x391783"]
    BB1["Block 1\n0x391784\n0x391787"]
    BB2["Block 2\n0x391788\n0x39178f"]
    BB3["Block 3\n0x391790\n0x391797"]
    BB4["Block 4\n0x391798\n0x39179b"]
    BB5["Block 5\n0x39179c\n0x3917a7"]
    BB6["Block 6\n0x3917a8\n0x3917bb"]
    BB7["Block 7\n0x3917bc\n0x3917c3"]
    BB8["Block 8\n0x3917c4\n0x3917c7"]
    BB9["Block 9\n0x3917c8\n0x3917d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391774 | 0x391783 | 4 |
| 1 | 0x391784 | 0x391787 | 1 |
| 2 | 0x391788 | 0x39178f | 2 |
| 3 | 0x391790 | 0x391797 | 2 |
| 4 | 0x391798 | 0x39179b | 1 |
| 5 | 0x39179c | 0x3917a7 | 3 |
| 6 | 0x3917a8 | 0x3917bb | 5 |
| 7 | 0x3917bc | 0x3917c3 | 2 |
| 8 | 0x3917c4 | 0x3917c7 | 1 |
| 9 | 0x3917c8 | 0x3917d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d2b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_pixel_aspect_ratio_fixed["png_get_pixel_aspect_ratio_fixed"]
    png_muldiv_callee["png_muldiv"]
    png_get_pixel_aspect_ratio_fixed -->|"call"| png_muldiv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv` | `—` | `0x32d2b0` | `0x3917b4` | No | Yes | png_muldiv |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ea0` | — | — | INDIRECTION | No | Yes |
| `0x894420` | — | — | DATA | No | Yes |
