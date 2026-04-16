# Function: `png_image_begin_read_from_file`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395b78` |
| **Signature** | `int png_image_begin_read_from_file(png_imagep image, char * file_name)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x395b78` .. `0x395c4b` |

## Function Metadata

**Comment:**

pngread.c:1496
DWARF DIE: 176b0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395b78
 * Signature: int png_image_begin_read_from_file(png_imagep image, char * file_name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: png_image_read_init @ 0x395924 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: strerror @ 0x3257e0 | <EXTERNAL>
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* pngread.c:1496
   DWARF DIE: 176b0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_begin_read_from_file(png_imagep image,char *file_name)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  char *error_message;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
    if (file_name == (char *)0x0) {
      error_message = "png_image_begin_read_from_file: invalid argument";
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: FILE * fp@[???] */
      __stream = fopen(file_name,"rb");
      if (__stream != (FILE *)0x0) {
        iVar1 = png_image_read_init(image);
        if (iVar1 == 0) {
          fclose(__stream);
          return 0;
        }
        image->opaque->png_ptr->io_ptr = __stream;
        image->opaque->field_0x28 = image->opaque->field_0x28 | 2;
        iVar1 = png_safe_execute(image,png_image_read_header,image);
        return iVar1;
      }
      piVar2 = (int *)__errno();
      error_message = strerror(*piVar2);
    }
  }
  else {
    error_message = "png_image_begin_read_from_file: incorrect PNG_IMAGE_VERSION";
  }
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395b88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x395b88` | **CBRANCH** | `` | `(ram, 0x395c3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x395b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x395b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x395b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x395b94` | **CBRANCH** | `` | `(ram, 0x395bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x395b98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x395b98` | **CBRANCH** | `` | `(ram, 0x395c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x395bac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4008, 8), (unique, 0x1000004d, 8)` | Direct function call |
| 9 | `0x395bac` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 10 | `0x395bb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x395bb4` | **CBRANCH** | `` | `(ram, 0x395c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x395bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x395924, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x395bc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x395bc0` | **CBRANCH** | `` | `(ram, 0x395c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x395bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 16 | `0x395bc4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x395bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 18 | `0x395bd4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x395bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x395bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x395be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 22 | `0x395be0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x395be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x395be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x395be8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 26 | `0x395bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 27 | `0x395bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x395bf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000045, 8), (...` | Direct function call |
| 29 | `0x395bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x395bf8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 31 | `0x395bf8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x395a80, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x395c00` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81631c, 8)` | Direct copy/assignment of a value |
| 33 | `0x395c04` | **BRANCH** | `` | `(ram, 0x395c24, 1)` | Unconditional jump to target address |
| 34 | `0x395c0c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8162eb, 8)` | Direct copy/assignment of a value |
| 35 | `0x395c10` | **BRANCH** | `` | `(ram, 0x395c24, 1)` | Unconditional jump to target address |
| 36 | `0x395c14` | **CALL** | `(unique, 0x1000008e, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 37 | `0x395c14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 38 | `0x395c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 39 | `0x395c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257e0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 40 | `0x395c24` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x395c30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x395c30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x395c30` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 44 | `0x395c38` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x395c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x395c48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x395c48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x395c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 20 | 402 | 382 |
| file_name | (register, 0x4008, 8) | ? | — | 37 | 50 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 98 | 277 | 179 |
| iVar1 | (register, 0x4000, 4) | ? | — | 142 | 279 | 137 |
| __stream | (register, 0x4000, 8) | ? | — | 50 | 102 | 52 |
| piVar2 | (register, 0x4000, 8) | ? | — | 123 | 408 | 285 |
| error_message | (unique, 0x23700, 8) | ? | — | 148 | 308 | 160 |
| error_message | (register, 0x4000, 8) | ? | — | 126 | 308 | 182 |
| error_message | (register, 0x4008, 8) | ? | — | 142 | 308 | 166 |
| error_message | (register, 0x4008, 8) | ? | — | 160 | 308 | 148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| file_name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x395c24 | CALL@0x395c30 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395b78 | — |
| block_1 | BlockNode | B1 | 0x395c3c | — |
| block_2 | BlockNode | B2 | 0x395b8c | — |
| block_3 | BlockNode | B3 | 0x395bfc | — |
| block_4 | BlockNode | B4 | 0x395b98 | — |
| block_5 | BlockNode | B5 | 0x395c08 | — |
| block_6 | BlockNode | B6 | 0x395b9c | — |
| block_7 | BlockNode | B7 | 0x395bb8 | — |
| block_8 | BlockNode | B8 | 0x395bc4 | — |
| block_9 | BlockNode | B9 | 0x395c34 | — |
| block_10 | BlockNode | B10 | 0x395c14 | — |
| block_11 | BlockNode | B11 | 0x395c24 | — |
| stmt_0 | StmtNode | assignment | 0x395b88 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x395b88 | 1 |
| expr_3 | ExprNode | None (ram, 0x395c3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x395b8c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x395b8c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x395b90 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x395b94 | 5 |
| expr_11 | ExprNode | None (ram, 0x395bfc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x395b98 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x395b98 | 7 |
| expr_15 | ExprNode | None (ram, 0x395c08, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x395bac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x395bac | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (const, 0x83e378, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x395bb4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x395bb4 | 11 |
| expr_23 | ExprNode | None (ram, 0x395c14, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x395bbc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x395924, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x395bc0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x395bc0 | 14 |
| expr_29 | ExprNode | None (ram, 0x395c34, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x395bc4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x395bc4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x395bd4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x395bd4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x395bdc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x395bdc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_42 | StmtNode | load | 0x395be0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x395be0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x395be4 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x395be4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x395be8 | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_52 | StmtNode | store | 0x395bec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x395bec | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | call | 0x395bf8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_58 | StmtNode | return | 0x395bf8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x395bf8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x395bf8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x395a80, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x395c00 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x81631c, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x395c04 | 33 |
| expr_67 | ExprNode | None (ram, 0x395c24, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x395c0c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (const, 0x8162eb, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x395c10 | 35 |
| expr_71 | ExprNode | None (ram, 0x395c24, 1) | — | — |
| stmt_72 | StmtNode | call | 0x395c14 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008e, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x395c14 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_76 | StmtNode | load | 0x395c18 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | call | 0x395c1c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x3257e0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x395c24 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_82 | StmtNode | call | 0x395c30 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | return | 0x395c30 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x395c30 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x395c38 | 44 |
| expr_89 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x395c48 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x395c48 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x395c48 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | return | 0x395c48 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395b88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x395b88 | if ((unique, 0x31600, 1)) goto (ram, 0x395c3c, 1) |  | (ram, 0x395c3c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x395b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x395b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x395b90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x395b94 | if ((register, 0x108, 1)) goto (ram, 0x395bfc, 1) |  | (ram, 0x395bfc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x395b98 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x395b98 | if ((unique, 0x31600, 1)) goto (ram, 0x395c08, 1) |  | (ram, 0x395c08, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x395bac | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4008, 8), (unique, 0x1000004d, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4008, 8), (unique, 0x1000004d, 8) | inferred |
| 9 | 0x395bac | (unique, 0x1000004d, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000004d, 8) | (const, 0x83e378, 8) | inferred |
| 10 | 0x395bb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x395bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x395c14, 1) |  | (ram, 0x395c14, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x395bbc | (register, 0x4000, 4) = (ram, 0x395924, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x395924, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x395bc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x395bc0 | if ((unique, 0x31500, 1)) goto (ram, 0x395c34, 1) |  | (ram, 0x395c34, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x395bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 16 | 0x395bc4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x395bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 18 | 0x395bd4 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x395bdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 20 | 0x395bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x140, 8) | inferred |
| 21 | 0x395be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 22 | 0x395be0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x395be4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x395be4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 25 | 0x395be8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 26 | 0x395bec | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 27 | 0x395bec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 28 | 0x395bf8 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x10000045, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000045, 8),... | inferred |
| 29 | 0x395bf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x395bf8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x395bf8 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x395a80, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x395a80, 8) | inferred |
| 32 | 0x395c00 | (register, 0x4008, 8) = copy((const, 0x81631c, 8)) | (register, 0x4008, 8) | (const, 0x81631c, 8) | inferred |
| 33 | 0x395c04 | branch((ram, 0x395c24, 1)) |  | (ram, 0x395c24, 1) | inferred |
| 34 | 0x395c0c | (unique, 0x23700, 8) = copy((const, 0x8162eb, 8)) | (unique, 0x23700, 8) | (const, 0x8162eb, 8) | inferred |
| 35 | 0x395c10 | branch((ram, 0x395c24, 1)) |  | (ram, 0x395c24, 1) | inferred |
| 36 | 0x395c14 | (unique, 0x1000008e, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000008e, 8) | (ram, 0x32cef0, 8) | inferred |
| 37 | 0x395c14 | (register, 0x4000, 8) = cast((unique, 0x1000008e, 8)) | (register, 0x4000, 8) | (unique, 0x1000008e, 8) | inferred |
| 38 | 0x395c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 39 | 0x395c1c | (register, 0x4000, 8) = (ram, 0x3257e0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3257e0, 8), (unique, 0x48f00, 4) | inferred |
| 40 | 0x395c24 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x395c30 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x395c30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x395c30 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 44 | 0x395c38 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x395c48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x395c48 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x395c48 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x395c48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x395b78\n0x395b88"]
    BB1["Block 1\n0x395c3c\n0x395c48"]
    BB2["Block 2\n0x395b8c\n0x395b94"]
    BB3["Block 3\n0x395bfc\n0x395c04"]
    BB4["Block 4\n0x395b98\n0x395b98"]
    BB5["Block 5\n0x395c08\n0x395c10"]
    BB6["Block 6\n0x395b9c\n0x395bb4"]
    BB7["Block 7\n0x395bb8\n0x395bc0"]
    BB8["Block 8\n0x395bc4\n0x395bf8"]
    BB9["Block 9\n0x395c34\n0x395c48"]
    BB10["Block 10\n0x395c14\n0x395c20"]
    BB11["Block 11\n0x395c24\n0x395c30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395b78 | 0x395b88 | 0 | 2 |
| 1 | 0x395c3c | 0x395c48 | 1 | 0 |
| 2 | 0x395b8c | 0x395b94 | 1 | 2 |
| 3 | 0x395bfc | 0x395c04 | 1 | 1 |
| 4 | 0x395b98 | 0x395b98 | 1 | 2 |
| 5 | 0x395c08 | 0x395c10 | 1 | 1 |
| 6 | 0x395b9c | 0x395bb4 | 1 | 2 |
| 7 | 0x395bb8 | 0x395bc0 | 1 | 2 |
| 8 | 0x395bc4 | 0x395bf8 | 1 | 0 |
| 9 | 0x395c34 | 0x395c48 | 1 | 0 |
| 10 | 0x395c14 | 0x395c20 | 1 | 1 |
| 11 | 0x395c24 | 0x395c30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x395b78\n0x395b8b"]
    BB1["Block 1\n0x395b8c\n0x395b97"]
    BB2["Block 2\n0x395b98\n0x395b9b"]
    BB3["Block 3\n0x395b9c\n0x395bb7"]
    BB4["Block 4\n0x395bb8\n0x395bc3"]
    BB5["Block 5\n0x395bc4\n0x395bfb"]
    BB6["Block 6\n0x395bfc\n0x395c07"]
    BB7["Block 7\n0x395c08\n0x395c13"]
    BB8["Block 8\n0x395c14\n0x395c23"]
    BB9["Block 9\n0x395c24\n0x395c33"]
    BB10["Block 10\n0x395c34\n0x395c3b"]
    BB11["Block 11\n0x395c3c\n0x395c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395b78 | 0x395b8b | 5 |
| 1 | 0x395b8c | 0x395b97 | 3 |
| 2 | 0x395b98 | 0x395b9b | 1 |
| 3 | 0x395b9c | 0x395bb7 | 7 |
| 4 | 0x395bb8 | 0x395bc3 | 3 |
| 5 | 0x395bc4 | 0x395bfb | 14 |
| 6 | 0x395bfc | 0x395c07 | 3 |
| 7 | 0x395c08 | 0x395c13 | 3 |
| 8 | 0x395c14 | 0x395c23 | 4 |
| 9 | 0x395c24 | 0x395c33 | 4 |
| 10 | 0x395c34 | 0x395c3b | 2 |
| 11 | 0x395c3c | 0x395c4b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | file_name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x395924, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32cef0, 8) |
| call_arg | callee: (ram, 0x3257e0, 8) |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_begin_read_from_file["png_image_begin_read_from_file"]
    fopen_callee["fopen"]
    png_image_begin_read_from_file -->|"call"| fopen_callee
    png_image_read_init_callee["png_image_read_init"]
    png_image_begin_read_from_file -->|"call"| png_image_read_init_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_begin_read_from_file -->|"call"| png_safe_execute_callee
    __errno_callee["__errno"]
    png_image_begin_read_from_file -->|"call"| __errno_callee
    strerror_callee["strerror"]
    png_image_begin_read_from_file -->|"call"| strerror_callee
    png_image_error_callee["png_image_error"]
    png_image_begin_read_from_file -->|"call"| png_image_error_callee
    fclose_callee["fclose"]
    png_image_begin_read_from_file -->|"call"| fclose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x395bac` | No | Yes | fopen |
| `png_image_read_init` | `—` | `0x395924` | `0x395bbc` | No | No |  |
| `png_safe_execute` | `—` | `0x32db70` | `0x395bf8` | No | Yes | png_safe_execute |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x395c14` | No | Yes | __errno |
| `strerror` | `<EXTERNAL>` | `0x3257e0` | `0x395c1c` | No | Yes | strerror |
| `png_image_error` | `—` | `0x31f2f0` | `0x395c30` | No | Yes | png_image_error |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x395c38` | No | Yes | fclose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a1a8` | — | — | INDIRECTION | No | Yes |
| `0x894ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_image_begin_read_from_file | — | WRITE | Yes | Yes |
