# Function: `png_colorspace_set_gamma`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c588` |
| **Signature** | `void png_colorspace_set_gamma(png_const_structrp png_ptr, png_colorspacerp colorspace, png_fixed_point gAMA)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x38c588` .. `0x38c6b3` |

## Function Metadata

**Comment:**

png.c:1120
DWARF DIE: 16a13b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c588
 * Signature: void png_colorspace_set_gamma(png_const_structrp png_ptr, png_colorspacerp colorspace, png_fixed_point gAMA)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * TYPE: double | double
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: int | int
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: char * | char
 */

/* png.c:1120
   DWARF DIE: 16a13b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_colorspace_set_gamma
               (png_const_structrp png_ptr,png_colorspacerp colorspace,png_fixed_point gAMA)

{
  char *message;
  int error;
  png_uint_16 pVar1;
  double dVar2;
  
                    /* Unresolved local var: png_const_charp errmsg@[???] */
  if (gAMA - 0x10U < 0x2540be31) {
    pVar1 = colorspace->flags;
    if (((png_ptr->mode >> 0xf & 1) == 0) || (((uint)(int)(short)pVar1 >> 3 & 1) == 0)) {
      if (-1 < (short)pVar1) {
                    /* Begin: inline int png_colorspace_check_gamma(png_const_structrp png_ptr,
                       png_colorspacerp colorspace, png_fixed_point gAMA, int from)
                       Unresolved local var: png_fixed_point gtest@[???] */
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: double r@[???] */
                    /* Begin: inline int png_gamma_significant(png_fixed_point gamma_val) */
        if (((pVar1 & 1) != 0) &&
           ((((colorspace->gamma == 0 ||
              (dVar2 = (double)(long)(((double)colorspace->gamma * 100000.0) / (double)gAMA + 0.5),
              2147483647.0 < dVar2)) || (dVar2 < -2147483648.0)) || (10000 < (int)dVar2 - 95000U))))
        {
          if (((uint)(int)(short)pVar1 >> 5 & 1) != 0) {
            message = "gamma value does not match sRGB";
            error = 2;
            goto LAB_0038c5f0;
          }
          png_chunk_report(png_ptr,"gamma value does not match libpng estimate",0);
        }
        colorspace->gamma = gAMA;
        colorspace->flags = pVar1 | 9;
      }
      return;
    }
    message = "duplicate";
  }
  else {
    pVar1 = colorspace->flags;
    message = "gamma value out of range";
  }
  error = 1;
  colorspace->flags = pVar1 | 0x8000;
LAB_0038c5f0:
  png_chunk_report(png_ptr,message,error);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c5a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Integer subtraction |
| 1 | `0x38c5ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2540be31, 4)` | Unsigned integer less-than (<) |
| 2 | `0x38c5b0` | **CBRANCH** | `` | `(ram, 0x38c5c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x38c5b4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 4 | `0x38c5b4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38c5bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81555c, 8)` | Direct copy/assignment of a value |
| 6 | `0x38c5c0` | **BRANCH** | `` | `(ram, 0x38c5e4, 1)` | Unconditional jump to target address |
| 7 | `0x38c5c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x38c5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38c5cc` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10 | `0x38c5cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38c5d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x38c5d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x38c5d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x38c5d0` | **CBRANCH** | `` | `(ram, 0x38c600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x38c5d0` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10000082, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x38c5d0` | **CAST** | `(unique, 0x10000082, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 17 | `0x38c5d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000084, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x38c5d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x38c5d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x38c5d4` | **CBRANCH** | `` | `(ram, 0x38c600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38c5d4` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 22 | `0x38c5dc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 23 | `0x38c5e4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x40a8, 2), (const, 0x8000, 2)` | Bitwise OR |
| 24 | `0x38c5e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x38c5e4` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a700, 2), (unique, 0x4bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x38c5e4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x38c5e8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x38c5ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 29 | `0x38c5f0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x38c5f0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38c5fc` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 32 | `0x38c5fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x38c600` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 34 | `0x38c600` | **CBRANCH** | `` | `(ram, 0x38c694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38c604` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 36 | `0x38c604` | **CBRANCH** | `` | `(ram, 0x38c684, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x38c604` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10000088, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x38c604` | **INT_AND** | `(unique, 0x10000016, 2)` | `(unique, 0x4bf00, 2), (const, 0x1, 2)` | Bitwise AND |
| 39 | `0x38c604` | **CAST** | `(unique, 0x10000088, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 40 | `0x38c608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 41 | `0x38c608` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38c60c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x38c60c` | **CBRANCH** | `` | `(ram, 0x38c670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x38c610` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 45 | `0x38c620` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4010, 4)` | P-code operation |
| 46 | `0x38c628` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 47 | `0x38c62c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 48 | `0x38c634` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 49 | `0x38c638` | **TRUNC** | `(unique, 0x1000008a, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 50 | `0x38c638` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 51 | `0x38c640` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 52 | `0x38c640` | **CBRANCH** | `` | `(ram, 0x38c670, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x38c64c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 54 | `0x38c650` | **CBRANCH** | `` | `(ram, 0x38c670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x38c658` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 56 | `0x38c660` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x17318, 4)` | Integer subtraction |
| 57 | `0x38c668` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2710, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 58 | `0x38c66c` | **CBRANCH** | `` | `(ram, 0x38c684, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x38c670` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000092, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x38c670` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x38c670` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x38c670` | **CBRANCH** | `` | `(ram, 0x38c6a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x38c670` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 64 | `0x38c680` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8), (...` | Direct function call |
| 65 | `0x38c680` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x815b30, 8)` | Direct copy/assignment of a value |
| 66 | `0x38c688` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4bf00, 2), (const, 0x9, 2)` | Bitwise OR |
| 67 | `0x38c68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (register, 0x4010, 4)` | Store value to memory address |
| 68 | `0x38c68c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x38c690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 70 | `0x38c690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x38c6a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x38c6a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815b10, 8)` | Direct copy/assignment of a value |
| 73 | `0x38c6ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 74 | `0x38c6b0` | **BRANCH** | `` | `(ram, 0x38c5f0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar2 | (register, 0x5000, 8) | ? | — | 171 | 705 | 534 |
| png_ptr | (register, 0x4000, 8) | ? | — | 74 | 691 | 617 |
| colorspace | (register, 0x4008, 8) | ? | — | 690 | 696 | 6 |
| gAMA | (register, 0x4010, 4) | ? | — | 24 | 239 | 215 |
| error | (register, 0x4010, 4) | ? | — | 74 | 628 | 554 |
| error | (register, 0x4010, 4) | ? | — | 626 | 628 | 2 |
| error | (register, 0x4010, 4) | ? | — | 627 | 628 | 1 |
| pVar1 | (unique, 0x4a700, 2) | ? | — | 42 | 656 | 614 |
| pVar1 | (unique, 0x4bf00, 2) | ? | — | 81 | 704 | 623 |
| pVar1 | (register, 0x40a8, 2) | ? | — | 53 | 656 | 603 |
| message | (unique, 0x23700, 8) | ? | — | 264 | 451 | 187 |
| message | (unique, 0x23700, 8) | ? | — | 48 | 454 | 406 |
| message | (unique, 0x23700, 8) | ? | — | 97 | 454 | 357 |
| message | (register, 0x4008, 8) | ? | — | 74 | 451 | 377 |
| message | (register, 0x4008, 8) | ? | — | 451 | 454 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| gAMA | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error | (register, 0x4010, 4) | 0x38c5f0 | CALL@0x38c5fc |
| pVar1 | (register, 0x40a8, 2) | 0x38c5e4 | INT_OR@0x38c5e4 |
| message | (register, 0x4008, 8) | 0x38c5f0 | CALL@0x38c5fc |
| message | (register, 0x4008, 8) | 0x38c5e4 | MULTIEQUAL@0x38c5f0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c588 | — |
| block_1 | BlockNode | B1 | 0x38c5c4 | — |
| block_2 | BlockNode | B2 | 0x38c5d4 | — |
| block_3 | BlockNode | B3 | 0x38c600 | — |
| block_4 | BlockNode | B4 | 0x38c604 | — |
| block_5 | BlockNode | B5 | 0x38c608 | — |
| block_6 | BlockNode | B6 | 0x38c610 | — |
| block_7 | BlockNode | B7 | 0x38c644 | — |
| block_8 | BlockNode | B8 | 0x38c654 | — |
| block_9 | BlockNode | B9 | 0x38c670 | — |
| block_10 | BlockNode | B10 | 0x38c6a4 | — |
| block_11 | BlockNode | B11 | 0x38c674 | — |
| block_12 | BlockNode | B12 | 0x38c684 | — |
| block_13 | BlockNode | B13 | 0x38c694 | — |
| block_14 | BlockNode | B14 | 0x38c5d8 | — |
| block_15 | BlockNode | B15 | 0x38c5b4 | — |
| block_16 | BlockNode | B16 | 0x38c5e4 | — |
| block_17 | BlockNode | B17 | 0x38c5f0 | — |
| stmt_0 | StmtNode | assignment | 0x38c5a0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38c5ac | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2540be31, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x38c5b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x38c5c4, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | load | 0x38c5b4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38c5b4 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c5bc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x81555c, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38c5c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x38c5e4, 1) | — | — |
| stmt_14 | StmtNode | load | 0x38c5c8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c5c8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38c5cc | 9 |
| expr_19 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c5cc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c5d0 | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c5d0 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c5d0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x38c5d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x38c600, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c5d0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000082, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c5d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 2) (unique, 0x4bf00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c5d4 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000084, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c5d4 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c5d4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38c5d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x38c600, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38c5d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 4) (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c5dc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (const, 0x815575, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c5e4 | 23 |
| expr_47 | ExprNode | (unique, 0x74a00, 2) (register, 0x40a8, 2), (const, 0x8000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x38c5e4 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38c5e4 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 2) (unique, 0x4a700, 2), (unique, 0x4bf00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c5e4 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c5e8 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x38c5ec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74a00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c5f0 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c5f0 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | call | 0x38c5fc | 31 |
| expr_63 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_64 | StmtNode | return | 0x38c5fc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c600 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a8, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x38c600 | 34 |
| expr_69 | ExprNode | None (ram, 0x38c694, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38c604 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x38c604 | 36 |
| expr_73 | ExprNode | None (ram, 0x38c684, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x38c604 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000088, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x38c604 | 38 |
| expr_77 | ExprNode | (unique, 0x10000016, 2) (unique, 0x4bf00, 2), (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x38c604 | 39 |
| expr_79 | ExprNode | (unique, 0x10000088, 2) (unique, 0x4bf00, 2) | — | — |
| stmt_80 | StmtNode | load | 0x38c608 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38c608 | 41 |
| expr_83 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38c60c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x38c60c | 43 |
| expr_87 | ExprNode | None (ram, 0x38c670, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38c610 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38c620 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 8) (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38c628 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38c62c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38c634 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38c638 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008a, 8) (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38c638 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38c640 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x38c640 | 52 |
| expr_105 | ExprNode | None (ram, 0x38c670, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x38c64c | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x38c650 | 54 |
| expr_109 | ExprNode | None (ram, 0x38c670, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38c658 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38c660 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x17318, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38c668 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (const, 0x2710, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x38c66c | 58 |
| expr_117 | ExprNode | None (ram, 0x38c684, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x38c670 | 59 |
| expr_119 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000092, 4), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38c670 | 60 |
| expr_121 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38c670 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x38c670 | 62 |
| expr_125 | ExprNode | None (ram, 0x38c6a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x38c670 | 63 |
| expr_127 | ExprNode | (unique, 0x10000092, 4) (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | call | 0x38c680 | 64 |
| expr_129 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8), (con... | — | — |
| stmt_130 | StmtNode | assignment | 0x38c680 | 65 |
| expr_131 | ExprNode | (unique, 0x1000003d, 8) (const, 0x815b30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38c688 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4bf00, 2), (const, 0x9, 2) | — | — |
| stmt_134 | StmtNode | store | 0x38c68c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38c68c | 68 |
| expr_137 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x38c690 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x38c690 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_142 | StmtNode | return | 0x38c6a0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38c6a8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (const, 0x815b10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38c6ac | 73 |
| expr_147 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x38c6b0 | 74 |
| expr_149 | ExprNode | None (ram, 0x38c5f0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c5a0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x10, 4) | exact |
| 1 | 0x38c5ac | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2540be31, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2540be31, 4) | inferred |
| 2 | 0x38c5b0 | if ((register, 0x105, 1)) goto (ram, 0x38c5c4, 1) |  | (ram, 0x38c5c4, 1), (register, 0x105, 1) | inferred |
| 3 | 0x38c5b4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 4 | 0x38c5b4 | (register, 0x4098, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 5 | 0x38c5bc | (unique, 0x23700, 8) = copy((const, 0x81555c, 8)) | (unique, 0x23700, 8) | (const, 0x81555c, 8) | inferred |
| 6 | 0x38c5c0 | branch((ram, 0x38c5e4, 1)) |  | (ram, 0x38c5e4, 1) | inferred |
| 7 | 0x38c5c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x38c5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 9 | 0x38c5cc | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 10 | 0x38c5cc | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 11 | 0x38c5d0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 12 | 0x38c5d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x38c5d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x38c5d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c600, 1) |  | (ram, 0x38c600, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x38c5d0 | (register, 0x40a8, 4) = int_sext((unique, 0x10000082, 2)) | (register, 0x40a8, 4) | (unique, 0x10000082, 2) | inferred |
| 16 | 0x38c5d0 | (unique, 0x10000082, 2) = cast((unique, 0x4bf00, 2)) | (unique, 0x10000082, 2) | (unique, 0x4bf00, 2) | inferred |
| 17 | 0x38c5d4 | (unique, 0x30900, 4) = int_right((unique, 0x10000084, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x10000084, 4), (const, 0x3, 4) | inferred |
| 18 | 0x38c5d4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x38c5d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x38c5d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c600, 1) |  | (ram, 0x38c600, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x38c5d4 | (unique, 0x10000084, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000084, 4) | (register, 0x40a8, 4) | inferred |
| 22 | 0x38c5dc | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 23 | 0x38c5e4 | (unique, 0x74a00, 2) = int_or((register, 0x40a8, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (register, 0x40a8, 2), (const, 0x8000, 2) | inferred |
| 24 | 0x38c5e4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x38c5e4 | (register, 0x40a8, 2) = phi((unique, 0x4a700, 2), (unique, 0x4bf00, 2)) | (register, 0x40a8, 2) | (unique, 0x4a700, 2), (unique, 0x4bf00, 2) | inferred |
| 26 | 0x38c5e4 | (register, 0x4098, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 27 | 0x38c5e8 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x38c5ec | *((register, 0x4098, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74a00, 2) | exact |
| 29 | 0x38c5f0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x38c5f0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 31 | 0x38c5fc | (ram, 0x319c00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 32 | 0x38c5fc | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x38c600 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a8, 4) | inferred |
| 34 | 0x38c600 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c694, 1) |  | (ram, 0x38c694, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x38c604 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000016, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 2), (const, 0x0, 2) | inferred |
| 36 | 0x38c604 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c684, 1) |  | (ram, 0x38c684, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x38c604 | (register, 0x40a8, 4) = int_sext((unique, 0x10000088, 2)) | (register, 0x40a8, 4) | (unique, 0x10000088, 2) | inferred |
| 38 | 0x38c604 | (unique, 0x10000016, 2) = int_and((unique, 0x4bf00, 2), (const, 0x1, 2)) | (unique, 0x10000016, 2) | (unique, 0x4bf00, 2), (const, 0x1, 2) | inferred |
| 39 | 0x38c604 | (unique, 0x10000088, 2) = cast((unique, 0x4bf00, 2)) | (unique, 0x10000088, 2) | (unique, 0x4bf00, 2) | inferred |
| 40 | 0x38c608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 41 | 0x38c608 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x38c60c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x38c60c | if ((unique, 0x31500, 1)) goto (ram, 0x38c670, 1) |  | (ram, 0x38c670, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x38c610 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x38c620 | (register, 0x5040, 8) = int2float((register, 0x4010, 4)) | (register, 0x5040, 8) | (register, 0x4010, 4) | inferred |
| 46 | 0x38c628 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 47 | 0x38c62c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 48 | 0x38c634 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 49 | 0x38c638 | (unique, 0x1000008a, 8) = trunc((register, 0x5000, 8)) | (unique, 0x1000008a, 8) | (register, 0x5000, 8) | inferred |
| 50 | 0x38c638 | (register, 0x5000, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x5000, 8) | (unique, 0x1000008a, 8) | inferred |
| 51 | 0x38c640 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 52 | 0x38c640 | if ((unique, 0x2800, 1)) goto (ram, 0x38c670, 1) |  | (ram, 0x38c670, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x38c64c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 54 | 0x38c650 | if ((register, 0x100, 1)) goto (ram, 0x38c670, 1) |  | (ram, 0x38c670, 1), (register, 0x100, 1) | inferred |
| 55 | 0x38c658 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 56 | 0x38c660 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x17318, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x17318, 4) | exact |
| 57 | 0x38c668 | (register, 0x105, 1) = int_less((const, 0x2710, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x2710, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x38c66c | if ((register, 0x105, 1)) goto (ram, 0x38c684, 1) |  | (ram, 0x38c684, 1), (register, 0x105, 1) | inferred |
| 59 | 0x38c670 | (unique, 0x30900, 4) = int_right((unique, 0x10000092, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10000092, 4), (const, 0x5, 4) | inferred |
| 60 | 0x38c670 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 61 | 0x38c670 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x38c670 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c6a4, 1) |  | (ram, 0x38c6a4, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x38c670 | (unique, 0x10000092, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000092, 4) | (register, 0x40a8, 4) | inferred |
| 64 | 0x38c680 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x1000003d, 8), (const, 0x0, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8),... | inferred |
| 65 | 0x38c680 | (unique, 0x1000003d, 8) = copy((const, 0x815b30, 8)) | (unique, 0x1000003d, 8) | (const, 0x815b30, 8) | inferred |
| 66 | 0x38c688 | (unique, 0x74a00, 2) = int_or((unique, 0x4bf00, 2), (const, 0x9, 2)) | (unique, 0x74a00, 2) | (unique, 0x4bf00, 2), (const, 0x9, 2) | inferred |
| 67 | 0x38c68c | *((unique, 0x1000006d, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (register, 0x4010, 4) | exact |
| 68 | 0x38c68c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x38c690 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 70 | 0x38c690 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 71 | 0x38c6a0 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x38c6a8 | (unique, 0x23700, 8) = copy((const, 0x815b10, 8)) | (unique, 0x23700, 8) | (const, 0x815b10, 8) | inferred |
| 73 | 0x38c6ac | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 74 | 0x38c6b0 | branch((ram, 0x38c5f0, 1)) |  | (ram, 0x38c5f0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x38c588\n0x38c5b0"]
    BB1["Block 1\n0x38c5c4\n0x38c5d0"]
    BB2["Block 2\n0x38c5d4\n0x38c5d4"]
    BB3["Block 3\n0x38c600\n0x38c600"]
    BB4["Block 4\n0x38c604\n0x38c604"]
    BB5["Block 5\n0x38c608\n0x38c60c"]
    BB6["Block 6\n0x38c610\n0x38c640"]
    BB7["Block 7\n0x38c644\n0x38c650"]
    BB8["Block 8\n0x38c654\n0x38c66c"]
    BB9["Block 9\n0x38c670\n0x38c670"]
    BB10["Block 10\n0x38c6a4\n0x38c6b0"]
    BB11["Block 11\n0x38c674\n0x38c680"]
    BB12["Block 12\n0x38c684\n0x38c690"]
    BB13["Block 13\n0x38c694\n0x38c6a0"]
    BB14["Block 14\n0x38c5d8\n0x38c5e0"]
    BB15["Block 15\n0x38c5b4\n0x38c5c0"]
    BB16["Block 16\n0x38c5e4\n0x38c5ec"]
    BB17["Block 17\n0x38c5f0\n0x38c5fc"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c588 | 0x38c5b0 | 0 | 2 |
| 1 | 0x38c5c4 | 0x38c5d0 | 1 | 2 |
| 2 | 0x38c5d4 | 0x38c5d4 | 1 | 2 |
| 3 | 0x38c600 | 0x38c600 | 2 | 2 |
| 4 | 0x38c604 | 0x38c604 | 1 | 2 |
| 5 | 0x38c608 | 0x38c60c | 1 | 2 |
| 6 | 0x38c610 | 0x38c640 | 1 | 2 |
| 7 | 0x38c644 | 0x38c650 | 1 | 2 |
| 8 | 0x38c654 | 0x38c66c | 1 | 2 |
| 9 | 0x38c670 | 0x38c670 | 4 | 2 |
| 10 | 0x38c6a4 | 0x38c6b0 | 1 | 1 |
| 11 | 0x38c674 | 0x38c680 | 1 | 1 |
| 12 | 0x38c684 | 0x38c690 | 3 | 1 |
| 13 | 0x38c694 | 0x38c6a0 | 2 | 0 |
| 14 | 0x38c5d8 | 0x38c5e0 | 1 | 1 |
| 15 | 0x38c5b4 | 0x38c5c0 | 1 | 1 |
| 16 | 0x38c5e4 | 0x38c5ec | 2 | 1 |
| 17 | 0x38c5f0 | 0x38c5fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x38c588\n0x38c5b3"]
    BB1["Block 1\n0x38c5b4\n0x38c5c3"]
    BB2["Block 2\n0x38c5c4\n0x38c5d3"]
    BB3["Block 3\n0x38c5d4\n0x38c5d7"]
    BB4["Block 4\n0x38c5d8\n0x38c5e3"]
    BB5["Block 5\n0x38c5e4\n0x38c5ef"]
    BB6["Block 6\n0x38c5f0\n0x38c5ff"]
    BB7["Block 7\n0x38c600\n0x38c603"]
    BB8["Block 8\n0x38c604\n0x38c607"]
    BB9["Block 9\n0x38c608\n0x38c60f"]
    BB10["Block 10\n0x38c610\n0x38c643"]
    BB11["Block 11\n0x38c644\n0x38c653"]
    BB12["Block 12\n0x38c654\n0x38c66f"]
    BB13["Block 13\n0x38c670\n0x38c673"]
    BB14["Block 14\n0x38c674\n0x38c683"]
    BB15["Block 15\n0x38c684\n0x38c693"]
    BB16["Block 16\n0x38c694\n0x38c6a3"]
    BB17["Block 17\n0x38c6a4\n0x38c6b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c588 | 0x38c5b3 | 11 |
| 1 | 0x38c5b4 | 0x38c5c3 | 4 |
| 2 | 0x38c5c4 | 0x38c5d3 | 4 |
| 3 | 0x38c5d4 | 0x38c5d7 | 1 |
| 4 | 0x38c5d8 | 0x38c5e3 | 3 |
| 5 | 0x38c5e4 | 0x38c5ef | 3 |
| 6 | 0x38c5f0 | 0x38c5ff | 4 |
| 7 | 0x38c600 | 0x38c603 | 1 |
| 8 | 0x38c604 | 0x38c607 | 1 |
| 9 | 0x38c608 | 0x38c60f | 2 |
| 10 | 0x38c610 | 0x38c643 | 13 |
| 11 | 0x38c644 | 0x38c653 | 4 |
| 12 | 0x38c654 | 0x38c66f | 7 |
| 13 | 0x38c670 | 0x38c673 | 1 |
| 14 | 0x38c674 | 0x38c683 | 4 |
| 15 | 0x38c684 | 0x38c693 | 4 |
| 16 | 0x38c694 | 0x38c6a3 | 4 |
| 17 | 0x38c6a4 | 0x38c6b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 3 | 13 |
| 2 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | gAMA | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319c00, 8) |
| global_write | addr: (unique, 0x1000006d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_gamma["png_colorspace_set_gamma"]
    png_colorspace_set_gamma_caller["png_colorspace_set_gamma"]
    png_colorspace_set_gamma_caller --> png_colorspace_set_gamma
    png_chunk_report_callee["png_chunk_report"]
    png_colorspace_set_gamma -->|"call"| png_chunk_report_callee
    png_chunk_report_callee["png_chunk_report"]
    png_colorspace_set_gamma -->|"call"| png_chunk_report_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_gamma` | `—` | `0x31fbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_report` | `—` | `0x319c00` | `0x38c5fc` | No | Yes | png_chunk_report |
| `png_chunk_report` | `—` | `0x319c00` | `0x38c680` | No | Yes | png_chunk_report |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e98` | — | — | DATA | No | Yes |
| `0x31fbdc` | png_colorspace_set_gamma | — | COMPUTED_CALL | Yes | Yes |
| `0x869c40` | — | — | INDIRECTION | No | Yes |
| `0x893ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_colorspace_set_gamma | — | WRITE | Yes | Yes |
