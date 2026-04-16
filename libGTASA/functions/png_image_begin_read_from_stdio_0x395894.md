# Function: `png_image_begin_read_from_stdio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395894` |
| **Signature** | `int png_image_begin_read_from_stdio(png_imagep image, FILE * file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x395894` .. `0x395923` |

## Function Metadata

**Comment:**

pngread.c:1466
DWARF DIE: 1768c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395894
 * Signature: int png_image_begin_read_from_stdio(png_imagep image, FILE * file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_read_init @ 0x395924 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: FILE * | FILE
 */

/* pngread.c:1466
   DWARF DIE: 1768c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_begin_read_from_stdio(png_imagep image,FILE *file)

{
  int iVar1;
  char *error_message;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
    if (file != (FILE *)0x0) {
      iVar1 = png_image_read_init(image);
      if (iVar1 == 0) {
        return 0;
      }
      image->opaque->png_ptr->io_ptr = file;
      iVar1 = png_safe_execute(image,png_image_read_header,image);
      return iVar1;
    }
    error_message = "png_image_begin_read_from_stdio: invalid argument";
  }
  else {
    error_message = "png_image_begin_read_from_stdio: incorrect PNG_IMAGE_VERSION";
  }
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3958a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3958a8` | **CBRANCH** | `` | `(ram, 0x3958f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3958ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3958ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3958b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x3958b4` | **CBRANCH** | `` | `(ram, 0x395900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3958b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3958b8` | **CBRANCH** | `` | `(ram, 0x39590c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3958c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x395924, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3958c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3958c4` | **CBRANCH** | `` | `(ram, 0x3958f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3958c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 12 | `0x3958c8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3958d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 14 | `0x3958d8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3958e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x3958e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3958ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (...` | Direct function call |
| 18 | `0x3958ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x3958ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 20 | `0x3958ec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x395a80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3958fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3958fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3958fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3958fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x395904` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8162ae, 8)` | Direct copy/assignment of a value |
| 26 | `0x395908` | **BRANCH** | `` | `(ram, 0x395914, 1)` | Unconditional jump to target address |
| 27 | `0x395910` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81627c, 8)` | Direct copy/assignment of a value |
| 28 | `0x395914` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x395920` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x395920` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x395920` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (unique, 0x23700, 8) | ? | — | 97 | 206 | 109 |
| error_message | (unique, 0x23700, 8) | ? | — | 121 | 206 | 85 |
| error_message | (register, 0x4008, 8) | ? | — | 115 | 206 | 91 |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 74 | 186 | 112 |
| iVar1 | (register, 0x4000, 4) | ? | — | 115 | 188 | 73 |
| image | (register, 0x4000, 8) | ? | — | 21 | 246 | 225 |
| file | (register, 0x4008, 8) | ? | — | 38 | 60 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| file | FILE * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x395914 | CALL@0x395920 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395894 | — |
| block_1 | BlockNode | B1 | 0x3958f0 | — |
| block_2 | BlockNode | B2 | 0x3958ac | — |
| block_3 | BlockNode | B3 | 0x395900 | — |
| block_4 | BlockNode | B4 | 0x3958b8 | — |
| block_5 | BlockNode | B5 | 0x3958bc | — |
| block_6 | BlockNode | B6 | 0x3958c8 | — |
| block_7 | BlockNode | B7 | 0x3958f0 | — |
| block_8 | BlockNode | B8 | 0x39590c | — |
| block_9 | BlockNode | B9 | 0x395914 | — |
| stmt_0 | StmtNode | assignment | 0x3958a8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3958a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3958f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3958ac | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3958ac | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3958b0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3958b4 | 5 |
| expr_11 | ExprNode | None (ram, 0x395900, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3958b8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3958b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x39590c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3958c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x395924, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3958c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3958c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3958f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3958c8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3958c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3958d8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3958d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3958e0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3958e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3958ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | return | 0x3958ec | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3958ec | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3958ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x395a80, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3958fc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3958fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3958fc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3958fc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x395904 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x8162ae, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x395908 | 26 |
| expr_53 | ExprNode | None (ram, 0x395914, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x395910 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (const, 0x81627c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x395914 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | call | 0x395920 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | return | 0x395920 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x395920 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3958a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3958a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3958f0, 1) |  | (ram, 0x3958f0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3958ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3958ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3958b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3958b4 | if ((register, 0x108, 1)) goto (ram, 0x395900, 1) |  | (ram, 0x395900, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3958b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3958b8 | if ((unique, 0x31600, 1)) goto (ram, 0x39590c, 1) |  | (ram, 0x39590c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3958c0 | (register, 0x4000, 4) = (ram, 0x395924, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x395924, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3958c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3958c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3958f0, 1) |  | (ram, 0x3958f0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3958c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 12 | 0x3958c8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3958d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 14 | 0x3958d8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3958e0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x3958e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x140, 8) | inferred |
| 17 | 0x3958ec | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x10000021, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000021, 8),... | inferred |
| 18 | 0x3958ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x3958ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 20 | 0x3958ec | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x395a80, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x395a80, 8) | inferred |
| 21 | 0x3958fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3958fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3958fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3958fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x395904 | (unique, 0x23700, 8) = copy((const, 0x8162ae, 8)) | (unique, 0x23700, 8) | (const, 0x8162ae, 8) | inferred |
| 26 | 0x395908 | branch((ram, 0x395914, 1)) |  | (ram, 0x395914, 1) | inferred |
| 27 | 0x395910 | (unique, 0x23700, 8) = copy((const, 0x81627c, 8)) | (unique, 0x23700, 8) | (const, 0x81627c, 8) | inferred |
| 28 | 0x395914 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x395920 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x395920 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x395920 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x395894\n0x3958a8"]
    BB1["Block 1\n0x3958f0\n0x3958fc"]
    BB2["Block 2\n0x3958ac\n0x3958b4"]
    BB3["Block 3\n0x395900\n0x395908"]
    BB4["Block 4\n0x3958b8\n0x3958b8"]
    BB5["Block 5\n0x3958bc\n0x3958c4"]
    BB6["Block 6\n0x3958c8\n0x3958ec"]
    BB7["Block 7\n0x3958f0\n0x3958fc"]
    BB8["Block 8\n0x39590c\n0x395910"]
    BB9["Block 9\n0x395914\n0x395920"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395894 | 0x3958a8 | 0 | 2 |
| 1 | 0x3958f0 | 0x3958fc | 1 | 0 |
| 2 | 0x3958ac | 0x3958b4 | 1 | 2 |
| 3 | 0x395900 | 0x395908 | 1 | 1 |
| 4 | 0x3958b8 | 0x3958b8 | 1 | 2 |
| 5 | 0x3958bc | 0x3958c4 | 1 | 2 |
| 6 | 0x3958c8 | 0x3958ec | 1 | 0 |
| 7 | 0x3958f0 | 0x3958fc | 1 | 0 |
| 8 | 0x39590c | 0x395910 | 1 | 1 |
| 9 | 0x395914 | 0x395920 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x395894\n0x3958ab"]
    BB1["Block 1\n0x3958ac\n0x3958b7"]
    BB2["Block 2\n0x3958b8\n0x3958bb"]
    BB3["Block 3\n0x3958bc\n0x3958c7"]
    BB4["Block 4\n0x3958c8\n0x3958ef"]
    BB5["Block 5\n0x3958f0\n0x3958ff"]
    BB6["Block 6\n0x395900\n0x39590b"]
    BB7["Block 7\n0x39590c\n0x395913"]
    BB8["Block 8\n0x395914\n0x395923"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395894 | 0x3958ab | 6 |
| 1 | 0x3958ac | 0x3958b7 | 3 |
| 2 | 0x3958b8 | 0x3958bb | 1 |
| 3 | 0x3958bc | 0x3958c7 | 3 |
| 4 | 0x3958c8 | 0x3958ef | 10 |
| 5 | 0x3958f0 | 0x3958ff | 4 |
| 6 | 0x395900 | 0x39590b | 3 |
| 7 | 0x39590c | 0x395913 | 2 |
| 8 | 0x395914 | 0x395923 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 4 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | file | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x395924, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_begin_read_from_stdio["png_image_begin_read_from_stdio"]
    png_image_read_init_callee["png_image_read_init"]
    png_image_begin_read_from_stdio -->|"call"| png_image_read_init_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_begin_read_from_stdio -->|"call"| png_safe_execute_callee
    png_image_error_callee["png_image_error"]
    png_image_begin_read_from_stdio -->|"call"| png_image_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_read_init` | `—` | `0x395924` | `0x3958c0` | No | No |  |
| `png_safe_execute` | `—` | `0x32db70` | `0x3958ec` | No | Yes | png_safe_execute |
| `png_image_error` | `—` | `0x31f2f0` | `0x395920` | No | Yes | png_image_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a190` | — | — | INDIRECTION | No | Yes |
| `0x894e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_image_begin_read_from_stdio | — | WRITE | Yes | Yes |
