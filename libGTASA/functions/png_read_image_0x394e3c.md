# Function: `png_read_image`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394e3c` |
| **Signature** | `void png_read_image(png_structrp png_ptr, png_bytepp image)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x394e3c` .. `0x394f37` |

## Function Metadata

**Comment:**

pngread.c:700
DWARF DIE: 176638
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394e3c
 * Signature: void png_read_image(png_structrp png_ptr, png_bytepp image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_interlace_handling @ 0x32e150 | (global)
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * TYPE: int | int
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngread.c:700
   DWARF DIE: 176638
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_image(png_structrp png_ptr,png_bytepp image)

{
  png_uint_32 pVar1;
  png_uint_32 pVar2;
  png_bytepp pppVar3;
  int iVar4;
  int iVar5;
  
                    /* Unresolved local var: int pass@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: png_uint_32 image_height@[???]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytepp rp@[???] */
  if (png_ptr != (png_structrp)0x0) {
    if (((byte)png_ptr->flags >> 6 & 1) == 0) {
      iVar4 = png_set_interlace_handling(png_ptr);
                    /* Begin: inline void png_start_read_image(png_structrp png_ptr) */
      if (((byte)png_ptr->flags >> 6 & 1) == 0) {
        png_read_start_row(png_ptr);
      }
      else {
        png_app_error(png_ptr,"png_start_read_image/png_read_update_info: duplicate call");
      }
    }
    else {
      if ((png_ptr->interlaced != '\0') && (((byte)png_ptr->transformations >> 1 & 1) == 0)) {
        png_warning(png_ptr,"Interlace handling should be turned on when using png_read_image");
        png_ptr->num_rows = png_ptr->height;
      }
      iVar4 = png_set_interlace_handling(png_ptr);
    }
    if (0 < iVar4) {
      pVar1 = png_ptr->height;
      iVar5 = 0;
      pVar2 = pVar1;
      pppVar3 = image;
      do {
        for (; pVar2 != 0; pVar2 = pVar2 - 1) {
          png_read_row(png_ptr,*pppVar3,(png_bytep)0x0);
          pppVar3 = pppVar3 + 1;
        }
        iVar5 = iVar5 + 1;
        pVar2 = pVar1;
        pppVar3 = image;
      } while (iVar5 != iVar4);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394e5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x394e5c` | **CBRANCH** | `` | `(ram, 0x394f20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x394e60` | **LOAD** | `(unique, 0x100000c1, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x394e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x394e60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x394e64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x394e64` | **CBRANCH** | `` | `(ram, 0x394e90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x394e64` | **INT_RIGHT** | `(unique, 0x1000004a, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x394e64` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x394e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e150, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x394e70` | **LOAD** | `(unique, 0x100000c5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x394e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x394e70` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x394e78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x394e78` | **CBRANCH** | `` | `(ram, 0x394ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x394e78` | **INT_RIGHT** | `(unique, 0x1000004c, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x394e78` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004c, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x394e80` | **CALL** | `` | `(ram, 0x320350, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x394e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x394e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x394e94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x394e94` | **CBRANCH** | `` | `(ram, 0x394eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x394e98` | **LOAD** | `(unique, 0x100000c9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x394e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x394e98` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x394e9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x394e9c` | **CBRANCH** | `` | `(ram, 0x394eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x394e9c` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x394e9c` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004e, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x394eac` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 30 | `0x394eac` | **COPY** | `(unique, 0x1000005e, 8)` | `(const, 0x8161ca, 8)` | Direct copy/assignment of a value |
| 31 | `0x394eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x394eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x394eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x394eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x394ebc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e150, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x394edc` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000056, 8)` | Direct function call |
| 37 | `0x394edc` | **COPY** | `(unique, 0x10000056, 8)` | `(const, 0x816128, 8)` | Direct copy/assignment of a value |
| 38 | `0x394ee4` | **INT_SLESS** | `(unique, 0x100000b8, 1)` | `(const, 0x0, 4), (unique, 0x100000b9, 4)` | Signed integer less-than (<) |
| 39 | `0x394ee4` | **CBRANCH** | `` | `(ram, 0x394f20, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 40 | `0x394ee4` | **MULTIEQUAL** | `(unique, 0x100000b9, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x394ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x394ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x394eec` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x394eec` | **COPY** | `(unique, 0x100000d1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 45 | `0x394eec` | **COPY** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 46 | `0x394ef0` | **INT_NOTEQUAL** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x394ef0` | **CBRANCH** | `` | `(ram, 0x394f14, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 48 | `0x394ef0` | **MULTIEQUAL** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (unique, 0x100000d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x394ef0` | **MULTIEQUAL** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000e1, 8), (unique, 0x100000e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x394ef0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x394efc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 52 | `0x394efc` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x394f08` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 54 | `0x394f0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000ab, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x394f10` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 56 | `0x394f10` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 57 | `0x394f14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x394f18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x100000b9, 4)` | Integer inequality comparison (!=) |
| 59 | `0x394f1c` | **CBRANCH** | `` | `(ram, 0x394ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x394f1c` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x394f1c` | **COPY** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 62 | `0x394f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 126 | 659 | 533 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 126 | 659 | 533 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 505 | 659 | 154 |
| iVar4 | (unique, 0x100000b9, 4) | ? | — | 134 | 655 | 521 |
| iVar4 | (register, 0x4000, 4) | ? | — | 48 | 655 | 607 |
| iVar4 | (register, 0x4000, 4) | ? | — | 195 | 655 | 460 |
| pppVar3 | (unique, 0x100000b0, 8) | ? | — | 114 | 653 | 539 |
| pppVar3 | (unique, 0x100000d9, 8) | ? | — | 653 | 667 | 14 |
| pppVar3 | (unique, 0x100000e1, 8) | ? | — | 653 | 668 | 15 |
| pppVar3 | (unique, 0x100000e9, 8) | ? | — | 653 | 669 | 16 |
| pVar2 | (unique, 0x100000ab, 4) | ? | — | 108 | 651 | 543 |
| pVar2 | (unique, 0x100000cd, 4) | ? | — | 651 | 664 | 13 |
| pVar2 | (unique, 0x100000d1, 4) | ? | — | 651 | 665 | 14 |
| pVar2 | (unique, 0x100000d5, 4) | ? | — | 651 | 666 | 15 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 104 | 666 | 562 |
| png_ptr | (register, 0x4000, 8) | ? | — | 36 | 647 | 611 |
| image | (register, 0x4008, 8) | ? | — | 668 | 669 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| image | typedef png_bytepp png_byte * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40b8, 4) | 0x394ef0 | MULTIEQUAL@0x394ef0, INT_ADD@0x394f14 |
| iVar4 | (unique, 0x100000b9, 4) | 0x394ee4 | INT_SLESS@0x394ee4, INT_NOTEQUAL@0x394f18 |
| pppVar3 | (unique, 0x100000b0, 8) | 0x394ef0 | PTRADD@0x394efc, LOAD@0x394efc |
| pVar2 | (unique, 0x100000ab, 4) | 0x394ef0 | INT_NOTEQUAL@0x394ef0, INT_SUB@0x394f0c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 53

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394e3c | — |
| block_1 | BlockNode | B1 | 0x394e60 | — |
| block_2 | BlockNode | B2 | 0x394e90 | — |
| block_3 | BlockNode | B3 | 0x394e98 | — |
| block_4 | BlockNode | B4 | 0x394ea0 | — |
| block_5 | BlockNode | B5 | 0x394eb8 | — |
| block_6 | BlockNode | B6 | 0x394e68 | — |
| block_7 | BlockNode | B7 | 0x394e7c | — |
| block_8 | BlockNode | B8 | 0x394ed0 | — |
| block_9 | BlockNode | B9 | 0x394ee4 | — |
| block_10 | BlockNode | B10 | 0x394ee8 | — |
| block_11 | BlockNode | B11 | 0x394ef0 | — |
| block_12 | BlockNode | B12 | 0x394efc | — |
| block_13 | BlockNode | B13 | 0x394f14 | — |
| block_14 | BlockNode | B14 | 0x394f20 | — |
| stmt_0 | StmtNode | assignment | 0x394e5c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394e5c | 1 |
| expr_3 | ExprNode | None (ram, 0x394f20, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x394e60 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c1, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x394e60 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x394e60 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000c1, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x394e64 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x394e64 | 6 |
| expr_13 | ExprNode | None (ram, 0x394e90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x394e64 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x394e64 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x394e6c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32e150, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x394e70 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c5, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x394e70 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x394e70 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000c5, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x394e78 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x394e78 | 14 |
| expr_29 | ExprNode | None (ram, 0x394ed0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x394e78 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x394e78 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004c, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x394e80 | 17 |
| expr_35 | ExprNode | None (ram, 0x320350, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x394e90 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x394e90 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x394e94 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x394e94 | 21 |
| expr_43 | ExprNode | None (ram, 0x394eb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x394e98 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x394e98 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x394e98 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000c9, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x394e9c | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x394e9c | 26 |
| expr_53 | ExprNode | None (ram, 0x394eb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x394e9c | 27 |
| expr_55 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x394e9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004e, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x394eac | 29 |
| expr_59 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x394eac | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (const, 0x8161ca, 8) | — | — |
| stmt_62 | StmtNode | load | 0x394eb0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x394eb0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_66 | StmtNode | store | 0x394eb4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x394eb4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_70 | StmtNode | call | 0x394ebc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32e150, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x394edc | 36 |
| expr_73 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000056, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x394edc | 37 |
| expr_75 | ExprNode | (unique, 0x10000056, 8) (const, 0x816128, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x394ee4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b8, 1) (const, 0x0, 4), (unique, 0x100000b9, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x394ee4 | 39 |
| expr_79 | ExprNode | None (ram, 0x394f20, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x394ee4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b9, 4) (register, 0x4000, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_82 | StmtNode | load | 0x394ee8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x394ee8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x394eec | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x394eec | 44 |
| expr_89 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x394eec | 45 |
| expr_91 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x394ef0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000ab, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x394ef0 | 47 |
| expr_95 | ExprNode | None (ram, 0x394f14, 1), (unique, 0x100000af, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x394ef0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (un... | — | — |
| stmt_98 | StmtNode | assignment | 0x394ef0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000d9, 8), (unique, 0x100000e1, 8), (un... | — | — |
| stmt_100 | StmtNode | assignment | 0x394ef0 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, ... | — | — |
| stmt_102 | StmtNode | load | 0x394efc | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x394efc | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x394f08 | 53 |
| expr_107 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_108 | StmtNode | assignment | 0x394f0c | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000ab, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x394f10 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x394f10 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x394f14 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x394f18 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x100000b9, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x394f1c | 59 |
| expr_119 | ExprNode | None (ram, 0x394ef0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x394f1c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x394f1c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | return | 0x394f34 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394e5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394e5c | if ((unique, 0x31600, 1)) goto (ram, 0x394f20, 1) |  | (ram, 0x394f20, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x394e60 | (unique, 0x100000c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c1, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x394e60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x394e60 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000c1, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000c1, 4), (const, 0x0, 4) | inferred |
| 5 | 0x394e64 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 6 | 0x394e64 | if ((unique, 0x30c00, 1)) goto (ram, 0x394e90, 1) |  | (ram, 0x394e90, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x394e64 | (unique, 0x1000004a, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000004a, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x394e64 | (unique, 0x1000004b, 1) = int_and((unique, 0x1000004a, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (const, 0x1, 1) | inferred |
| 9 | 0x394e6c | (register, 0x4000, 4) = (ram, 0x32e150, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32e150, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x394e70 | (unique, 0x100000c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c5, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x394e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 12 | 0x394e70 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000c5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000c5, 4), (const, 0x0, 4) | inferred |
| 13 | 0x394e78 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 1), (const, 0x0, 1) | inferred |
| 14 | 0x394e78 | if ((unique, 0x30c00, 1)) goto (ram, 0x394ed0, 1) |  | (ram, 0x394ed0, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x394e78 | (unique, 0x1000004c, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000004c, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 16 | 0x394e78 | (unique, 0x1000004d, 1) = int_and((unique, 0x1000004c, 1), (const, 0x1, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004c, 1), (const, 0x1, 1) | inferred |
| 17 | 0x394e80 | (ram, 0x320350, 8)((register, 0x4000, 8)) |  | (ram, 0x320350, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x394e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x394e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 20 | 0x394e94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x394e94 | if ((unique, 0x31500, 1)) goto (ram, 0x394eb8, 1) |  | (ram, 0x394eb8, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x394e98 | (unique, 0x100000c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c9, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x394e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 24 | 0x394e98 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000c9, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000c9, 4), (const, 0x0, 4) | inferred |
| 25 | 0x394e9c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 26 | 0x394e9c | if ((unique, 0x30c00, 1)) goto (ram, 0x394eb8, 1) |  | (ram, 0x394eb8, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x394e9c | (unique, 0x1000004e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000004e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 28 | 0x394e9c | (unique, 0x1000004f, 1) = int_and((unique, 0x1000004e, 1), (const, 0x1, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004e, 1), (const, 0x1, 1) | inferred |
| 29 | 0x394eac | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000005e, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8) | inferred |
| 30 | 0x394eac | (unique, 0x1000005e, 8) = copy((const, 0x8161ca, 8)) | (unique, 0x1000005e, 8) | (const, 0x8161ca, 8) | inferred |
| 31 | 0x394eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x394eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 33 | 0x394eb4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x394eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 35 | 0x394ebc | (register, 0x4000, 4) = (ram, 0x32e150, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32e150, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x394edc | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000056, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000056, 8) | inferred |
| 37 | 0x394edc | (unique, 0x10000056, 8) = copy((const, 0x816128, 8)) | (unique, 0x10000056, 8) | (const, 0x816128, 8) | inferred |
| 38 | 0x394ee4 | (unique, 0x100000b8, 1) = int_sless((const, 0x0, 4), (unique, 0x100000b9, 4)) | (unique, 0x100000b8, 1) | (const, 0x0, 4), (unique, 0x100000b9, 4) | inferred |
| 39 | 0x394ee4 | if ((unique, 0x100000b8, 1)) goto (ram, 0x394f20, 1) |  | (ram, 0x394f20, 1), (unique, 0x100000b8, 1) | inferred |
| 40 | 0x394ee4 | (unique, 0x100000b9, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100000b9, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x394ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x394ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 43 | 0x394eec | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x394eec | (unique, 0x100000d1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000d1, 4) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x394eec | (unique, 0x100000e1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x394ef0 | (unique, 0x100000af, 1) = int_notequal((unique, 0x100000ab, 4), (const, 0x0, 4)) | (unique, 0x100000af, 1) | (unique, 0x100000ab, 4), (const, 0x0, 4) | inferred |
| 47 | 0x394ef0 | if ((unique, 0x100000af, 1)) goto (ram, 0x394f14, 1) |  | (ram, 0x394f14, 1), (unique, 0x100000af, 1) | inferred |
| 48 | 0x394ef0 | (unique, 0x100000ab, 4) = phi((unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (unique, 0x100000d5, 4)) | (unique, 0x100000ab, 4) | (unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (unique, 0x100000... | inferred |
| 49 | 0x394ef0 | (unique, 0x100000b0, 8) = phi((unique, 0x100000d9, 8), (unique, 0x100000e1, 8), (unique, 0x100000e9, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000d9, 8), (unique, 0x100000e1, 8), (unique, 0x100000... | inferred |
| 50 | 0x394ef0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x394efc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 52 | 0x394efc | (register, 0x40c8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x394f08 | (ram, 0x3949b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 54 | 0x394f0c | (unique, 0x78c00, 4) = (unique, 0x100000ab, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100000ab, 4), (const, 0x1, 4) | exact |
| 55 | 0x394f10 | (unique, 0x100000cd, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000cd, 4) | (unique, 0x78c00, 4) | inferred |
| 56 | 0x394f10 | (unique, 0x100000d9, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000d9, 8) | (register, 0x40c8, 8) | inferred |
| 57 | 0x394f14 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 58 | 0x394f18 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x100000b9, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x100000b9, 4) | inferred |
| 59 | 0x394f1c | if ((register, 0x108, 1)) goto (ram, 0x394ef0, 1) |  | (ram, 0x394ef0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x394f1c | (unique, 0x100000d5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000d5, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x394f1c | (unique, 0x100000e9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x394f34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x394e3c\n0x394e5c"]
    BB1["Block 1\n0x394e60\n0x394e64"]
    BB2["Block 2\n0x394e90\n0x394e94"]
    BB3["Block 3\n0x394e98\n0x394e9c"]
    BB4["Block 4\n0x394ea0\n0x394eb4"]
    BB5["Block 5\n0x394eb8\n0x394ec8"]
    BB6["Block 6\n0x394e68\n0x394e78"]
    BB7["Block 7\n0x394e7c\n0x394e88"]
    BB8["Block 8\n0x394ed0\n0x394ee4"]
    BB9["Block 9\n0x394ee4\n0x394ee4"]
    BB10["Block 10\n0x394ee8\n0x394eec"]
    BB11["Block 11\n0x394ef0\n0x394ef0"]
    BB12["Block 12\n0x394efc\n0x394f10"]
    BB13["Block 13\n0x394f14\n0x394f1c"]
    BB14["Block 14\n0x394f20\n0x394f34"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394e3c | 0x394e5c | 0 | 2 |
| 1 | 0x394e60 | 0x394e64 | 1 | 2 |
| 2 | 0x394e90 | 0x394e94 | 1 | 2 |
| 3 | 0x394e98 | 0x394e9c | 1 | 2 |
| 4 | 0x394ea0 | 0x394eb4 | 1 | 1 |
| 5 | 0x394eb8 | 0x394ec8 | 3 | 1 |
| 6 | 0x394e68 | 0x394e78 | 1 | 2 |
| 7 | 0x394e7c | 0x394e88 | 1 | 1 |
| 8 | 0x394ed0 | 0x394ee4 | 1 | 1 |
| 9 | 0x394ee4 | 0x394ee4 | 3 | 2 |
| 10 | 0x394ee8 | 0x394eec | 1 | 1 |
| 11 | 0x394ef0 | 0x394ef0 | 3 | 2 |
| 12 | 0x394efc | 0x394f10 | 1 | 1 |
| 13 | 0x394f14 | 0x394f1c | 1 | 2 |
| 14 | 0x394f20 | 0x394f34 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x394e3c\n0x394e5f"]
    BB1["Block 1\n0x394e60\n0x394e67"]
    BB2["Block 2\n0x394e68\n0x394e7b"]
    BB3["Block 3\n0x394e7c\n0x394e8b"]
    BB4["Block 4\n0x394e8c\n0x394e8f"]
    BB5["Block 5\n0x394e90\n0x394e97"]
    BB6["Block 6\n0x394e98\n0x394e9f"]
    BB7["Block 7\n0x394ea0\n0x394eb7"]
    BB8["Block 8\n0x394eb8\n0x394ecb"]
    BB9["Block 9\n0x394ecc\n0x394ecf"]
    BB10["Block 10\n0x394ed0\n0x394ee7"]
    BB11["Block 11\n0x394ee8\n0x394eef"]
    BB12["Block 12\n0x394ef0\n0x394ef3"]
    BB13["Block 13\n0x394ef4\n0x394efb"]
    BB14["Block 14\n0x394efc\n0x394f13"]
    BB15["Block 15\n0x394f14\n0x394f1f"]
    BB16["Block 16\n0x394f20\n0x394f37"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394e3c | 0x394e5f | 9 |
| 1 | 0x394e60 | 0x394e67 | 2 |
| 2 | 0x394e68 | 0x394e7b | 5 |
| 3 | 0x394e7c | 0x394e8b | 4 |
| 4 | 0x394e8c | 0x394e8f | 1 |
| 5 | 0x394e90 | 0x394e97 | 2 |
| 6 | 0x394e98 | 0x394e9f | 2 |
| 7 | 0x394ea0 | 0x394eb7 | 6 |
| 8 | 0x394eb8 | 0x394ecb | 5 |
| 9 | 0x394ecc | 0x394ecf | 1 |
| 10 | 0x394ed0 | 0x394ee7 | 6 |
| 11 | 0x394ee8 | 0x394eef | 2 |
| 12 | 0x394ef0 | 0x394ef3 | 1 |
| 13 | 0x394ef4 | 0x394efb | 2 |
| 14 | 0x394efc | 0x394f13 | 6 |
| 15 | 0x394f14 | 0x394f1f | 3 |
| 16 | 0x394f20 | 0x394f37 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | image | typedef png_bytepp png_byte * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x320350, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_image["png_read_image"]
    png_read_image_caller["png_read_image"]
    png_read_image_caller --> png_read_image
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_read_image
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_read_image -->|"call"| png_set_interlace_handling_callee
    png_read_start_row_callee["png_read_start_row"]
    png_read_image -->|"call"| png_read_start_row_callee
    png_warning_callee["png_warning"]
    png_read_image -->|"call"| png_warning_callee
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_read_image -->|"call"| png_set_interlace_handling_callee
    png_app_error_callee["png_app_error"]
    png_read_image -->|"call"| png_app_error_callee
    png_read_row_callee["png_read_row"]
    png_read_image -->|"call"| png_read_row_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_image` | `—` | `0x32a6c0` |
| `png_read_png` | `—` | `0x395630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x394e6c` | No | Yes | png_set_interlace_handling |
| `png_read_start_row` | `—` | `0x320350` | `0x394e80` | No | Yes | png_read_start_row |
| `png_warning` | `—` | `0x323ee0` | `0x394eac` | No | Yes | png_warning |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x394ebc` | No | Yes | png_set_interlace_handling |
| `png_app_error` | `—` | `0x3278e0` | `0x394edc` | No | Yes | png_app_error |
| `png_read_row` | `—` | `0x3949b0` | `0x394f08` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946410` | — | — | DATA | No | Yes |
| `0x32a6cc` | png_read_image | — | COMPUTED_CALL | Yes | Yes |
| `0x86a168` | — | — | INDIRECTION | No | Yes |
| `0x894de0` | — | — | DATA | No | Yes |
| `0x3957c8` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_read_image | — | WRITE | Yes | Yes |
