# Function: `write_unknown_chunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a5b60` |
| **Signature** | `void write_unknown_chunks(png_structrp png_ptr, png_const_inforp info_ptr, uint where)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x3a5b60` .. `0x3a5c1f` |

## Function Metadata

**Comment:**

pngwrite.c:24
DWARF DIE: 1872eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a5b60
 * Signature: void write_unknown_chunks(png_structrp png_ptr, png_const_inforp info_ptr, uint where)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_handle_as_unknown @ 0x3278f0 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_chunk @ 0x327530 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: uint | uint
 * TYPE: typedef png_unknown_chunkp png_unknown_chunk * | typedef png_unknown_chunkp png_unknown_chunk
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngwrite.c:24
   DWARF DIE: 1872eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_unknown_chunks(png_structrp png_ptr,png_const_inforp info_ptr,uint where)

{
  png_unknown_chunkp ppVar1;
  int iVar2;
  png_size_t length;
  png_unknown_chunkp chunk_name;
  
  if (0 < info_ptr->unknown_chunks_num) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_const_unknown_chunkp up@[???] */
    chunk_name = info_ptr->unknown_chunks;
    ppVar1 = chunk_name + info_ptr->unknown_chunks_num;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int keep@[???] */
      if ((((chunk_name->location & where) != 0) &&
          (iVar2 = png_handle_as_unknown(png_ptr,chunk_name->name), iVar2 != 1)) &&
         (((iVar2 == 3 || ((chunk_name->name[3] >> 5 & 1) != 0)) ||
          ((iVar2 == 0 && (png_ptr->unknown_default == 3)))))) {
        length = chunk_name->size;
        if (length == 0) {
          png_warning(png_ptr,"Writing zero-length unknown chunk");
          length = chunk_name->size;
        }
        png_write_chunk(png_ptr,chunk_name->name,chunk_name->data,length);
      }
      chunk_name = chunk_name + 1;
    } while (chunk_name < ppVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a5b74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a5b74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3a5b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a5b84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x3a5b84` | **CBRANCH** | `` | `(ram, 0x3a5c0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a5b88` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3a5b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a5b94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3a5b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x3a5b98` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3a5b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a5b9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Bitwise AND |
| 12 | `0x3a5b9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3a5ba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x3a5ba0` | **CBRANCH** | `` | `(ram, 0x3a5c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a5bac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3278f0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8)` | Direct function call |
| 16 | `0x3a5bac` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a5bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3a5bb4` | **CBRANCH** | `` | `(ram, 0x3a5c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a5bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 20 | `0x3a5bbc` | **CBRANCH** | `` | `(ram, 0x3a5bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a5bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3a5bc0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a5bc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3a5bc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x3a5bc4` | **CBRANCH** | `` | `(ram, 0x3a5bd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a5bc4` | **INT_RIGHT** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x3a5bc4` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x1000002b, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x3a5bc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3a5bc8` | **CBRANCH** | `` | `(ram, 0x3a5c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3a5bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3a5bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a5bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 33 | `0x3a5bd4` | **CBRANCH** | `` | `(ram, 0x3a5c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a5bd8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3a5bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a5bdc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x3a5bdc` | **CBRANCH** | `` | `(ram, 0x3a5bf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a5be8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000033, 8)` | Direct function call |
| 39 | `0x3a5be8` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x818209, 8)` | Direct copy/assignment of a value |
| 40 | `0x3a5bec` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3a5bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a5bf0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3a5bf0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3a5bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a5bfc` | **CALL** | `` | `(ram, 0x327530, 8), (register, 0x4000, 8), (unique, 0x1000009b, 8), (...` | Direct function call |
| 46 | `0x3a5bfc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x3a5c00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3a5c04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3a5c08` | **CBRANCH** | `` | `(ram, 0x3a5b98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a5c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 73 | 466 | 393 |
| info_ptr | (register, 0x4008, 8) | ? | — | 460 | 461 | 1 |
| where | (register, 0x4010, 4) | ? | — | 66 | 66 | 0 |
| ppVar1 | (unique, 0x24100, 8) | ? | — | 144 | 462 | 318 |
| chunk_name | (unique, 0x23700, 8) | ? | — | 144 | 470 | 326 |
| chunk_name | (register, 0x40a8, 8) | ? | — | 386 | 472 | 86 |
| chunk_name | (register, 0x40a8, 8) | ? | — | 46 | 462 | 416 |
| iVar2 | (register, 0x4000, 4) | ? | — | 73 | 104 | 31 |
| length | (register, 0x4018, 8) | ? | — | 136 | 364 | 228 |
| length | (register, 0x4018, 8) | ? | — | 122 | 364 | 242 |
| length | (register, 0x4018, 8) | ? | — | 130 | 364 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| where | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| chunk_name | (register, 0x40a8, 8) | 0x3a5b98 | PTRSUB@0x3a5b98, PTRSUB@0x3a5bac, PTRSUB@0x3a5bc0, PTRSUB@0x3a5bd8, PTRSUB@0x3a5bec, PT... |
| length | (register, 0x4018, 8) | 0x3a5bf0 | CALL@0x3a5bfc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a5b60 | — |
| block_1 | BlockNode | B1 | 0x3a5b88 | — |
| block_2 | BlockNode | B2 | 0x3a5b98 | — |
| block_3 | BlockNode | B3 | 0x3a5ba4 | — |
| block_4 | BlockNode | B4 | 0x3a5bb8 | — |
| block_5 | BlockNode | B5 | 0x3a5bc0 | — |
| block_6 | BlockNode | B6 | 0x3a5bc8 | — |
| block_7 | BlockNode | B7 | 0x3a5bcc | — |
| block_8 | BlockNode | B8 | 0x3a5bd8 | — |
| block_9 | BlockNode | B9 | 0x3a5be0 | — |
| block_10 | BlockNode | B10 | 0x3a5bf0 | — |
| block_11 | BlockNode | B11 | 0x3a5c00 | — |
| block_12 | BlockNode | B12 | 0x3a5c0c | — |
| stmt_0 | StmtNode | load | 0x3a5b74 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a5b74 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a5b74 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x138, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a5b84 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3a5b84 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a5c0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3a5b88 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a5b88 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x130, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a5b94 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | load | 0x3a5b98 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a5b98 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a5b98 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a5b9c | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a5b9c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a5ba0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3a5ba0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a5c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3a5bac | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x3278f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x3a5bac | 16 |
| expr_33 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a5bb0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3a5bb4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a5c00, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a5bb8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3a5bbc | 20 |
| expr_41 | ExprNode | None (ram, 0x3a5bd8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a5bc0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a5bc0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a5bc0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a5bc4 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3a5bc4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3a5bd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a5bc4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a5bc4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x1000002b, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a5bc8 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3a5bc8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3a5c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3a5bcc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5bcc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a5bd0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3a5bd4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a5c00, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3a5bd8 | 34 |
| expr_69 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a5bd8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a5bdc | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a5bdc | 37 |
| expr_75 | ExprNode | None (ram, 0x3a5bf0, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3a5be8 | 38 |
| expr_77 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000033, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a5be8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000033, 8) (const, 0x818209, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3a5bec | 40 |
| expr_81 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a5bec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3a5bf0 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a5bf0 | 43 |
| expr_87 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a5bf0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a5bfc | 45 |
| expr_91 | ExprNode | None (ram, 0x327530, 8), (register, 0x4000, 8), (unique, 0x1000009b, 8), (reg... | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5bfc | 46 |
| expr_93 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a5c00 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a5c04 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3a5c08 | 49 |
| expr_99 | ExprNode | None (ram, 0x3a5b98, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | return | 0x3a5c1c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a5b74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a5b74 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x3a5b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 3 | 0x3a5b84 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x3a5b84 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5c0c, 1) |  | (ram, 0x3a5c0c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3a5b88 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3a5b88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 7 | 0x3a5b94 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x3a5b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x3a5b98 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3a5b98 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 11 | 0x3a5b9c | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 12 | 0x3a5b9c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x3a5ba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3a5ba0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a5c00, 1) |  | (ram, 0x3a5c00, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3a5bac | (register, 0x4000, 4) = (ram, 0x3278f0, 8)((register, 0x4000, 8), (unique, 0x10000093, 8)) | (register, 0x4000, 4) | (ram, 0x3278f0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8) | inferred |
| 16 | 0x3a5bac | (unique, 0x10000093, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000093, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 17 | 0x3a5bb0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x3a5bb4 | if ((register, 0x108, 1)) goto (ram, 0x3a5c00, 1) |  | (ram, 0x3a5c00, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3a5bb8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 20 | 0x3a5bbc | if ((register, 0x108, 1)) goto (ram, 0x3a5bd8, 1) |  | (ram, 0x3a5bd8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3a5bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3a5bc0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3a5bc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3a5bc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 25 | 0x3a5bc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5bd8, 1) |  | (ram, 0x3a5bd8, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3a5bc4 | (unique, 0x1000002b, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 27 | 0x3a5bc4 | (unique, 0x1000002c, 1) = int_and((unique, 0x1000002b, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x1000002b, 1), (const, 0x1, 1) | inferred |
| 28 | 0x3a5bc8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3a5bc8 | if ((unique, 0x31300, 1)) goto (ram, 0x3a5c00, 1) |  | (ram, 0x3a5c00, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x3a5bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3a5bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 32 | 0x3a5bd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x3a5bd4 | if ((register, 0x108, 1)) goto (ram, 0x3a5c00, 1) |  | (ram, 0x3a5c00, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3a5bd8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3a5bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 36 | 0x3a5bdc | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3a5bdc | if ((unique, 0x31400, 1)) goto (ram, 0x3a5bf0, 1) |  | (ram, 0x3a5bf0, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x3a5be8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000033, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000033, 8) | inferred |
| 39 | 0x3a5be8 | (unique, 0x10000033, 8) = copy((const, 0x818209, 8)) | (unique, 0x10000033, 8) | (const, 0x818209, 8) | inferred |
| 40 | 0x3a5bec | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3a5bec | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 42 | 0x3a5bf0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3a5bf0 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 44 | 0x3a5bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3a5bfc | (ram, 0x327530, 8)((register, 0x4000, 8), (unique, 0x1000009b, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x327530, 8), (register, 0x4000, 8), (unique, 0x1000009b, 8),... | inferred |
| 46 | 0x3a5bfc | (unique, 0x1000009b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3a5c00 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 48 | 0x3a5c04 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3a5c08 | if ((register, 0x105, 1)) goto (ram, 0x3a5b98, 1) |  | (ram, 0x3a5b98, 1), (register, 0x105, 1) | inferred |
| 50 | 0x3a5c1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5b60\n0x3a5b84"]
    BB1["Block 1\n0x3a5b88\n0x3a5b94"]
    BB2["Block 2\n0x3a5b98\n0x3a5ba0"]
    BB3["Block 3\n0x3a5ba4\n0x3a5bb4"]
    BB4["Block 4\n0x3a5bb8\n0x3a5bbc"]
    BB5["Block 5\n0x3a5bc0\n0x3a5bc4"]
    BB6["Block 6\n0x3a5bc8\n0x3a5bc8"]
    BB7["Block 7\n0x3a5bcc\n0x3a5bd4"]
    BB8["Block 8\n0x3a5bd8\n0x3a5bdc"]
    BB9["Block 9\n0x3a5be0\n0x3a5bec"]
    BB10["Block 10\n0x3a5bf0\n0x3a5bfc"]
    BB11["Block 11\n0x3a5c00\n0x3a5c08"]
    BB12["Block 12\n0x3a5c0c\n0x3a5c1c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a5b60 | 0x3a5b84 | 0 | 2 |
| 1 | 0x3a5b88 | 0x3a5b94 | 1 | 1 |
| 2 | 0x3a5b98 | 0x3a5ba0 | 2 | 2 |
| 3 | 0x3a5ba4 | 0x3a5bb4 | 1 | 2 |
| 4 | 0x3a5bb8 | 0x3a5bbc | 1 | 2 |
| 5 | 0x3a5bc0 | 0x3a5bc4 | 1 | 2 |
| 6 | 0x3a5bc8 | 0x3a5bc8 | 1 | 2 |
| 7 | 0x3a5bcc | 0x3a5bd4 | 1 | 2 |
| 8 | 0x3a5bd8 | 0x3a5bdc | 3 | 2 |
| 9 | 0x3a5be0 | 0x3a5bec | 1 | 1 |
| 10 | 0x3a5bf0 | 0x3a5bfc | 2 | 1 |
| 11 | 0x3a5c00 | 0x3a5c08 | 5 | 2 |
| 12 | 0x3a5c0c | 0x3a5c1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5b60\n0x3a5b87"]
    BB1["Block 1\n0x3a5b88\n0x3a5b97"]
    BB2["Block 2\n0x3a5b98\n0x3a5ba3"]
    BB3["Block 3\n0x3a5ba4\n0x3a5bb7"]
    BB4["Block 4\n0x3a5bb8\n0x3a5bbf"]
    BB5["Block 5\n0x3a5bc0\n0x3a5bc7"]
    BB6["Block 6\n0x3a5bc8\n0x3a5bcb"]
    BB7["Block 7\n0x3a5bcc\n0x3a5bd7"]
    BB8["Block 8\n0x3a5bd8\n0x3a5bdf"]
    BB9["Block 9\n0x3a5be0\n0x3a5bef"]
    BB10["Block 10\n0x3a5bf0\n0x3a5bff"]
    BB11["Block 11\n0x3a5c00\n0x3a5c0b"]
    BB12["Block 12\n0x3a5c0c\n0x3a5c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a5b60 | 0x3a5b87 | 10 |
| 1 | 0x3a5b88 | 0x3a5b97 | 4 |
| 2 | 0x3a5b98 | 0x3a5ba3 | 3 |
| 3 | 0x3a5ba4 | 0x3a5bb7 | 5 |
| 4 | 0x3a5bb8 | 0x3a5bbf | 2 |
| 5 | 0x3a5bc0 | 0x3a5bc7 | 2 |
| 6 | 0x3a5bc8 | 0x3a5bcb | 1 |
| 7 | 0x3a5bcc | 0x3a5bd7 | 3 |
| 8 | 0x3a5bd8 | 0x3a5bdf | 2 |
| 9 | 0x3a5be0 | 0x3a5bef | 4 |
| 10 | 0x3a5bf0 | 0x3a5bff | 4 |
| 11 | 0x3a5c00 | 0x3a5c0b | 3 |
| 12 | 0x3a5c0c | 0x3a5c1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | where | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3278f0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x327530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    write_unknown_chunks["write_unknown_chunks"]
    png_write_end_caller["png_write_end"]
    png_write_end_caller --> write_unknown_chunks
    png_write_info_before_PLTE_caller["png_write_info_before_PLTE"]
    png_write_info_before_PLTE_caller --> write_unknown_chunks
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> write_unknown_chunks
    png_handle_as_unknown_callee["png_handle_as_unknown"]
    write_unknown_chunks -->|"call"| png_handle_as_unknown_callee
    png_warning_callee["png_warning"]
    write_unknown_chunks -->|"call"| png_warning_callee
    png_write_chunk_callee["png_write_chunk"]
    write_unknown_chunks -->|"call"| png_write_chunk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_end` | `—` | `0x3a5f20` |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_handle_as_unknown` | `—` | `0x3278f0` | `0x3a5bac` | No | Yes | png_handle_as_unknown |
| `png_warning` | `—` | `0x323ee0` | `0x3a5be8` | No | Yes | png_warning |
| `png_write_chunk` | `—` | `0x327530` | `0x3a5bfc` | No | Yes | png_write_chunk |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a6a8` | — | — | INDIRECTION | No | Yes |
| `0x8963a0` | — | — | DATA | No | Yes |
| `0x3a5b44` | png_write_info_before_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6064` | png_write_end | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5f0c` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | write_unknown_chunks | — | WRITE | Yes | Yes |
