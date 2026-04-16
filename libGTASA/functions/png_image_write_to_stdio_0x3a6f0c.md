# Function: `png_image_write_to_stdio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6f0c` |
| **Signature** | `int png_image_write_to_stdio(png_imagep image, FILE * file, int convert_to_8bit, void * buffer, png_int_32 row_stride, void * colormap)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x3a6f0c` .. `0x3a6fff` |

## Function Metadata

**Comment:**

pngwrite.c:2280
DWARF DIE: 1893b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6f0c
 * Signature: int png_image_write_to_stdio(png_imagep image, FILE * file, int convert_to_8bit, void * buffer, png_int_32 row_stride, void * colormap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_write_init @ 0x3a6da8 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_image_free @ 0x32e760 | (global)
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

/* pngwrite.c:2280
   DWARF DIE: 1893b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_write_to_stdio
              (png_imagep image,FILE *file,int convert_to_8bit,void *buffer,png_int_32 row_stride,
              void *colormap)

{
  int iVar1;
  char *error_message;
  png_imagep local_98;
  void *pvStack_90;
  png_int_32 local_88;
  void *local_80;
  int local_78;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
    if ((file != (FILE *)0x0) && (buffer != (void *)0x0)) {
      iVar1 = png_image_write_init(image);
      if (iVar1 == 0) {
        return 0;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: int result@[???]
                       Unresolved local var: png_image_write_control display@[???] */
      image->opaque->png_ptr->io_ptr = file;
      memset(&local_98,0,0x58);
      local_98 = image;
      pvStack_90 = buffer;
      local_88 = row_stride;
      local_80 = colormap;
      local_78 = convert_to_8bit;
      iVar1 = png_safe_execute(image,png_image_write_main,&local_98);
      png_image_free(image);
      return iVar1;
    }
    error_message = "png_image_write_to_stdio: invalid argument";
  }
  else {
    error_message = "png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION";
  }
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a6f3c` | **CBRANCH** | `` | `(ram, 0x3a6fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a6f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x3a6f48` | **CBRANCH** | `` | `(ram, 0x3a6fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a6f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3a6f4c` | **CBRANCH** | `` | `(ram, 0x3a6fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a6f50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3a6f50` | **CBRANCH** | `` | `(ram, 0x3a6fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a6f58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a6da8, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3a6f5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3a6f5c` | **CBRANCH** | `` | `(ram, 0x3a6fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a6f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 14 | `0x3a6f60` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a6f64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a6f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 17 | `0x3a6f70` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a6f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 19 | `0x3a6f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a6f78` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 21 | `0x3a6f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a6f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8), (...` | Direct function call |
| 23 | `0x3a6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000077, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3a6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000007f, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000087, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000008b, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3a6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000093, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a6f9c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x3a7000, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a6f9c` | **COPY** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x3a6f9c` | **COPY** | `(unique, 0x1000007f, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 31 | `0x3a6f9c` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 32 | `0x3a6f9c` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 33 | `0x3a6f9c` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 34 | `0x3a6fa8` | **CALL** | `` | `(ram, 0x32e760, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3a6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x3a6fcc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3a6fcc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 43 | `0x3a6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3a6fcc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x3a6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x3a6fd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x818174, 8)` | Direct copy/assignment of a value |
| 47 | `0x3a6fd8` | **BRANCH** | `` | `(ram, 0x3a6fe4, 1)` | Unconditional jump to target address |
| 48 | `0x3a6fe0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x818149, 8)` | Direct copy/assignment of a value |
| 49 | `0x3a6fe4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3a6ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x3a6ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 52 | `0x3a6ffc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x1000008b, 8) | ? | — | 427 | 515 | 88 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 427 | 428 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 428 | 428 | 0 |
| local_78 | (unique, 0x10000093, 4) | ? | — | 434 | 516 | 82 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 434 | 435 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 435 | 435 | 0 |
| local_98 | (unique, 0x10000077, 8) | ? | — | 406 | 512 | 106 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 406 | 407 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 407 | 407 | 0 |
| local_88 | (unique, 0x10000087, 4) | ? | — | 420 | 514 | 94 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 420 | 421 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 421 | 421 | 0 |
| pvStack_90 | (unique, 0x1000007f, 8) | ? | — | 413 | 513 | 100 |
| pvStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 413 | 414 | 1 |
| pvStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 414 | 414 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 61 | 62 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 111 | 497 | 386 |
| iVar1 | (register, 0x4000, 4) | ? | — | 193 | 316 | 123 |
| error_message | (unique, 0x23700, 8) | ? | — | 157 | 340 | 183 |
| error_message | (unique, 0x23700, 8) | ? | — | 199 | 340 | 141 |
| error_message | (register, 0x4008, 8) | ? | — | 193 | 340 | 147 |
| image | (register, 0x4000, 8) | ? | — | 38 | 512 | 474 |
| file | (register, 0x4008, 8) | ? | — | 55 | 79 | 24 |
| convert_to_8bit | (register, 0x4010, 4) | ? | — | 516 | 516 | 0 |
| buffer | (register, 0x4018, 8) | ? | — | 57 | 513 | 456 |
| row_stride | (register, 0x4020, 4) | ? | — | 514 | 514 | 0 |
| colormap | (register, 0x4028, 8) | ? | — | 515 | 515 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| file | FILE * | 1 |
| convert_to_8bit | int | 1 |
| buffer | void * | 1 |
| row_stride | typedef png_int_32 sdword | 1 |
| colormap | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a6fe4 | CALL@0x3a6ffc |

### SSA Def-Use Graph

Nodes: 27 | Edges: 52

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6f0c | — |
| block_1 | BlockNode | B1 | 0x3a6fb0 | — |
| block_2 | BlockNode | B2 | 0x3a6f40 | — |
| block_3 | BlockNode | B3 | 0x3a6fd0 | — |
| block_4 | BlockNode | B4 | 0x3a6f4c | — |
| block_5 | BlockNode | B5 | 0x3a6f50 | — |
| block_6 | BlockNode | B6 | 0x3a6f54 | — |
| block_7 | BlockNode | B7 | 0x3a6f60 | — |
| block_8 | BlockNode | B8 | 0x3a6fb0 | — |
| block_9 | BlockNode | B9 | 0x3a6fdc | — |
| block_10 | BlockNode | B10 | 0x3a6fe4 | — |
| stmt_0 | StmtNode | assignment | 0x3a6f3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6f3c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a6f40 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6f40 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a6f44 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a6f48 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a6fd0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6f4c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a6f4c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a6fdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6f50 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a6f50 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a6fdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3a6f58 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3a6da8, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a6f5c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3a6f5c | 12 |
| expr_25 | ExprNode | None (ram, 0x3a6fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3a6f60 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a6f60 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a6f64 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3a6f70 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a6f70 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a6f74 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a6f74 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3a6f78 | 20 |
| expr_41 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x58, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a6f84 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3a6f9c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x3a6f9c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10000077, 8), (const, 0x6f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a6f9c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000007f, 8), (const, 0x6f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a6f9c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000087, 4), (const, 0x6f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a6f9c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000008b, 8), (const, 0x6f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a6f9c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000093, 4), (const, 0x6f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a6f9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x3a7000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a6f9c | 29 |
| expr_59 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a6f9c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a6f9c | 31 |
| expr_63 | ExprNode | (unique, 0x10000087, 4) (register, 0x4020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a6f9c | 32 |
| expr_65 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4028, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a6f9c | 33 |
| expr_67 | ExprNode | (unique, 0x10000093, 4) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3a6fa8 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e760, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a6fa8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x73, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a6fa8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x73, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a6fa8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a6fa8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x73, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a6fa8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3a6fcc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a6fcc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a6fcc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | return | 0x3a6fcc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a6fcc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | return | 0x3a6fcc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a6fd4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (const, 0x818174, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3a6fd8 | 47 |
| expr_95 | ExprNode | None (ram, 0x3a6fe4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a6fe0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (const, 0x818149, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a6fe4 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x3a6ffc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | return | 0x3a6ffc | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a6ffc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6f3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6f3c | if ((unique, 0x31600, 1)) goto (ram, 0x3a6fb0, 1) |  | (ram, 0x3a6fb0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a6f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3a6f44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3a6f48 | if ((register, 0x108, 1)) goto (ram, 0x3a6fd0, 1) |  | (ram, 0x3a6fd0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3a6f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a6f4c | if ((unique, 0x31600, 1)) goto (ram, 0x3a6fdc, 1) |  | (ram, 0x3a6fdc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a6f50 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a6f50 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6fdc, 1) |  | (ram, 0x3a6fdc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3a6f58 | (register, 0x4000, 4) = (ram, 0x3a6da8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3a6da8, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3a6f5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a6f5c | if ((unique, 0x31500, 1)) goto (ram, 0x3a6fb0, 1) |  | (ram, 0x3a6fb0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3a6f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 14 | 0x3a6f60 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3a6f64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 16 | 0x3a6f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 17 | 0x3a6f70 | (unique, 0x10000066, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3a6f74 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 19 | 0x3a6f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x140, 8) | inferred |
| 20 | 0x3a6f78 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x58, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 21 | 0x3a6f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 22 | 0x3a6f9c | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x1000003b, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8),... | inferred |
| 23 | 0x3a6f9c | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10000077, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000077, 8), (const, 0x6f, 4) | inferred |
| 24 | 0x3a6f9c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000007f, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000007f, 8), (const, 0x6f, 4) | inferred |
| 25 | 0x3a6f9c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000087, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000087, 4), (const, 0x6f, 4) | inferred |
| 26 | 0x3a6f9c | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000008b, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000008b, 8), (const, 0x6f, 4) | inferred |
| 27 | 0x3a6f9c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000093, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000093, 4), (const, 0x6f, 4) | inferred |
| 28 | 0x3a6f9c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x3a7000, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x3a7000, 8) | inferred |
| 29 | 0x3a6f9c | (unique, 0x10000077, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x3a6f9c | (unique, 0x1000007f, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000007f, 8) | (register, 0x4018, 8) | inferred |
| 31 | 0x3a6f9c | (unique, 0x10000087, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000087, 4) | (register, 0x4020, 4) | inferred |
| 32 | 0x3a6f9c | (unique, 0x1000008b, 8) = copy((register, 0x4028, 8)) | (unique, 0x1000008b, 8) | (register, 0x4028, 8) | inferred |
| 33 | 0x3a6f9c | (unique, 0x10000093, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000093, 4) | (register, 0x4010, 4) | inferred |
| 34 | 0x3a6fa8 | (ram, 0x32e760, 8)((register, 0x4000, 8)) |  | (ram, 0x32e760, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3a6fa8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x73, 4) | inferred |
| 36 | 0x3a6fa8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x73, 4) | inferred |
| 37 | 0x3a6fa8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x73, 4) | inferred |
| 38 | 0x3a6fa8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x73, 4) | inferred |
| 39 | 0x3a6fa8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | inferred |
| 40 | 0x3a6fcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x3a6fcc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x3a6fcc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 43 | 0x3a6fcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3a6fcc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x3a6fcc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x3a6fd4 | (unique, 0x23700, 8) = copy((const, 0x818174, 8)) | (unique, 0x23700, 8) | (const, 0x818174, 8) | inferred |
| 47 | 0x3a6fd8 | branch((ram, 0x3a6fe4, 1)) |  | (ram, 0x3a6fe4, 1) | inferred |
| 48 | 0x3a6fe0 | (unique, 0x23700, 8) = copy((const, 0x818149, 8)) | (unique, 0x23700, 8) | (const, 0x818149, 8) | inferred |
| 49 | 0x3a6fe4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x3a6ffc | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x3a6ffc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x3a6ffc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6f0c\n0x3a6f3c"]
    BB1["Block 1\n0x3a6fb0\n0x3a6fcc"]
    BB2["Block 2\n0x3a6f40\n0x3a6f48"]
    BB3["Block 3\n0x3a6fd0\n0x3a6fd8"]
    BB4["Block 4\n0x3a6f4c\n0x3a6f4c"]
    BB5["Block 5\n0x3a6f50\n0x3a6f50"]
    BB6["Block 6\n0x3a6f54\n0x3a6f5c"]
    BB7["Block 7\n0x3a6f60\n0x3a6fcc"]
    BB8["Block 8\n0x3a6fb0\n0x3a6fcc"]
    BB9["Block 9\n0x3a6fdc\n0x3a6fe0"]
    BB10["Block 10\n0x3a6fe4\n0x3a6ffc"]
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
| 0 | 0x3a6f0c | 0x3a6f3c | 0 | 2 |
| 1 | 0x3a6fb0 | 0x3a6fcc | 1 | 0 |
| 2 | 0x3a6f40 | 0x3a6f48 | 1 | 2 |
| 3 | 0x3a6fd0 | 0x3a6fd8 | 1 | 1 |
| 4 | 0x3a6f4c | 0x3a6f4c | 1 | 2 |
| 5 | 0x3a6f50 | 0x3a6f50 | 1 | 2 |
| 6 | 0x3a6f54 | 0x3a6f5c | 1 | 2 |
| 7 | 0x3a6f60 | 0x3a6fcc | 1 | 0 |
| 8 | 0x3a6fb0 | 0x3a6fcc | 1 | 0 |
| 9 | 0x3a6fdc | 0x3a6fe0 | 2 | 1 |
| 10 | 0x3a6fe4 | 0x3a6ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6f0c\n0x3a6f3f"]
    BB1["Block 1\n0x3a6f40\n0x3a6f4b"]
    BB2["Block 2\n0x3a6f4c\n0x3a6f4f"]
    BB3["Block 3\n0x3a6f50\n0x3a6f53"]
    BB4["Block 4\n0x3a6f54\n0x3a6f5f"]
    BB5["Block 5\n0x3a6f60\n0x3a6faf"]
    BB6["Block 6\n0x3a6fb0\n0x3a6fb3"]
    BB7["Block 7\n0x3a6fb4\n0x3a6fcf"]
    BB8["Block 8\n0x3a6fd0\n0x3a6fdb"]
    BB9["Block 9\n0x3a6fdc\n0x3a6fe3"]
    BB10["Block 10\n0x3a6fe4\n0x3a6fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6f0c | 0x3a6f3f | 13 |
| 1 | 0x3a6f40 | 0x3a6f4b | 3 |
| 2 | 0x3a6f4c | 0x3a6f4f | 1 |
| 3 | 0x3a6f50 | 0x3a6f53 | 1 |
| 4 | 0x3a6f54 | 0x3a6f5f | 3 |
| 5 | 0x3a6f60 | 0x3a6faf | 20 |
| 6 | 0x3a6fb0 | 0x3a6fb3 | 1 |
| 7 | 0x3a6fb4 | 0x3a6fcf | 7 |
| 8 | 0x3a6fd0 | 0x3a6fdb | 3 |
| 9 | 0x3a6fdc | 0x3a6fe3 | 2 |
| 10 | 0x3a6fe4 | 0x3a6fff | 7 |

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
| parameter | file | FILE * |
| parameter | convert_to_8bit | int |
| parameter | buffer | void * |
| parameter | row_stride | typedef png_int_32 sdword |
| parameter | colormap | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a6da8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| call_arg | callee: (ram, 0x32e760, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_write_to_stdio["png_image_write_to_stdio"]
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> png_image_write_to_stdio
    png_image_write_init_callee["png_image_write_init"]
    png_image_write_to_stdio -->|"call"| png_image_write_init_callee
    memset_callee["memset"]
    png_image_write_to_stdio -->|"call"| memset_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_write_to_stdio -->|"call"| png_safe_execute_callee
    png_image_free_callee["png_image_free"]
    png_image_write_to_stdio -->|"call"| png_image_free_callee
    png_image_error_callee["png_image_error"]
    png_image_write_to_stdio -->|"call"| png_image_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_to_file` | `—` | `0x3a791c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` | `0x3a6f58` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a6f78` | No | Yes | memset |
| `png_safe_execute` | `—` | `0x32db70` | `0x3a6f9c` | No | Yes | png_safe_execute |
| `png_image_free` | `—` | `0x32e760` | `0x3a6fa8` | No | Yes | png_image_free |
| `png_image_error` | `—` | `0x31f2f0` | `0x3a6ffc` | No | Yes | png_image_error |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a7a8` | — | — | INDIRECTION | No | Yes |
| `0x896778` | — | — | DATA | No | Yes |
| `0x3a7994` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
