# Function: `png_image_write_to_file`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a791c` |
| **Signature** | `int png_image_write_to_file(png_imagep image, char * file_name, int convert_to_8bit, void * buffer, png_int_32 row_stride, void * colormap)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3a791c` .. `0x3a7a63` |

## Function Metadata

**Comment:**

pngwrite.c:2329
DWARF DIE: 189a8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a791c
 * Signature: int png_image_write_to_file(png_imagep image, char * file_name, int convert_to_8bit, void * buffer, png_int_32 row_stride, void * colormap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: png_image_write_to_stdio @ 0x3a6f0c | (global)
 * CALLEE: fflush @ 0x32d620 | <EXTERNAL>
 * CALLEE: ferror @ 0x331200 | <EXTERNAL>
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: remove @ 0x31e7e0 | <EXTERNAL>
 * CALLEE: strerror @ 0x3257e0 | <EXTERNAL>
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 * TYPE: int * | int
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 */

/* pngwrite.c:2329
   DWARF DIE: 189a8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_write_to_file
              (png_imagep image,char *file_name,int convert_to_8bit,void *buffer,
              png_int_32 row_stride,void *colormap)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  char *error_message;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
    if ((file_name == (char *)0x0) || (buffer == (void *)0x0)) {
      error_message = "png_image_write_to_file: invalid argument";
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: FILE * fp@[???] */
      __stream = fopen(file_name,"wb");
      if (__stream == (FILE *)0x0) {
        piVar2 = (int *)__errno();
        iVar1 = *piVar2;
      }
      else {
        iVar1 = png_image_write_to_stdio
                          (image,(FILE *)__stream,convert_to_8bit,buffer,row_stride,colormap);
        if (iVar1 == 0) {
          fclose(__stream);
          remove(file_name);
          return 0;
        }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int error@[???] */
        iVar1 = fflush(__stream);
        if ((iVar1 == 0) && (iVar1 = ferror(__stream), iVar1 == 0)) {
          iVar1 = fclose(__stream);
          if (iVar1 == 0) {
            return 1;
          }
          piVar2 = (int *)__errno();
          iVar1 = *piVar2;
        }
        else {
          piVar2 = (int *)__errno();
          iVar1 = *piVar2;
          fclose(__stream);
        }
        remove(file_name);
      }
      error_message = strerror(iVar1);
    }
  }
  else {
    error_message = "png_image_write_to_file: incorrect PNG_IMAGE_VERSION";
  }
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a794c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a794c` | **CBRANCH** | `` | `(ram, 0x3a7a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a7950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a7950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a7954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x3a7958` | **CBRANCH** | `` | `(ram, 0x3a79d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a795c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3a795c` | **CBRANCH** | `` | `(ram, 0x3a79e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a7960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3a7960` | **CBRANCH** | `` | `(ram, 0x3a79e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a7970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4008, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 11 | `0x3a7970` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a7978` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3a7978` | **CBRANCH** | `` | `(ram, 0x3a79ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3a7994` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a6f0c, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8), (...` | Direct function call |
| 15 | `0x3a7994` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x3a7998` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3a7998` | **CBRANCH** | `` | `(ram, 0x3a7a18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a79a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d620, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x3a79a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3a79a4` | **CBRANCH** | `` | `(ram, 0x3a79b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a79ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x3a79b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x3a79b0` | **CBRANCH** | `` | `(ram, 0x3a7a44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a79b4` | **CALL** | `(unique, 0x100000ab, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 25 | `0x3a79b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 26 | `0x3a79b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 27 | `0x3a79c0` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x3a79c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3a79c8` | **CALL** | `` | `(ram, 0x31e7e0, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x3a79d0` | **BRANCH** | `` | `(ram, 0x3a79f4, 1)` | Unconditional jump to target address |
| 31 | `0x3a79d8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8181d4, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a79dc` | **BRANCH** | `` | `(ram, 0x3a79fc, 1)` | Unconditional jump to target address |
| 33 | `0x3a79e4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8181aa, 8)` | Direct copy/assignment of a value |
| 34 | `0x3a79e8` | **BRANCH** | `` | `(ram, 0x3a79fc, 1)` | Unconditional jump to target address |
| 35 | `0x3a79ec` | **CALL** | `(unique, 0x1000009b, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 36 | `0x3a79ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 37 | `0x3a79f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 38 | `0x3a79f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257e0, 8), (register, 0x4000, 4)` | Direct function call |
| 39 | `0x3a79f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3a79fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3a7a14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x3a7a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x3a7a14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 44 | `0x3a7a1c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x3a7a24` | **CALL** | `` | `(ram, 0x31e7e0, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x3a7a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x3a7a40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x3a7a40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x3a7a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x3a7a40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x3a7a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 52 | `0x3a7a48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x3a7a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x3a7a4c` | **CBRANCH** | `` | `(ram, 0x3a7a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3a7a50` | **CALL** | `(unique, 0x100000b3, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 56 | `0x3a7a50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 57 | `0x3a7a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 58 | `0x3a7a58` | **BRANCH** | `` | `(ram, 0x3a79c4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_stride | (register, 0x4020, 4) | ? | — | 82 | 82 | 0 |
| colormap | (register, 0x4028, 8) | ? | — | 82 | 82 | 0 |
| error_message | (unique, 0x23700, 8) | ? | — | 200 | 520 | 320 |
| error_message | (register, 0x4000, 8) | ? | — | 109 | 520 | 411 |
| error_message | (register, 0x4008, 8) | ? | — | 139 | 520 | 381 |
| error_message | (register, 0x4008, 8) | ? | — | 212 | 520 | 308 |
| __stream | (register, 0x4000, 8) | ? | — | 71 | 838 | 767 |
| piVar2 | (register, 0x4000, 8) | ? | — | 194 | 837 | 643 |
| piVar2 | (register, 0x4000, 8) | ? | — | 98 | 839 | 741 |
| piVar2 | (register, 0x4000, 8) | ? | — | 149 | 840 | 691 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 98 | 645 | 547 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 149 | 645 | 496 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 194 | 649 | 455 |
| iVar1 | (register, 0x4000, 4) | ? | — | 109 | 649 | 540 |
| iVar1 | (register, 0x4000, 4) | ? | — | 82 | 83 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 143 | 144 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 139 | 455 | 316 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 645 | 649 | 4 |
| image | (register, 0x4000, 8) | ? | — | 40 | 836 | 796 |
| file_name | (register, 0x4008, 8) | ? | — | 57 | 188 | 131 |
| convert_to_8bit | (register, 0x4010, 4) | ? | — | 82 | 82 | 0 |
| buffer | (register, 0x4018, 8) | ? | — | 59 | 82 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_stride | typedef png_int_32 sdword | 1 |
| colormap | void * | 1 |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| file_name | char * | 1 |
| convert_to_8bit | int | 1 |
| buffer | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a79fc | CALL@0x3a7a14 |
| iVar1 | (register, 0x4000, 4) | 0x3a79f4 | CALL@0x3a79f4 |
| iVar1 | (register, 0x40b0, 4) | 0x3a79c4 | MULTIEQUAL@0x3a79f4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 55

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a791c | — |
| block_1 | BlockNode | B1 | 0x3a7a2c | — |
| block_2 | BlockNode | B2 | 0x3a7950 | — |
| block_3 | BlockNode | B3 | 0x3a79d4 | — |
| block_4 | BlockNode | B4 | 0x3a795c | — |
| block_5 | BlockNode | B5 | 0x3a7960 | — |
| block_6 | BlockNode | B6 | 0x3a79e0 | — |
| block_7 | BlockNode | B7 | 0x3a7964 | — |
| block_8 | BlockNode | B8 | 0x3a79ec | — |
| block_9 | BlockNode | B9 | 0x3a797c | — |
| block_10 | BlockNode | B10 | 0x3a7a18 | — |
| block_11 | BlockNode | B11 | 0x3a799c | — |
| block_12 | BlockNode | B12 | 0x3a79a8 | — |
| block_13 | BlockNode | B13 | 0x3a79b4 | — |
| block_14 | BlockNode | B14 | 0x3a7a44 | — |
| block_15 | BlockNode | B15 | 0x3a7a2c | — |
| block_16 | BlockNode | B16 | 0x3a7a50 | — |
| block_17 | BlockNode | B17 | 0x3a79c4 | — |
| block_18 | BlockNode | B18 | 0x3a79f4 | — |
| block_19 | BlockNode | B19 | 0x3a79fc | — |
| stmt_0 | StmtNode | assignment | 0x3a794c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a794c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a7a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a7950 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a7950 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a7954 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a7958 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a79d4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a795c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a795c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a79e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a7960 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a7960 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a79e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3a7970 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x3a7970 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008b, 8) (const, 0x813e10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a7978 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3a7978 | 13 |
| expr_27 | ExprNode | None (ram, 0x3a79ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x3a7994 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x3a6f0c, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x3a7994 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a7998 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a7998 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a7a18, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3a79a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32d620, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a79a4 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3a79a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a79b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3a79ac | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x331200, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a79b0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3a79b0 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a7a44, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3a79b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ab, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a79b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3a79b8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3a79c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a79c4 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3a79c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x31e7e0, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3a79d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a79f4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a79d8 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x8181d4, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3a79dc | 32 |
| expr_65 | ExprNode | None (ram, 0x3a79fc, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a79e4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (const, 0x8181aa, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3a79e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a79fc, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3a79ec | 35 |
| expr_71 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a79ec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a79f0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | call | 0x3a79f4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x3257e0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a79f4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a79fc | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_82 | StmtNode | call | 0x3a7a14 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | return | 0x3a7a14 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a7a14 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x3a7a1c | 44 |
| expr_89 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a7a24 | 45 |
| expr_91 | ExprNode | None (ram, 0x31e7e0, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | return | 0x3a7a40 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a7a40 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a7a40 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | return | 0x3a7a40 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a7a40 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | return | 0x3a7a40 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x3a7a48 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a7a4c | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3a7a4c | 54 |
| expr_109 | ExprNode | None (ram, 0x3a7a5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3a7a50 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b3, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a7a50 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3a7a54 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3a7a58 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a79c4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a794c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a794c | if ((unique, 0x31600, 1)) goto (ram, 0x3a7a2c, 1) |  | (ram, 0x3a7a2c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a7950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a7950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3a7954 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3a7958 | if ((register, 0x108, 1)) goto (ram, 0x3a79d4, 1) |  | (ram, 0x3a79d4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3a795c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a795c | if ((unique, 0x31600, 1)) goto (ram, 0x3a79e0, 1) |  | (ram, 0x3a79e0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a7960 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a7960 | if ((unique, 0x31600, 1)) goto (ram, 0x3a79e0, 1) |  | (ram, 0x3a79e0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3a7970 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4008, 8), (unique, 0x1000008b, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4008, 8), (unique, 0x1000008b, 8) | inferred |
| 11 | 0x3a7970 | (unique, 0x1000008b, 8) = copy((const, 0x813e10, 8)) | (unique, 0x1000008b, 8) | (const, 0x813e10, 8) | inferred |
| 12 | 0x3a7978 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3a7978 | if ((unique, 0x31600, 1)) goto (ram, 0x3a79ec, 1) |  | (ram, 0x3a79ec, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3a7994 | (register, 0x4000, 4) = (ram, 0x3a6f0c, 8)((register, 0x4000, 8), (unique, 0x100000a3, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x3a6f0c, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8),... | inferred |
| 15 | 0x3a7994 | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3a7998 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3a7998 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7a18, 1) |  | (ram, 0x3a7a18, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3a79a0 | (register, 0x4000, 4) = (ram, 0x32d620, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d620, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3a79a4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3a79a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a79b4, 1) |  | (ram, 0x3a79b4, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x3a79ac | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3a79b0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a79b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7a44, 1) |  | (ram, 0x3a7a44, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3a79b4 | (unique, 0x100000ab, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100000ab, 8) | (ram, 0x32cef0, 8) | inferred |
| 25 | 0x3a79b4 | (register, 0x4000, 8) = cast((unique, 0x100000ab, 8)) | (register, 0x4000, 8) | (unique, 0x100000ab, 8) | inferred |
| 26 | 0x3a79b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 27 | 0x3a79c0 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3a79c4 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x3a79c8 | (ram, 0x31e7e0, 8)((register, 0x4008, 8)) |  | (ram, 0x31e7e0, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x3a79d0 | branch((ram, 0x3a79f4, 1)) |  | (ram, 0x3a79f4, 1) | inferred |
| 31 | 0x3a79d8 | (register, 0x4008, 8) = copy((const, 0x8181d4, 8)) | (register, 0x4008, 8) | (const, 0x8181d4, 8) | inferred |
| 32 | 0x3a79dc | branch((ram, 0x3a79fc, 1)) |  | (ram, 0x3a79fc, 1) | inferred |
| 33 | 0x3a79e4 | (unique, 0x23700, 8) = copy((const, 0x8181aa, 8)) | (unique, 0x23700, 8) | (const, 0x8181aa, 8) | inferred |
| 34 | 0x3a79e8 | branch((ram, 0x3a79fc, 1)) |  | (ram, 0x3a79fc, 1) | inferred |
| 35 | 0x3a79ec | (unique, 0x1000009b, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000009b, 8) | (ram, 0x32cef0, 8) | inferred |
| 36 | 0x3a79ec | (register, 0x4000, 8) = cast((unique, 0x1000009b, 8)) | (register, 0x4000, 8) | (unique, 0x1000009b, 8) | inferred |
| 37 | 0x3a79f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 38 | 0x3a79f4 | (register, 0x4000, 8) = (ram, 0x3257e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3257e0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x3a79f4 | (register, 0x4000, 4) = phi((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x3a79fc | (register, 0x4008, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x3a7a14 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x3a7a14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x3a7a14 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 44 | 0x3a7a1c | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3a7a24 | (ram, 0x31e7e0, 8)((register, 0x4008, 8)) |  | (ram, 0x31e7e0, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x3a7a40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x3a7a40 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x3a7a40 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x3a7a40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x3a7a40 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x3a7a40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x3a7a48 | (register, 0x4000, 4) = (ram, 0x330710, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x3a7a4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3a7a4c | if ((unique, 0x31500, 1)) goto (ram, 0x3a7a5c, 1) |  | (ram, 0x3a7a5c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x3a7a50 | (unique, 0x100000b3, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100000b3, 8) | (ram, 0x32cef0, 8) | inferred |
| 56 | 0x3a7a50 | (register, 0x4000, 8) = cast((unique, 0x100000b3, 8)) | (register, 0x4000, 8) | (unique, 0x100000b3, 8) | inferred |
| 57 | 0x3a7a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 58 | 0x3a7a58 | branch((ram, 0x3a79c4, 1)) |  | (ram, 0x3a79c4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3a791c\n0x3a794c"]
    BB1["Block 1\n0x3a7a2c\n0x3a7a40"]
    BB2["Block 2\n0x3a7950\n0x3a7958"]
    BB3["Block 3\n0x3a79d4\n0x3a79dc"]
    BB4["Block 4\n0x3a795c\n0x3a795c"]
    BB5["Block 5\n0x3a7960\n0x3a7960"]
    BB6["Block 6\n0x3a79e0\n0x3a79e8"]
    BB7["Block 7\n0x3a7964\n0x3a7978"]
    BB8["Block 8\n0x3a79ec\n0x3a79f0"]
    BB9["Block 9\n0x3a797c\n0x3a7998"]
    BB10["Block 10\n0x3a7a18\n0x3a7a40"]
    BB11["Block 11\n0x3a799c\n0x3a79a4"]
    BB12["Block 12\n0x3a79a8\n0x3a79b0"]
    BB13["Block 13\n0x3a79b4\n0x3a79c0"]
    BB14["Block 14\n0x3a7a44\n0x3a7a4c"]
    BB15["Block 15\n0x3a7a2c\n0x3a7a60"]
    BB16["Block 16\n0x3a7a50\n0x3a7a58"]
    BB17["Block 17\n0x3a79c4\n0x3a79d0"]
    BB18["Block 18\n0x3a79f4\n0x3a79f8"]
    BB19["Block 19\n0x3a79fc\n0x3a7a14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a791c | 0x3a794c | 0 | 2 |
| 1 | 0x3a7a2c | 0x3a7a40 | 1 | 0 |
| 2 | 0x3a7950 | 0x3a7958 | 1 | 2 |
| 3 | 0x3a79d4 | 0x3a79dc | 1 | 1 |
| 4 | 0x3a795c | 0x3a795c | 1 | 2 |
| 5 | 0x3a7960 | 0x3a7960 | 1 | 2 |
| 6 | 0x3a79e0 | 0x3a79e8 | 2 | 1 |
| 7 | 0x3a7964 | 0x3a7978 | 1 | 2 |
| 8 | 0x3a79ec | 0x3a79f0 | 1 | 1 |
| 9 | 0x3a797c | 0x3a7998 | 1 | 2 |
| 10 | 0x3a7a18 | 0x3a7a40 | 1 | 0 |
| 11 | 0x3a799c | 0x3a79a4 | 1 | 2 |
| 12 | 0x3a79a8 | 0x3a79b0 | 1 | 2 |
| 13 | 0x3a79b4 | 0x3a79c0 | 2 | 1 |
| 14 | 0x3a7a44 | 0x3a7a4c | 1 | 2 |
| 15 | 0x3a7a2c | 0x3a7a60 | 1 | 0 |
| 16 | 0x3a7a50 | 0x3a7a58 | 1 | 1 |
| 17 | 0x3a79c4 | 0x3a79d0 | 2 | 1 |
| 18 | 0x3a79f4 | 0x3a79f8 | 2 | 1 |
| 19 | 0x3a79fc | 0x3a7a14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3a791c\n0x3a794f"]
    BB1["Block 1\n0x3a7950\n0x3a795b"]
    BB2["Block 2\n0x3a795c\n0x3a795f"]
    BB3["Block 3\n0x3a7960\n0x3a7963"]
    BB4["Block 4\n0x3a7964\n0x3a797b"]
    BB5["Block 5\n0x3a797c\n0x3a799b"]
    BB6["Block 6\n0x3a799c\n0x3a79a7"]
    BB7["Block 7\n0x3a79a8\n0x3a79b3"]
    BB8["Block 8\n0x3a79b4\n0x3a79c3"]
    BB9["Block 9\n0x3a79c4\n0x3a79d3"]
    BB10["Block 10\n0x3a79d4\n0x3a79df"]
    BB11["Block 11\n0x3a79e0\n0x3a79eb"]
    BB12["Block 12\n0x3a79ec\n0x3a79f3"]
    BB13["Block 13\n0x3a79f4\n0x3a79fb"]
    BB14["Block 14\n0x3a79fc\n0x3a7a17"]
    BB15["Block 15\n0x3a7a18\n0x3a7a2b"]
    BB16["Block 16\n0x3a7a2c\n0x3a7a43"]
    BB17["Block 17\n0x3a7a44\n0x3a7a4f"]
    BB18["Block 18\n0x3a7a50\n0x3a7a5b"]
    BB19["Block 19\n0x3a7a5c\n0x3a7a63"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB9
    BB19 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a791c | 0x3a794f | 13 |
| 1 | 0x3a7950 | 0x3a795b | 3 |
| 2 | 0x3a795c | 0x3a795f | 1 |
| 3 | 0x3a7960 | 0x3a7963 | 1 |
| 4 | 0x3a7964 | 0x3a797b | 6 |
| 5 | 0x3a797c | 0x3a799b | 8 |
| 6 | 0x3a799c | 0x3a79a7 | 3 |
| 7 | 0x3a79a8 | 0x3a79b3 | 3 |
| 8 | 0x3a79b4 | 0x3a79c3 | 4 |
| 9 | 0x3a79c4 | 0x3a79d3 | 4 |
| 10 | 0x3a79d4 | 0x3a79df | 3 |
| 11 | 0x3a79e0 | 0x3a79eb | 3 |
| 12 | 0x3a79ec | 0x3a79f3 | 2 |
| 13 | 0x3a79f4 | 0x3a79fb | 2 |
| 14 | 0x3a79fc | 0x3a7a17 | 7 |
| 15 | 0x3a7a18 | 0x3a7a2b | 5 |
| 16 | 0x3a7a2c | 0x3a7a43 | 6 |
| 17 | 0x3a7a44 | 0x3a7a4f | 3 |
| 18 | 0x3a7a50 | 0x3a7a5b | 3 |
| 19 | 0x3a7a5c | 0x3a7a63 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 0 | 15 |
| 14 | 16 |
| 11 | 17 |
| 7 | 18 |
| 2 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_stride | typedef png_int_32 sdword |
| parameter | colormap | void * |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | file_name | char * |
| parameter | convert_to_8bit | int |
| parameter | buffer | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x3a6f0c, 8) |
| call_arg | callee: (ram, 0x32d620, 8) |
| call_arg | callee: (ram, 0x331200, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x31e7e0, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| call_arg | callee: (ram, 0x3257e0, 8) |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x31e7e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_image_write_to_file["png_image_write_to_file"]
    fopen_callee["fopen"]
    png_image_write_to_file -->|"call"| fopen_callee
    png_image_write_to_stdio_callee["png_image_write_to_stdio"]
    png_image_write_to_file -->|"call"| png_image_write_to_stdio_callee
    fflush_callee["fflush"]
    png_image_write_to_file -->|"call"| fflush_callee
    ferror_callee["ferror"]
    png_image_write_to_file -->|"call"| ferror_callee
    __errno_callee["__errno"]
    png_image_write_to_file -->|"call"| __errno_callee
    fclose_callee["fclose"]
    png_image_write_to_file -->|"call"| fclose_callee
    remove_callee["remove"]
    png_image_write_to_file -->|"call"| remove_callee
    __errno_callee["__errno"]
    png_image_write_to_file -->|"call"| __errno_callee
    strerror_callee["strerror"]
    png_image_write_to_file -->|"call"| strerror_callee
    png_image_error_callee["png_image_error"]
    png_image_write_to_file -->|"call"| png_image_error_callee
    fclose_callee["fclose"]
    png_image_write_to_file -->|"call"| fclose_callee
    remove_callee["remove"]
    png_image_write_to_file -->|"call"| remove_callee
    fclose_callee["fclose"]
    png_image_write_to_file -->|"call"| fclose_callee
    __errno_callee["__errno"]
    png_image_write_to_file -->|"call"| __errno_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x3a7970` | No | Yes | fopen |
| `png_image_write_to_stdio` | `—` | `0x3a6f0c` | `0x3a7994` | No | No |  |
| `fflush` | `<EXTERNAL>` | `0x32d620` | `0x3a79a0` | No | Yes | fflush |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3a79ac` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3a79b4` | No | Yes | __errno |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x3a79c0` | No | Yes | fclose |
| `remove` | `<EXTERNAL>` | `0x31e7e0` | `0x3a79c8` | No | Yes | remove |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3a79ec` | No | Yes | __errno |
| `strerror` | `<EXTERNAL>` | `0x3257e0` | `0x3a79f4` | No | Yes | strerror |
| `png_image_error` | `—` | `0x31f2f0` | `0x3a7a14` | No | Yes | png_image_error |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x3a7a1c` | No | Yes | fclose |
| `remove` | `<EXTERNAL>` | `0x31e7e0` | `0x3a7a24` | No | Yes | remove |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x3a7a48` | No | Yes | fclose |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3a7a50` | No | Yes | __errno |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a7b8` | — | — | INDIRECTION | No | Yes |
| `0x8967d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_image_write_to_file | — | WRITE | Yes | Yes |
