# Function: `png_set_unknown_chunk_location`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4894` |
| **Signature** | `void png_set_unknown_chunk_location(png_const_structrp png_ptr, png_inforp info_ptr, int chunk, int location)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x3a4894` .. `0x3a497b` |

## Function Metadata

**Comment:**

pngset.c:1299
DWARF DIE: 183c39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4894
 * Signature: void png_set_unknown_chunk_location(png_const_structrp png_ptr, png_inforp info_ptr, int chunk, int location)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* pngset.c:1299
   DWARF DIE: 183c39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_unknown_chunk_location
               (png_const_structrp png_ptr,png_inforp info_ptr,int chunk,int location)

{
  uint uVar1;
  uint uVar2;
  
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) && (-1 < chunk)) &&
     (chunk < info_ptr->unknown_chunks_num)) {
    if ((location & 0xbU) == 0) {
      png_app_error(png_ptr,"invalid unknown chunk location");
      uVar1 = 8;
      if ((location & 4U) == 0) {
        uVar1 = 1;
      }
    }
    else {
                    /* Begin: inline png_byte check_location(png_const_structrp png_ptr, int
                       location) */
      uVar1 = location & 0xb;
    }
    if (uVar1 == 0) {
      if (*(char *)((long)&png_ptr->mode + 1) < '\0') {
LAB_003a490c:
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"invalid location in png_set_unknown_chunks");
      }
      png_app_warning(png_ptr,"png_set_unknown_chunks now expects a valid location");
      uVar1 = png_ptr->mode & 0xb;
      if (uVar1 == 0) goto LAB_003a490c;
    }
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 & -uVar2 ^ uVar2;
    } while (uVar2 != (uVar2 & -uVar2));
    info_ptr->unknown_chunks[chunk].location = (png_byte)uVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a48b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a48b8` | **CBRANCH** | `` | `(ram, 0x3a4968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a48bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a48bc` | **CBRANCH** | `` | `(ram, 0x3a4968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a48c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 5 | `0x3a48c0` | **CBRANCH** | `` | `(ram, 0x3a4968, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a48c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3a48c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a48cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x3a48cc` | **CBRANCH** | `` | `(ram, 0x3a4968, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a48d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0xb, 4)` | Bitwise AND |
| 11 | `0x3a48d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3a48d8` | **CBRANCH** | `` | `(ram, 0x3a491c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a48dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0xb, 4)` | Bitwise AND |
| 14 | `0x3a48e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x3a48e4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a48e4` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x3a48e4` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 18 | `0x3a48e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 19 | `0x3a48e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 20 | `0x3a48e8` | **CBRANCH** | `` | `(ram, 0x3a490c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a48f8` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 22 | `0x3a48f8` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x817981, 8)` | Direct copy/assignment of a value |
| 23 | `0x3a48fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3a48fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a4904` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Bitwise AND |
| 26 | `0x3a4908` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3a4908` | **CBRANCH** | `` | `(ram, 0x3a4940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3a4908` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 29 | `0x3a4918` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8)` | Direct function call |
| 30 | `0x3a4918` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 31 | `0x3a4918` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x8179b5, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a4928` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000035, 8)` | Direct function call |
| 33 | `0x3a4928` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x81781a, 8)` | Direct copy/assignment of a value |
| 34 | `0x3a492c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Bitwise AND |
| 35 | `0x3a492c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x3a4934` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a4934` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x3a4934` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 39 | `0x3a493c` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x3a493c` | **CBRANCH** | `` | `(ram, 0x3a48e4, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3a493c` | **MULTIEQUAL** | `(unique, 0x1000002d, 4)` | `(unique, 0x24900, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3a493c` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| 43 | `0x3a4940` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x10000095...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3a4940` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| 45 | `0x3a4944` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 46 | `0x3a4948` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 47 | `0x3a494c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x24900, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3a4950` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x24900, 4), (register, 0x4040, 4)` | Bitwise exclusive OR |
| 49 | `0x3a4954` | **CBRANCH** | `` | `(ram, 0x3a4940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a4954` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x3fe00, 4)` | Direct copy/assignment of a value |
| 51 | `0x3a4958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3a4958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a495c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x3a4964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x3a4964` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x3a4964` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3a4964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a4978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_XOR | Bitwise exclusive OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 32 | 506 | 474 |
| info_ptr | (register, 0x4008, 8) | ? | — | 34 | 507 | 473 |
| chunk | (register, 0x4010, 4) | ? | — | 38 | 125 | 87 |
| location | (register, 0x4018, 4) | ? | — | 57 | 171 | 114 |
| uVar2 | (register, 0x4040, 4) | ? | — | 106 | 514 | 408 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 61 | 495 | 434 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 88 | 512 | 424 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 183 | 495 | 312 |
| uVar1 | (unique, 0x1000002d, 4) | ? | — | 187 | 511 | 324 |
| uVar1 | (unique, 0x1000008d, 4) | ? | — | 430 | 511 | 81 |
| uVar1 | (unique, 0x10000091, 4) | ? | — | 430 | 512 | 82 |
| uVar1 | (unique, 0x10000095, 4) | ? | — | 430 | 513 | 83 |
| uVar1 | (unique, 0x10000099, 4) | ? | — | 430 | 514 | 84 |
| uVar1 | (register, 0x4040, 4) | ? | — | 373 | 495 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| chunk | int | 1 |
| location | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000002d, 4) | 0x3a493c | INT_EQUAL@0x3a493c, COPY@0x3a493c |
| uVar1 | (unique, 0x10000099, 4) | 0x3a4940 | COPY@0x3a4940 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4894 | — |
| block_1 | BlockNode | B1 | 0x3a48bc | — |
| block_2 | BlockNode | B2 | 0x3a48c0 | — |
| block_3 | BlockNode | B3 | 0x3a48c4 | — |
| block_4 | BlockNode | B4 | 0x3a48d0 | — |
| block_5 | BlockNode | B5 | 0x3a491c | — |
| block_6 | BlockNode | B6 | 0x3a4934 | — |
| block_7 | BlockNode | B7 | 0x3a48dc | — |
| block_8 | BlockNode | B8 | 0x3a493c | — |
| block_9 | BlockNode | B9 | 0x3a48e4 | — |
| block_10 | BlockNode | B10 | 0x3a48ec | — |
| block_11 | BlockNode | B11 | 0x3a490c | — |
| block_12 | BlockNode | B12 | 0x3a4940 | — |
| block_13 | BlockNode | B13 | 0x3a4958 | — |
| block_14 | BlockNode | B14 | 0x3a4968 | — |
| stmt_0 | StmtNode | assignment | 0x3a48b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a48b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4968, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a48bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a48bc | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4968, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a48c0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a48c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4968, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a48c4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a48c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a48cc | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a48cc | 9 |
| expr_19 | ExprNode | None (ram, 0x3a4968, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a48d4 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0xb, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a48d8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3a48d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a491c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a48dc | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0xb, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3a48e4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a48e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a48e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a48e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000055, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a48e4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a48e8 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3a48e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a490c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3a48f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a48f8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 8) (const, 0x817981, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3a48fc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a48fc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a4904 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a4908 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3a4908 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a4940, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4908 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 4) (unique, 0x24900, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3a4918 | 29 |
| expr_59 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | — | — |
| stmt_60 | StmtNode | return | 0x3a4918 | 30 |
| expr_61 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a4918 | 31 |
| expr_63 | ExprNode | (unique, 0x10000045, 8) (const, 0x8179b5, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3a4928 | 32 |
| expr_65 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000035, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a4928 | 33 |
| expr_67 | ExprNode | (unique, 0x10000035, 8) (const, 0x81781a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a492c | 34 |
| expr_69 | ExprNode | (unique, 0x7e200, 4) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a492c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3a4934 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a4934 | 37 |
| expr_75 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a4934 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a493c | 39 |
| expr_79 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x1000002d, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3a493c | 40 |
| expr_81 | ExprNode | None (ram, 0x3a48e4, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a493c | 41 |
| expr_83 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x24900, 4), (register, 0x4040, 4), (unique,... | — | — |
| stmt_84 | StmtNode | assignment | 0x3a493c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a4940 | 43 |
| expr_87 | ExprNode | (unique, 0x10000099, 4) (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (un... | — | — |
| stmt_88 | StmtNode | assignment | 0x3a4940 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x10000099, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a4944 | 45 |
| expr_91 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a4948 | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (unique, 0x56900, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a494c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x24900, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a4950 | 48 |
| expr_97 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x24900, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3a4954 | 49 |
| expr_99 | ExprNode | None (ram, 0x3a4940, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a4954 | 50 |
| expr_101 | ExprNode | (unique, 0x10000095, 4) (unique, 0x3fe00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3a4958 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a4958 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x130, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a495c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 4) | — | — |
| stmt_108 | StmtNode | store | 0x3a4964 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a4964 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a4964 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x3a4964 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | return | 0x3a4978 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a48b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a48b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4968, 1) |  | (ram, 0x3a4968, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a48bc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a48bc | if ((unique, 0x31600, 1)) goto (ram, 0x3a4968, 1) |  | (ram, 0x3a4968, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a48c0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4010, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x3a48c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a4968, 1) |  | (ram, 0x3a4968, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3a48c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3a48c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 8 | 0x3a48cc | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x3a48cc | if ((unique, 0x2b00, 1)) goto (ram, 0x3a4968, 1) |  | (ram, 0x3a4968, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x3a48d4 | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0xb, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0xb, 4) | inferred |
| 11 | 0x3a48d8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a48d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a491c, 1) |  | (ram, 0x3a491c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3a48dc | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0xb, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0xb, 4) | inferred |
| 14 | 0x3a48e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x3a48e4 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 16 | 0x3a48e4 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x1, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x1, 8) | exact |
| 17 | 0x3a48e4 | (unique, 0x1000009d, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000055, 8) | inferred |
| 18 | 0x3a48e4 | (unique, 0xbc00, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a5, 8) | inferred |
| 19 | 0x3a48e8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x3a48e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a490c, 1) |  | (ram, 0x3a490c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x3a48f8 | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8) | inferred |
| 22 | 0x3a48f8 | (unique, 0x1000003d, 8) = copy((const, 0x817981, 8)) | (unique, 0x1000003d, 8) | (const, 0x817981, 8) | inferred |
| 23 | 0x3a48fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3a48fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 25 | 0x3a4904 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 26 | 0x3a4908 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3a4908 | if ((unique, 0x31300, 1)) goto (ram, 0x3a4940, 1) |  | (ram, 0x3a4940, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x3a4908 | (unique, 0x10000091, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10000091, 4) | (unique, 0x24900, 4) | inferred |
| 29 | 0x3a4918 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000045, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | inferred |
| 30 | 0x3a4918 | return  |  | (const, 0x1, 4) | inferred |
| 31 | 0x3a4918 | (unique, 0x10000045, 8) = copy((const, 0x8179b5, 8)) | (unique, 0x10000045, 8) | (const, 0x8179b5, 8) | inferred |
| 32 | 0x3a4928 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000035, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000035, 8) | inferred |
| 33 | 0x3a4928 | (unique, 0x10000035, 8) = copy((const, 0x81781a, 8)) | (unique, 0x10000035, 8) | (const, 0x81781a, 8) | inferred |
| 34 | 0x3a492c | (unique, 0x7e200, 4) = int_and((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x7e200, 4) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 35 | 0x3a492c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3a4934 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3a4934 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x3a4934 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 39 | 0x3a493c | (unique, 0x1000002c, 1) = int_equal((unique, 0x1000002d, 4), (const, 0x0, 4)) | (unique, 0x1000002c, 1) | (unique, 0x1000002d, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3a493c | if ((unique, 0x1000002c, 1)) goto (ram, 0x3a48e4, 1) |  | (ram, 0x3a48e4, 1), (unique, 0x1000002c, 1) | inferred |
| 41 | 0x3a493c | (unique, 0x1000002d, 4) = phi((unique, 0x24900, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x1000002d, 4) | (unique, 0x24900, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 42 | 0x3a493c | (unique, 0x1000008d, 4) = copy((unique, 0x1000002d, 4)) | (unique, 0x1000008d, 4) | (unique, 0x1000002d, 4) | inferred |
| 43 | 0x3a4940 | (unique, 0x10000099, 4) = phi((unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x10000095, 4)) | (unique, 0x10000099, 4) | (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x100000... | inferred |
| 44 | 0x3a4940 | (register, 0x4040, 4) = copy((unique, 0x10000099, 4)) | (register, 0x4040, 4) | (unique, 0x10000099, 4) | inferred |
| 45 | 0x3a4944 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 46 | 0x3a4948 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (unique, 0x56900, 4) | inferred |
| 47 | 0x3a494c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x24900, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x24900, 4) | inferred |
| 48 | 0x3a4950 | (unique, 0x3fe00, 4) = int_xor((unique, 0x24900, 4), (register, 0x4040, 4)) | (unique, 0x3fe00, 4) | (unique, 0x24900, 4), (register, 0x4040, 4) | inferred |
| 49 | 0x3a4954 | if ((register, 0x108, 1)) goto (ram, 0x3a4940, 1) |  | (ram, 0x3a4940, 1), (register, 0x108, 1) | inferred |
| 50 | 0x3a4954 | (unique, 0x10000095, 4) = copy((unique, 0x3fe00, 4)) | (unique, 0x10000095, 4) | (unique, 0x3fe00, 4) | inferred |
| 51 | 0x3a4958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3a4958 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 53 | 0x3a495c | (register, 0x4050, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 54 | 0x3a4964 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x3a4964 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3a4964 | (unique, 0x1000007d, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 57 | 0x3a4964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x18, 8) | inferred |
| 58 | 0x3a4978 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4894\n0x3a48b8"]
    BB1["Block 1\n0x3a48bc\n0x3a48bc"]
    BB2["Block 2\n0x3a48c0\n0x3a48c0"]
    BB3["Block 3\n0x3a48c4\n0x3a48cc"]
    BB4["Block 4\n0x3a48d0\n0x3a48d8"]
    BB5["Block 5\n0x3a491c\n0x3a4934"]
    BB6["Block 6\n0x3a4934\n0x3a4934"]
    BB7["Block 7\n0x3a48dc\n0x3a48e0"]
    BB8["Block 8\n0x3a493c\n0x3a493c"]
    BB9["Block 9\n0x3a48e4\n0x3a48e8"]
    BB10["Block 10\n0x3a48ec\n0x3a4908"]
    BB11["Block 11\n0x3a490c\n0x3a4918"]
    BB12["Block 12\n0x3a4940\n0x3a4954"]
    BB13["Block 13\n0x3a4958\n0x3a4964"]
    BB14["Block 14\n0x3a4968\n0x3a4978"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4894 | 0x3a48b8 | 0 | 2 |
| 1 | 0x3a48bc | 0x3a48bc | 1 | 2 |
| 2 | 0x3a48c0 | 0x3a48c0 | 1 | 2 |
| 3 | 0x3a48c4 | 0x3a48cc | 1 | 2 |
| 4 | 0x3a48d0 | 0x3a48d8 | 1 | 2 |
| 5 | 0x3a491c | 0x3a4934 | 1 | 2 |
| 6 | 0x3a4934 | 0x3a4934 | 1 | 1 |
| 7 | 0x3a48dc | 0x3a48e0 | 1 | 1 |
| 8 | 0x3a493c | 0x3a493c | 3 | 2 |
| 9 | 0x3a48e4 | 0x3a48e8 | 1 | 2 |
| 10 | 0x3a48ec | 0x3a4908 | 1 | 2 |
| 11 | 0x3a490c | 0x3a4918 | 2 | 0 |
| 12 | 0x3a4940 | 0x3a4954 | 3 | 2 |
| 13 | 0x3a4958 | 0x3a4964 | 1 | 1 |
| 14 | 0x3a4968 | 0x3a4978 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4894\n0x3a48bb"]
    BB1["Block 1\n0x3a48bc\n0x3a48bf"]
    BB2["Block 2\n0x3a48c0\n0x3a48c3"]
    BB3["Block 3\n0x3a48c4\n0x3a48cf"]
    BB4["Block 4\n0x3a48d0\n0x3a48db"]
    BB5["Block 5\n0x3a48dc\n0x3a48e3"]
    BB6["Block 6\n0x3a48e4\n0x3a48eb"]
    BB7["Block 7\n0x3a48ec\n0x3a490b"]
    BB8["Block 8\n0x3a490c\n0x3a491b"]
    BB9["Block 9\n0x3a491c\n0x3a493f"]
    BB10["Block 10\n0x3a4940\n0x3a4957"]
    BB11["Block 11\n0x3a4958\n0x3a4967"]
    BB12["Block 12\n0x3a4968\n0x3a497b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4894 | 0x3a48bb | 10 |
| 1 | 0x3a48bc | 0x3a48bf | 1 |
| 2 | 0x3a48c0 | 0x3a48c3 | 1 |
| 3 | 0x3a48c4 | 0x3a48cf | 3 |
| 4 | 0x3a48d0 | 0x3a48db | 3 |
| 5 | 0x3a48dc | 0x3a48e3 | 2 |
| 6 | 0x3a48e4 | 0x3a48eb | 2 |
| 7 | 0x3a48ec | 0x3a490b | 8 |
| 8 | 0x3a490c | 0x3a491b | 4 |
| 9 | 0x3a491c | 0x3a493f | 9 |
| 10 | 0x3a4940 | 0x3a4957 | 6 |
| 11 | 0x3a4958 | 0x3a4967 | 4 |
| 12 | 0x3a4968 | 0x3a497b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | chunk | int |
| parameter | location | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321e90, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3278e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_unknown_chunk_location["png_set_unknown_chunk_location"]
    png_app_warning_callee["png_app_warning"]
    png_set_unknown_chunk_location -->|"call"| png_app_warning_callee
    png_error_callee["png_error"]
    png_set_unknown_chunk_location -->|"call"| png_error_callee
    png_app_error_callee["png_app_error"]
    png_set_unknown_chunk_location -->|"call"| png_app_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_warning` | `—` | `0x321e90` | `0x3a48f8` | No | Yes | png_app_warning |
| `png_error` | `—` | `0x32b3a0` | `0x3a4918` | No | Yes | png_error |
| `png_app_error` | `—` | `0x3278e0` | `0x3a4928` | No | Yes | png_app_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a568` | — | — | INDIRECTION | No | Yes |
| `0x895f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_set_unknown_chunk_location | — | WRITE | Yes | Yes |
