# Function: `png_free_jmpbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3912f4` |
| **Signature** | `void png_free_jmpbuf(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3912f4` .. `0x39136f` |

## Function Metadata

**Comment:**

pngerror.c:666
DWARF DIE: 16e5bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3912f4
 * Signature: void png_free_jmpbuf(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: setjmp @ 0x3192e0 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngerror.c:666
   DWARF DIE: 16e5bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_free_jmpbuf(png_structrp png_ptr)

{
  int iVar1;
  png_structrp ptr;
  __jmp_buf_tag _Stack_130;
  
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: jmp_buf * jb@[???] */
    ptr = (png_structrp)png_ptr->jmp_buf_ptr;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: jmp_buf free_jmp_buf@[DW_OP_breg31(sp): 0] */
    if ((((ptr != (png_structrp)0x0) && (ptr != png_ptr)) && (png_ptr->jmp_buf_size != 0)) &&
       (iVar1 = setjmp(&_Stack_130), iVar1 == 0)) {
      png_ptr->jmp_buf_size = 0;
      png_ptr->longjmp_fn = longjmp;
      png_ptr->jmp_buf_ptr = _Stack_130.__jmpbuf;
      png_free(png_ptr,ptr);
    }
    png_ptr->jmp_buf_ptr = (jmp_buf *)0x0;
    png_ptr->jmp_buf_size = 0;
    png_ptr->longjmp_fn = (png_longjmp_ptr)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3912f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3912f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39130c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x39130c` | **CBRANCH** | `` | `(ram, 0x39135c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x391310` | **LOAD** | `(unique, 0x1000007f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x391310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x391310` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 7 | `0x391314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x391314` | **CBRANCH** | `` | `(ram, 0x391354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x391318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 10 | `0x39131c` | **CBRANCH** | `` | `(ram, 0x391354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x391320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x391320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x391324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x391324` | **CBRANCH** | `` | `(ram, 0x391354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x391330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192e0, 8), (register, 0x8, 8)` | Direct function call |
| 16 | `0x391334` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x391334` | **CBRANCH** | `` | `(ram, 0x391354, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x391348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x391348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x39134c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000027, 8)` | Store value to memory address |
| 21 | `0x39134c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 22 | `0x39134c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xe3e190, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39134c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39134c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x39134c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x391350` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 27 | `0x391354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x391354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x391354` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x391354` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x391358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x391358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x39136c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 27 | 233 | 206 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| ptr | (register, 0x40a0, 8) | ? | — | 31 | 234 | 203 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 17

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3912f4 | — |
| block_1 | BlockNode | B1 | 0x391310 | — |
| block_2 | BlockNode | B2 | 0x391318 | — |
| block_3 | BlockNode | B3 | 0x391320 | — |
| block_4 | BlockNode | B4 | 0x391328 | — |
| block_5 | BlockNode | B5 | 0x391338 | — |
| block_6 | BlockNode | B6 | 0x391354 | — |
| block_7 | BlockNode | B7 | 0x39135c | — |
| stmt_0 | StmtNode | assignment | 0x3912f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3912f4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39130c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x39130c | 3 |
| expr_7 | ExprNode | None (ram, 0x39135c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x391310 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x391310 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391310 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391314 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x391314 | 8 |
| expr_17 | ExprNode | None (ram, 0x391354, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x391318 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x39131c | 10 |
| expr_21 | ExprNode | None (ram, 0x391354, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x391320 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x391320 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x391324 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x391324 | 14 |
| expr_29 | ExprNode | None (ram, 0x391354, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x391330 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x3192e0, 8), (register, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391334 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x391334 | 17 |
| expr_35 | ExprNode | None (ram, 0x391354, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | store | 0x391348 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391348 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_40 | StmtNode | store | 0x39134c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000027, 8) | — | — |
| stmt_42 | StmtNode | store | 0x39134c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000087, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39134c | 22 |
| expr_45 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xe3e190, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39134c | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39134c | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39134c | 25 |
| expr_51 | ExprNode | (unique, 0x10000087, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x391350 | 26 |
| expr_53 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x391354 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x391354 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x391354 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x391354 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_62 | StmtNode | store | 0x391358 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x391358 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_66 | StmtNode | return | 0x39136c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3912f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 1 | 0x3912f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 2 | 0x39130c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x39130c | if ((unique, 0x31600, 1)) goto (ram, 0x39135c, 1) |  | (ram, 0x39135c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x391310 | (unique, 0x1000007f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x391310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 6 | 0x391310 | (register, 0x40a0, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000007f, 8) | inferred |
| 7 | 0x391314 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x391314 | if ((unique, 0x31600, 1)) goto (ram, 0x391354, 1) |  | (ram, 0x391354, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x391318 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x39131c | if ((register, 0x108, 1)) goto (ram, 0x391354, 1) |  | (ram, 0x391354, 1), (register, 0x108, 1) | inferred |
| 11 | 0x391320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x391320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x391324 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x391324 | if ((unique, 0x31600, 1)) goto (ram, 0x391354, 1) |  | (ram, 0x391354, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x391330 | (register, 0x4000, 4) = (ram, 0x3192e0, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x3192e0, 8), (register, 0x8, 8) | inferred |
| 16 | 0x391334 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x391334 | if ((unique, 0x31300, 1)) goto (ram, 0x391354, 1) |  | (ram, 0x391354, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x391348 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x391348 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 20 | 0x39134c | *((unique, 0xef00, 8)) = (unique, 0x10000027, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000027, 8) | exact |
| 21 | 0x39134c | *((unique, 0x74100, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000087, 8) | exact |
| 22 | 0x39134c | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e190, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xe3e190, 8) | inferred |
| 23 | 0x39134c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 24 | 0x39134c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 25 | 0x39134c | (unique, 0x10000087, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 26 | 0x391350 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 27 | 0x391354 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 28 | 0x391354 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 29 | 0x391354 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 30 | 0x391354 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 31 | 0x391358 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x391358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 33 | 0x39136c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3912f4\n0x39130c"]
    BB1["Block 1\n0x391310\n0x391314"]
    BB2["Block 2\n0x391318\n0x39131c"]
    BB3["Block 3\n0x391320\n0x391324"]
    BB4["Block 4\n0x391328\n0x391334"]
    BB5["Block 5\n0x391338\n0x391350"]
    BB6["Block 6\n0x391354\n0x391358"]
    BB7["Block 7\n0x39135c\n0x39136c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3912f4 | 0x39130c | 0 | 2 |
| 1 | 0x391310 | 0x391314 | 1 | 2 |
| 2 | 0x391318 | 0x39131c | 1 | 2 |
| 3 | 0x391320 | 0x391324 | 1 | 2 |
| 4 | 0x391328 | 0x391334 | 1 | 2 |
| 5 | 0x391338 | 0x391350 | 1 | 1 |
| 6 | 0x391354 | 0x391358 | 5 | 1 |
| 7 | 0x39135c | 0x39136c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3912f4\n0x39130f"]
    BB1["Block 1\n0x391310\n0x391317"]
    BB2["Block 2\n0x391318\n0x39131f"]
    BB3["Block 3\n0x391320\n0x391327"]
    BB4["Block 4\n0x391328\n0x391337"]
    BB5["Block 5\n0x391338\n0x391353"]
    BB6["Block 6\n0x391354\n0x39135b"]
    BB7["Block 7\n0x39135c\n0x39136f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3912f4 | 0x39130f | 7 |
| 1 | 0x391310 | 0x391317 | 2 |
| 2 | 0x391318 | 0x39131f | 2 |
| 3 | 0x391320 | 0x391327 | 2 |
| 4 | 0x391328 | 0x391337 | 4 |
| 5 | 0x391338 | 0x391353 | 7 |
| 6 | 0x391354 | 0x39135b | 2 |
| 7 | 0x39135c | 0x39136f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free_jmpbuf["png_free_jmpbuf"]
    png_free_jmpbuf_caller["png_free_jmpbuf"]
    png_free_jmpbuf_caller --> png_free_jmpbuf
    setjmp_callee["setjmp"]
    png_free_jmpbuf -->|"call"| setjmp_callee
    png_free_callee["png_free"]
    png_free_jmpbuf -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_free_jmpbuf` | `—` | `0x330500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `setjmp` | `<EXTERNAL>` | `0x3192e0` | `0x391330` | No | Yes | setjmp |
| `png_free` | `—` | `0x32cd20` | `0x391350` | No | Yes | png_free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949330` | — | — | DATA | No | Yes |
| `0x33050c` | png_free_jmpbuf | — | COMPUTED_CALL | Yes | Yes |
| `0x869df8` | — | — | INDIRECTION | No | Yes |
| `0x8941f8` | — | — | DATA | No | Yes |
