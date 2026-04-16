# Function: `png_image_begin_read_from_memory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395c4c` |
| **Signature** | `int png_image_begin_read_from_memory(png_imagep image, png_const_voidp memory, png_size_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x395c4c` .. `0x395d17` |

## Function Metadata

**Comment:**

pngread.c:1564
DWARF DIE: 176b5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395c4c
 * Signature: int png_image_begin_read_from_memory(png_imagep image, png_const_voidp memory, png_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_read_init @ 0x395924 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_const_voidp void * | typedef png_const_voidp void
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngread.c:1564
   DWARF DIE: 176b5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_begin_read_from_memory(png_imagep image,png_const_voidp memory,png_size_t size)

{
  int iVar1;
  char *error_message;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
    if ((memory != (png_const_voidp)0x0) && (size != 0)) {
      iVar1 = png_image_read_init(image);
      if (iVar1 == 0) {
        return 0;
      }
      image->opaque->memory = memory;
      image->opaque->size = size;
      image->opaque->png_ptr->io_ptr = image;
      image->opaque->png_ptr->read_data_fn = png_image_memory_read;
      iVar1 = png_safe_execute(image,png_image_read_header,image);
      return iVar1;
    }
    error_message = "png_image_begin_read_from_memory: invalid argument";
  }
  else {
    error_message = "png_image_begin_read_from_memory: incorrect PNG_IMAGE_VERSION";
  }
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395c68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x395c68` | **CBRANCH** | `` | `(ram, 0x395cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x395c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x395c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x395c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x395c74` | **CBRANCH** | `` | `(ram, 0x395cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x395c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x395c78` | **CBRANCH** | `` | `(ram, 0x395cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x395c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x395c7c` | **CBRANCH** | `` | `(ram, 0x395cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x395c84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x395924, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x395c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x395c88` | **CBRANCH** | `` | `(ram, 0x395cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x395c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 14 | `0x395c8c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x395c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x395c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x395ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 18 | `0x395ca0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x395cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 20 | `0x395cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x395cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 22 | `0x395cb4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x395cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 24 | `0x395cb8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x395cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x395cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x395cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 28 | `0x395cc0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x395cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 30 | `0x395cc4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x395cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 32 | `0x395cc8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x395d18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x395cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x395cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000022, 8), (...` | Direct function call |
| 35 | `0x395cd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x395cd8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x395cd8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x395a80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x395cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x395cec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x395cec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x395cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x395cf4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81638b, 8)` | Direct copy/assignment of a value |
| 43 | `0x395cf8` | **BRANCH** | `` | `(ram, 0x395d04, 1)` | Unconditional jump to target address |
| 44 | `0x395d00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816358, 8)` | Direct copy/assignment of a value |
| 45 | `0x395d04` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x395d14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x395d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x395d14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 104 | 221 | 117 |
| iVar1 | (register, 0x4000, 4) | ? | — | 149 | 223 | 74 |
| error_message | (unique, 0x23700, 8) | ? | — | 129 | 241 | 112 |
| error_message | (unique, 0x23700, 8) | ? | — | 155 | 241 | 86 |
| error_message | (register, 0x4008, 8) | ? | — | 149 | 241 | 92 |
| image | (register, 0x4000, 8) | ? | — | 25 | 294 | 269 |
| memory | (register, 0x4008, 8) | ? | — | 42 | 63 | 21 |
| size | (register, 0x4010, 8) | ? | — | 44 | 76 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| memory | typedef png_const_voidp void * | 1 |
| size | typedef png_size_t size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x395d04 | CALL@0x395d14 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395c4c | — |
| block_1 | BlockNode | B1 | 0x395cdc | — |
| block_2 | BlockNode | B2 | 0x395c6c | — |
| block_3 | BlockNode | B3 | 0x395cf0 | — |
| block_4 | BlockNode | B4 | 0x395c78 | — |
| block_5 | BlockNode | B5 | 0x395c7c | — |
| block_6 | BlockNode | B6 | 0x395c80 | — |
| block_7 | BlockNode | B7 | 0x395c8c | — |
| block_8 | BlockNode | B8 | 0x395cdc | — |
| block_9 | BlockNode | B9 | 0x395cfc | — |
| block_10 | BlockNode | B10 | 0x395d04 | — |
| stmt_0 | StmtNode | assignment | 0x395c68 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x395c68 | 1 |
| expr_3 | ExprNode | None (ram, 0x395cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x395c6c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x395c6c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x395c70 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x395c74 | 5 |
| expr_11 | ExprNode | None (ram, 0x395cf0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x395c78 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x395c78 | 7 |
| expr_15 | ExprNode | None (ram, 0x395cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x395c7c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x395c7c | 9 |
| expr_19 | ExprNode | None (ram, 0x395cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x395c84 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x395924, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x395c88 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x395c88 | 12 |
| expr_25 | ExprNode | None (ram, 0x395cdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x395c8c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x395c8c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x395c9c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x395c9c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x395ca0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x395ca0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x395cb0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x395cb0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x395cb4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x395cb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x395cb8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x395cb8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x395cbc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x395cbc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_54 | StmtNode | load | 0x395cc0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x395cc0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x395cc4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x395cc4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x395cc8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x395cc8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x395d18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x395cc8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x138, 8) | — | — |
| stmt_68 | StmtNode | call | 0x395cd8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_70 | StmtNode | return | 0x395cd8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x395cd8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x395cd8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x395a80, 8) | — | — |
| stmt_76 | StmtNode | return | 0x395cec | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x395cec | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x395cec | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | return | 0x395cec | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x395cf4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (const, 0x81638b, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x395cf8 | 43 |
| expr_87 | ExprNode | None (ram, 0x395d04, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x395d00 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (const, 0x816358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x395d04 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | call | 0x395d14 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | return | 0x395d14 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x395d14 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395c68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x395c68 | if ((unique, 0x31600, 1)) goto (ram, 0x395cdc, 1) |  | (ram, 0x395cdc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x395c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x395c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x395c70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x395c74 | if ((register, 0x108, 1)) goto (ram, 0x395cf0, 1) |  | (ram, 0x395cf0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x395c78 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x395c78 | if ((unique, 0x31600, 1)) goto (ram, 0x395cfc, 1) |  | (ram, 0x395cfc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x395c7c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x395c7c | if ((unique, 0x31600, 1)) goto (ram, 0x395cfc, 1) |  | (ram, 0x395cfc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x395c84 | (register, 0x4000, 4) = (ram, 0x395924, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x395924, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x395c88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x395c88 | if ((unique, 0x31500, 1)) goto (ram, 0x395cdc, 1) |  | (ram, 0x395cdc, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x395c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 14 | 0x395c8c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x395c9c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x395c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x395ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 18 | 0x395ca0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x395cb0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 20 | 0x395cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x395cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 22 | 0x395cb4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x395cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 24 | 0x395cb8 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x395cbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x395cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x140, 8) | inferred |
| 27 | 0x395cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 28 | 0x395cc0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x395cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 30 | 0x395cc4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x395cc8 | *((unique, 0xc200, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002a, 8) | exact |
| 32 | 0x395cc8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x395d18, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x395d18, 8) | inferred |
| 33 | 0x395cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x138, 8) | inferred |
| 34 | 0x395cd8 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x10000022, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000022, 8),... | inferred |
| 35 | 0x395cd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x395cd8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x395cd8 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x395a80, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x395a80, 8) | inferred |
| 38 | 0x395cec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x395cec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x395cec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x395cec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x395cf4 | (unique, 0x23700, 8) = copy((const, 0x81638b, 8)) | (unique, 0x23700, 8) | (const, 0x81638b, 8) | inferred |
| 43 | 0x395cf8 | branch((ram, 0x395d04, 1)) |  | (ram, 0x395d04, 1) | inferred |
| 44 | 0x395d00 | (unique, 0x23700, 8) = copy((const, 0x816358, 8)) | (unique, 0x23700, 8) | (const, 0x816358, 8) | inferred |
| 45 | 0x395d04 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x395d14 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x395d14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x395d14 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x395c4c\n0x395c68"]
    BB1["Block 1\n0x395cdc\n0x395cec"]
    BB2["Block 2\n0x395c6c\n0x395c74"]
    BB3["Block 3\n0x395cf0\n0x395cf8"]
    BB4["Block 4\n0x395c78\n0x395c78"]
    BB5["Block 5\n0x395c7c\n0x395c7c"]
    BB6["Block 6\n0x395c80\n0x395c88"]
    BB7["Block 7\n0x395c8c\n0x395cd8"]
    BB8["Block 8\n0x395cdc\n0x395cec"]
    BB9["Block 9\n0x395cfc\n0x395d00"]
    BB10["Block 10\n0x395d04\n0x395d14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395c4c | 0x395c68 | 0 | 2 |
| 1 | 0x395cdc | 0x395cec | 1 | 0 |
| 2 | 0x395c6c | 0x395c74 | 1 | 2 |
| 3 | 0x395cf0 | 0x395cf8 | 1 | 1 |
| 4 | 0x395c78 | 0x395c78 | 1 | 2 |
| 5 | 0x395c7c | 0x395c7c | 1 | 2 |
| 6 | 0x395c80 | 0x395c88 | 1 | 2 |
| 7 | 0x395c8c | 0x395cd8 | 1 | 0 |
| 8 | 0x395cdc | 0x395cec | 1 | 0 |
| 9 | 0x395cfc | 0x395d00 | 2 | 1 |
| 10 | 0x395d04 | 0x395d14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x395c4c\n0x395c6b"]
    BB1["Block 1\n0x395c6c\n0x395c77"]
    BB2["Block 2\n0x395c78\n0x395c7b"]
    BB3["Block 3\n0x395c7c\n0x395c7f"]
    BB4["Block 4\n0x395c80\n0x395c8b"]
    BB5["Block 5\n0x395c8c\n0x395cdb"]
    BB6["Block 6\n0x395cdc\n0x395cef"]
    BB7["Block 7\n0x395cf0\n0x395cfb"]
    BB8["Block 8\n0x395cfc\n0x395d03"]
    BB9["Block 9\n0x395d04\n0x395d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395c4c | 0x395c6b | 8 |
| 1 | 0x395c6c | 0x395c77 | 3 |
| 2 | 0x395c78 | 0x395c7b | 1 |
| 3 | 0x395c7c | 0x395c7f | 1 |
| 4 | 0x395c80 | 0x395c8b | 3 |
| 5 | 0x395c8c | 0x395cdb | 20 |
| 6 | 0x395cdc | 0x395cef | 5 |
| 7 | 0x395cf0 | 0x395cfb | 3 |
| 8 | 0x395cfc | 0x395d03 | 2 |
| 9 | 0x395d04 | 0x395d17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 4 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | memory | typedef png_const_voidp void * |
| parameter | size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x395924, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
    png_image_begin_read_from_memory["png_image_begin_read_from_memory"]
    png_image_read_init_callee["png_image_read_init"]
    png_image_begin_read_from_memory -->|"call"| png_image_read_init_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_begin_read_from_memory -->|"call"| png_safe_execute_callee
    png_image_error_callee["png_image_error"]
    png_image_begin_read_from_memory -->|"call"| png_image_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_read_init` | `—` | `0x395924` | `0x395c84` | No | No |  |
| `png_safe_execute` | `—` | `0x32db70` | `0x395cd8` | No | Yes | png_safe_execute |
| `png_image_error` | `—` | `0x31f2f0` | `0x395d14` | No | Yes | png_image_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a1b0` | — | — | INDIRECTION | No | Yes |
| `0x894f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_image_begin_read_from_memory | — | WRITE | Yes | Yes |
