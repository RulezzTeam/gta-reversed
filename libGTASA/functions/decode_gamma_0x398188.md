# Function: `decode_gamma`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398188` |
| **Signature** | `uint decode_gamma(png_image_read_control * display, png_uint_32 value, int encoding)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x398188` .. `0x3982a7` |

## Function Metadata

**Comment:**

pngread.c:1680
DWARF DIE: 177c5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398188
 * Signature: uint decode_gamma(png_image_read_control * display, png_uint_32 value, int encoding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_gamma_significant @ 0x31cf40 | (global)
 * CALLEE: png_reciprocal @ 0x32bfc0 | (global)
 * CALLEE: png_gamma_16bit_correct @ 0x325510 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: png_image_read_control * | png_image_read_control
 * TYPE: int | int
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 */

/* pngread.c:1680
   DWARF DIE: 177c5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint decode_gamma(png_image_read_control *display,png_uint_32 value,int encoding)

{
  png_uint_16 pVar1;
  int iVar2;
  png_fixed_point pVar3;
  
  if (encoding == 3) {
    encoding = display->file_encoding;
  }
  if (encoding == 0) {
                    /* Begin: inline void set_file_encoding(png_image_read_control * display)
                       Unresolved local var: png_fixed_point g@[???] */
    pVar3 = (display->image->opaque->png_ptr->colorspace).gamma;
    iVar2 = png_gamma_significant(pVar3);
    if (iVar2 == 0) {
      display->file_encoding = 4;
      goto switchD_00398240_caseD_4;
    }
                    /* Begin: inline int png_gamma_not_sRGB(png_fixed_point g) */
    if ((99999 < pVar3) ||
       ((pVar3 != 0 && (iVar2 = png_gamma_significant((pVar3 * 0xb + 2) / 5), iVar2 != 0)))) {
      display->file_encoding = 3;
      pVar3 = png_reciprocal(pVar3);
      encoding = display->file_encoding;
      display->gamma_to_linear = pVar3;
      goto LAB_00398224;
    }
    display->file_encoding = 1;
switchD_00398240_caseD_1:
    value = (png_uint_32)png_sRGB_table[value];
  }
  else {
LAB_00398224:
    switch(encoding) {
    case 1:
      goto switchD_00398240_caseD_1;
    case 2:
      break;
    case 3:
      pVar1 = png_gamma_16bit_correct(value * 0x101,display->gamma_to_linear);
      value = (png_uint_32)pVar1;
      break;
    case 4:
switchD_00398240_caseD_4:
      value = value * 0x101;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      png_error(display->image->opaque->png_ptr,"unexpected encoding (internal error)");
    }
  }
  return value;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398198` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x39819c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2 | `0x3981a4` | **CBRANCH** | `` | `(ram, 0x3981ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3981a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3981a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3981ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3981ac` | **CBRANCH** | `` | `(ram, 0x398224, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3981ac` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3981b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 9 | `0x3981b0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3981b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 11 | `0x3981b4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3981b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 13 | `0x3981b8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3981bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 15 | `0x3981bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3981bc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3981c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 18 | `0x3981c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3981c8` | **CBRANCH** | `` | `(ram, 0x398258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3981d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1869f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 21 | `0x3981d8` | **CBRANCH** | `` | `(ram, 0x39820c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3981dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3981dc` | **CBRANCH** | `` | `(ram, 0x398268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3981f0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer multiplication |
| 25 | `0x3981f0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x2, 4)` | Integer addition |
| 26 | `0x398200` | **INT_SDIV** | `(unique, 0x10000055, 4)` | `(unique, 0x51400, 4), (const, 0x5, 4)` | Signed integer division |
| 27 | `0x398204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cf40, 8), (unique, 0x10000055, 4)` | Direct function call |
| 28 | `0x398208` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x398208` | **CBRANCH** | `` | `(ram, 0x398268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x398214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 31 | `0x398214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x398218` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfc0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 33 | `0x39821c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x39821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x398220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 36 | `0x398220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x398224` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000031, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x398240` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 39 | `0x398244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x398244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x398248` | **INT_MULT** | `(unique, 0x1000004d, 4)` | `(register, 0x4008, 4), (const, 0x101, 4)` | Integer multiplication |
| 42 | `0x39824c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325510, 8), (unique, 0x1000004d, 4), (unique, 0x48f00, 4)` | Direct function call |
| 43 | `0x39824c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x398254` | **BRANCH** | `` | `(ram, 0x39827c, 1)` | Unconditional jump to target address |
| 45 | `0x39825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 46 | `0x39825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x398260` | **INT_MULT** | `(unique, 0x10000051, 4)` | `(register, 0x4008, 4), (const, 0x101, 4)` | Integer multiplication |
| 48 | `0x398264` | **BRANCH** | `` | `(ram, 0x39827c, 1)` | Unconditional jump to target address |
| 49 | `0x39826c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 50 | `0x39826c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x398278` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x398278` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x398278` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x398278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x39827c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4008, 4), (register, 0x4098, 4), (unique, 0x10000051, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x39828c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x39828c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 58 | `0x398290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 59 | `0x398290` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x39829c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 61 | `0x39829c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3982a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 63 | `0x3982a0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3982a4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000068, 8)` | Direct function call |
| 65 | `0x3982a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 66 | `0x3982a4` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x8167c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| display | (register, 0x4000, 8) | ? | — | 708 | 717 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 96 | 97 | 1 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 48 | 106 | 58 |
| pVar3 | (register, 0x4000, 4) | ? | — | 106 | 111 | 5 |
| value | (unique, 0x10000051, 4) | ? | — | 643 | 645 | 2 |
| value | (register, 0x4000, 4) | ? | — | 642 | 643 | 1 |
| value | (register, 0x4008, 4) | ? | — | 22 | 645 | 623 |
| value | (register, 0x4098, 4) | ? | — | 469 | 643 | 174 |
| value | (register, 0x4098, 4) | ? | — | 640 | 643 | 3 |
| encoding | (unique, 0x48f00, 4) | ? | — | 108 | 613 | 505 |
| encoding | (unique, 0x48f00, 4) | ? | — | 37 | 617 | 580 |
| encoding | (unique, 0x10000031, 4) | ? | — | 39 | 617 | 578 |
| encoding | (register, 0x4010, 4) | ? | — | 149 | 613 | 464 |
| encoding | (register, 0x4010, 4) | ? | — | 28 | 617 | 589 |
| pVar1 | (register, 0x4000, 2) | ? | — | 222 | 642 | 420 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| display | png_image_read_control * | 1 |
| value | typedef png_uint_32 dword | 5 |
| encoding | int | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| pVar3 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |
| value | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4098, 4) | 0x39827c | COPY@0x39828c |
| encoding | (unique, 0x10000031, 4) | 0x3981ac | INT_EQUAL@0x3981ac, MULTIEQUAL@0x398224 |
| encoding | (register, 0x4010, 4) | 0x398224 | BRANCHIND@0x398240 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398188 | — |
| block_1 | BlockNode | B1 | 0x3981a8 | — |
| block_2 | BlockNode | B2 | 0x3981ac | — |
| block_3 | BlockNode | B3 | 0x3981b0 | — |
| block_4 | BlockNode | B4 | 0x398258 | — |
| block_5 | BlockNode | B5 | 0x3981cc | — |
| block_6 | BlockNode | B6 | 0x3981dc | — |
| block_7 | BlockNode | B7 | 0x3981e0 | — |
| block_8 | BlockNode | B8 | 0x39820c | — |
| block_9 | BlockNode | B9 | 0x398224 | — |
| block_10 | BlockNode | B10 | 0x398290 | — |
| block_11 | BlockNode | B11 | 0x398260 | — |
| block_12 | BlockNode | B12 | 0x398244 | — |
| block_13 | BlockNode | B13 | 0x398268 | — |
| block_14 | BlockNode | B14 | 0x398270 | — |
| block_15 | BlockNode | B15 | 0x39827c | — |
| stmt_0 | StmtNode | assignment | 0x398198 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x39819c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3981a4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3981ac, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3981a8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3981a8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3981ac | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000031, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3981ac | 6 |
| expr_13 | ExprNode | None (ram, 0x398224, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3981ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x3981b0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3981b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3981b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3981b4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3981b8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3981b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3981bc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3981bc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3981bc | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3981c4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3981c8 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3981c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x398258, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3981d8 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (const, 0x1869f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3981d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x39820c, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3981dc | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3981dc | 23 |
| expr_47 | ExprNode | None (ram, 0x398268, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3981f0 | 24 |
| expr_49 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3981f0 | 25 |
| expr_51 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x398200 | 26 |
| expr_53 | ExprNode | (unique, 0x10000055, 4) (unique, 0x51400, 4), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | call | 0x398204 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x31cf40, 8), (unique, 0x10000055, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x398208 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x398208 | 29 |
| expr_59 | ExprNode | None (ram, 0x398268, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | store | 0x398214 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x398214 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | call | 0x398218 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x39821c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39821c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | store | 0x398220 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x398220 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x398224 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 4) (unique, 0x10000031, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x398240 | 38 |
| expr_77 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | load | 0x398244 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x398244 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x398248 | 41 |
| expr_83 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4008, 4), (const, 0x101, 4) | — | — |
| stmt_84 | StmtNode | call | 0x39824c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 2) (ram, 0x325510, 8), (unique, 0x1000004d, 4), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x39824c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x398254 | 44 |
| expr_89 | ExprNode | None (ram, 0x39827c, 1) | — | — |
| stmt_90 | StmtNode | store | 0x39825c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39825c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x398260 | 47 |
| expr_95 | ExprNode | (unique, 0x10000051, 4) (register, 0x4008, 4), (const, 0x101, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x398264 | 48 |
| expr_97 | ExprNode | None (ram, 0x39827c, 1) | — | — |
| stmt_98 | StmtNode | store | 0x39826c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39826c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | load | 0x398278 | 51 |
| expr_103 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x398278 | 52 |
| expr_105 | ExprNode | (register, 0x4098, 4) (unique, 0x4a900, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x398278 | 53 |
| expr_107 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x398278 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x39827c | 55 |
| expr_111 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_112 | StmtNode | return | 0x39828c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39828c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_116 | StmtNode | load | 0x398290 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x398290 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x39829c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39829c | 61 |
| expr_123 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3982a0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3982a0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3982a4 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000068, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3982a4 | 65 |
| expr_131 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3982a4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000068, 8) (const, 0x8167c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398198 | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x39819c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 2 | 0x3981a4 | if ((register, 0x108, 1)) goto (ram, 0x3981ac, 1) |  | (ram, 0x3981ac, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3981a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3981a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x3981ac | (unique, 0x31300, 1) = int_equal((unique, 0x10000031, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000031, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3981ac | if ((unique, 0x31300, 1)) goto (ram, 0x398224, 1) |  | (ram, 0x398224, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x3981ac | (unique, 0x10000031, 4) = phi((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x10000031, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x3981b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 9 | 0x3981b0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3981b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 11 | 0x3981b4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3981b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 13 | 0x3981b8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3981bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 15 | 0x3981bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4d0, 8) | inferred |
| 16 | 0x3981bc | (unique, 0x100000e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3981c4 | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (unique, 0x48f00, 4) | inferred |
| 18 | 0x3981c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3981c8 | if ((unique, 0x31500, 1)) goto (ram, 0x398258, 1) |  | (ram, 0x398258, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3981d8 | (unique, 0x2200, 1) = int_sless((const, 0x1869f, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x1869f, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x3981d8 | if ((unique, 0x2200, 1)) goto (ram, 0x39820c, 1) |  | (ram, 0x39820c, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x3981dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3981dc | if ((unique, 0x31500, 1)) goto (ram, 0x398268, 1) |  | (ram, 0x398268, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3981f0 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 25 | 0x3981f0 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x2, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x2, 4) | exact |
| 26 | 0x398200 | (unique, 0x10000055, 4) = int_sdiv((unique, 0x51400, 4), (const, 0x5, 4)) | (unique, 0x10000055, 4) | (unique, 0x51400, 4), (const, 0x5, 4) | inferred |
| 27 | 0x398204 | (register, 0x4000, 4) = (ram, 0x31cf40, 8)((unique, 0x10000055, 4)) | (register, 0x4000, 4) | (ram, 0x31cf40, 8), (unique, 0x10000055, 4) | inferred |
| 28 | 0x398208 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x398208 | if ((unique, 0x31500, 1)) goto (ram, 0x398268, 1) |  | (ram, 0x398268, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x398214 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 31 | 0x398214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x398218 | (register, 0x4000, 4) = (ram, 0x32bfc0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32bfc0, 8), (unique, 0x48f00, 4) | inferred |
| 33 | 0x39821c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x39821c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 35 | 0x398220 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 36 | 0x398220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 37 | 0x398224 | (register, 0x4010, 4) = phi((unique, 0x10000031, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (unique, 0x10000031, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x398240 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 39 | 0x398244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x398244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 41 | 0x398248 | (unique, 0x1000004d, 4) = int_mult((register, 0x4008, 4), (const, 0x101, 4)) | (unique, 0x1000004d, 4) | (register, 0x4008, 4), (const, 0x101, 4) | inferred |
| 42 | 0x39824c | (register, 0x4000, 2) = (ram, 0x325510, 8)((unique, 0x1000004d, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 2) | (ram, 0x325510, 8), (unique, 0x1000004d, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x39824c | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 44 | 0x398254 | branch((ram, 0x39827c, 1)) |  | (ram, 0x39827c, 1) | inferred |
| 45 | 0x39825c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 46 | 0x39825c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x398260 | (unique, 0x10000051, 4) = int_mult((register, 0x4008, 4), (const, 0x101, 4)) | (unique, 0x10000051, 4) | (register, 0x4008, 4), (const, 0x101, 4) | inferred |
| 48 | 0x398264 | branch((ram, 0x39827c, 1)) |  | (ram, 0x39827c, 1) | inferred |
| 49 | 0x39826c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 50 | 0x39826c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 51 | 0x398278 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x398278 | (register, 0x4098, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4098, 4) | (unique, 0x4a900, 2) | inferred |
| 53 | 0x398278 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 54 | 0x398278 | (unique, 0xe300, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 55 | 0x39827c | (register, 0x4098, 4) = phi((register, 0x4008, 4), (register, 0x4098, 4), (unique, 0x10000051, 4), (register, 0x4000, 4)) | (register, 0x4098, 4) | (register, 0x4008, 4), (register, 0x4098, 4), (unique, 0x10000051, ... | inferred |
| 56 | 0x39828c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x39828c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 58 | 0x398290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 59 | 0x398290 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x39829c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 61 | 0x39829c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3982a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 63 | 0x3982a0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3982a4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000068, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000068, 8) | inferred |
| 65 | 0x3982a4 | return  |  | (const, 0x1, 4) | inferred |
| 66 | 0x3982a4 | (unique, 0x10000068, 8) = copy((const, 0x8167c8, 8)) | (unique, 0x10000068, 8) | (const, 0x8167c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x398188\n0x3981a4"]
    BB1["Block 1\n0x3981a8\n0x3981a8"]
    BB2["Block 2\n0x3981ac\n0x3981ac"]
    BB3["Block 3\n0x3981b0\n0x3981c8"]
    BB4["Block 4\n0x398258\n0x39825c"]
    BB5["Block 5\n0x3981cc\n0x3981d8"]
    BB6["Block 6\n0x3981dc\n0x3981dc"]
    BB7["Block 7\n0x3981e0\n0x398208"]
    BB8["Block 8\n0x39820c\n0x398220"]
    BB9["Block 9\n0x398224\n0x398240"]
    BB10["Block 10\n0x398290\n0x3982a4"]
    BB11["Block 11\n0x398260\n0x398264"]
    BB12["Block 12\n0x398244\n0x398254"]
    BB13["Block 13\n0x398268\n0x39826c"]
    BB14["Block 14\n0x398270\n0x398278"]
    BB15["Block 15\n0x39827c\n0x39828c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398188 | 0x3981a4 | 0 | 2 |
| 1 | 0x3981a8 | 0x3981a8 | 1 | 1 |
| 2 | 0x3981ac | 0x3981ac | 2 | 2 |
| 3 | 0x3981b0 | 0x3981c8 | 1 | 2 |
| 4 | 0x398258 | 0x39825c | 1 | 1 |
| 5 | 0x3981cc | 0x3981d8 | 1 | 2 |
| 6 | 0x3981dc | 0x3981dc | 1 | 2 |
| 7 | 0x3981e0 | 0x398208 | 1 | 2 |
| 8 | 0x39820c | 0x398220 | 2 | 1 |
| 9 | 0x398224 | 0x398240 | 2 | 5 |
| 10 | 0x398290 | 0x3982a4 | 1 | 0 |
| 11 | 0x398260 | 0x398264 | 2 | 1 |
| 12 | 0x398244 | 0x398254 | 1 | 1 |
| 13 | 0x398268 | 0x39826c | 2 | 1 |
| 14 | 0x398270 | 0x398278 | 2 | 1 |
| 15 | 0x39827c | 0x39828c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x398188\n0x3981a7"]
    BB1["Block 1\n0x3981a8\n0x3981ab"]
    BB2["Block 2\n0x3981ac\n0x3981af"]
    BB3["Block 3\n0x3981b0\n0x3981cb"]
    BB4["Block 4\n0x3981cc\n0x3981db"]
    BB5["Block 5\n0x3981dc\n0x3981df"]
    BB6["Block 6\n0x3981e0\n0x39820b"]
    BB7["Block 7\n0x39820c\n0x398223"]
    BB8["Block 8\n0x398224\n0x39822f"]
    BB9["Block 9\n0x398230\n0x39823f"]
    BB10["Block 10\n0x398240\n0x398243"]
    BB11["Block 11\n0x398244\n0x398257"]
    BB12["Block 12\n0x398258\n0x39825f"]
    BB13["Block 13\n0x398260\n0x398267"]
    BB14["Block 14\n0x398268\n0x39826f"]
    BB15["Block 15\n0x398270\n0x39827b"]
    BB16["Block 16\n0x39827c\n0x39828f"]
    BB17["Block 17\n0x398290\n0x3982a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB16
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398188 | 0x3981a7 | 8 |
| 1 | 0x3981a8 | 0x3981ab | 1 |
| 2 | 0x3981ac | 0x3981af | 1 |
| 3 | 0x3981b0 | 0x3981cb | 7 |
| 4 | 0x3981cc | 0x3981db | 4 |
| 5 | 0x3981dc | 0x3981df | 1 |
| 6 | 0x3981e0 | 0x39820b | 11 |
| 7 | 0x39820c | 0x398223 | 6 |
| 8 | 0x398224 | 0x39822f | 3 |
| 9 | 0x398230 | 0x39823f | 4 |
| 10 | 0x398240 | 0x398243 | 1 |
| 11 | 0x398244 | 0x398257 | 5 |
| 12 | 0x398258 | 0x39825f | 2 |
| 13 | 0x398260 | 0x398267 | 2 |
| 14 | 0x398268 | 0x39826f | 2 |
| 15 | 0x398270 | 0x39827b | 3 |
| 16 | 0x39827c | 0x39828f | 5 |
| 17 | 0x398290 | 0x3982a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 2 | 9 |
| 9 | 10 |
| 2 | 11 |
| 9 | 12 |
| 6 | 13 |
| 2 | 14 |
| 2 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 5 | 0..4 | 14, 15, 12, 11, 10 | out_edges=5 |
| jump_table_candidate | 9 | 0x398240 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | display | png_image_read_control * |
| parameter | value | typedef png_uint_32 dword |
| parameter | encoding | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cf40, 8) |
| call_arg | callee: (ram, 0x31cf40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bfc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    decode_gamma["decode_gamma"]
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> decode_gamma
    png_gamma_significant_callee["png_gamma_significant"]
    decode_gamma -->|"call"| png_gamma_significant_callee
    png_gamma_significant_callee["png_gamma_significant"]
    decode_gamma -->|"call"| png_gamma_significant_callee
    png_reciprocal_callee["png_reciprocal"]
    decode_gamma -->|"call"| png_reciprocal_callee
    png_gamma_16bit_correct_callee["png_gamma_16bit_correct"]
    decode_gamma -->|"call"| png_gamma_16bit_correct_callee
    png_error_callee["png_error"]
    decode_gamma -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x3981c4` | No | Yes | png_gamma_significant |
| `png_gamma_significant` | `—` | `0x31cf40` | `0x398204` | No | Yes | png_gamma_significant |
| `png_reciprocal` | `—` | `0x32bfc0` | `0x398218` | No | Yes | png_reciprocal |
| `png_gamma_16bit_correct` | `—` | `0x325510` | `0x39824c` | No | Yes | png_gamma_16bit_correct |
| `png_error` | `—` | `0x32b3a0` | `0x3982a4` | No | Yes | png_error |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1f8` | — | — | INDIRECTION | No | Yes |
| `0x895088` | — | — | DATA | No | Yes |
| `0x39634c` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396360` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3963c4` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3963d8` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396440` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396458` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3969b0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3969c4` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396a34` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396a48` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396ab4` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396ac8` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | decode_gamma | — | WRITE | Yes | Yes |
