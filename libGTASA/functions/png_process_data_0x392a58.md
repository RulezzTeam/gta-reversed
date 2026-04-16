# Function: `png_process_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392a58` |
| **Signature** | `void png_process_data(png_structrp png_ptr, png_inforp info_ptr, png_bytep buffer, png_size_t buffer_size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x392a58` .. `0x392afb` |

## Function Metadata

**Comment:**

pngpread.c:36
DWARF DIE: 174353
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392a58
 * Signature: void png_process_data(png_structrp png_ptr, png_inforp info_ptr, png_bytep buffer, png_size_t buffer_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_push_read_sig @ 0x392d44 | (global)
 * CALLEE: png_push_read_IDAT @ 0x3935f4 | (global)
 * CALLEE: png_push_read_chunk @ 0x392ea8 | (global)
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

/* pngpread.c:36
   DWARF DIE: 174353
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_process_data(png_structrp png_ptr,png_inforp info_ptr,png_bytep buffer,
                     png_size_t buffer_size)

{
  int iVar1;
  png_size_t pVar2;
  
  if ((png_ptr == (png_structrp)0x0) || (info_ptr == (png_inforp)0x0)) {
    return;
  }
                    /* Begin: inline void png_push_restore_buffer(png_structrp png_ptr, png_bytep
                       buffer, png_size_t buffer_length) */
  png_ptr->current_buffer = buffer;
  png_ptr->current_buffer_size = buffer_size;
  png_ptr->current_buffer_ptr = buffer;
  pVar2 = png_ptr->save_buffer_size + buffer_size;
  png_ptr->buffer_size = pVar2;
joined_r0x00392a8c:
  if (pVar2 == 0) {
    return;
  }
  do {
                    /* Begin: inline void png_process_some_data(png_structrp png_ptr, png_inforp
                       info_ptr) */
    iVar1 = png_ptr->process_mode;
    if (iVar1 == 2) {
      png_push_read_IDAT(png_ptr);
      pVar2 = png_ptr->buffer_size;
    }
    else {
      if (iVar1 == 1) break;
      if (iVar1 != 0) {
        png_ptr->buffer_size = 0;
        return;
      }
      png_push_read_sig(png_ptr,info_ptr);
      pVar2 = png_ptr->buffer_size;
    }
    if (pVar2 == 0) {
      return;
    }
  } while( true );
  png_push_read_chunk(png_ptr,info_ptr);
  pVar2 = png_ptr->buffer_size;
  goto joined_r0x00392a8c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392a6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x392a6c` | **CBRANCH** | `` | `(ram, 0x392af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x392a70` | **CBRANCH** | `` | `(ram, 0x392af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x392a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x392a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 7 | `0x392a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x378, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x392a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 9 | `0x392a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x392a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x392a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x392a84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Integer addition |
| 13 | `0x392a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 14 | `0x392a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x392a8c` | **INT_EQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x392a8c` | **CBRANCH** | `` | `(ram, 0x392af0, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 17 | `0x392a8c` | **MULTIEQUAL** | `(unique, 0x1000007e, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x392a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x392a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x392a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x392a98` | **CBRANCH** | `` | `(ram, 0x392ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x392a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 23 | `0x392aa0` | **CBRANCH** | `` | `(ram, 0x392ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x392aa4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x392aa4` | **CBRANCH** | `` | `(ram, 0x392aec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x392ab0` | **CALL** | `` | `(ram, 0x392d44, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x392ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x392ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x392ac4` | **CALL** | `` | `(ram, 0x3935f4, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x392ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x392ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x392acc` | **INT_EQUAL** | `(unique, 0x1000007d, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x392acc` | **CBRANCH** | `` | `(ram, 0x392a90, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 34 | `0x392acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x392adc` | **CALL** | `` | `(ram, 0x392ea8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x392ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x392ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x392aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x392aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x392af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x392af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x392af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x392af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar2 | (unique, 0x24100, 8) | ? | — | 36 | 262 | 226 |
| pVar2 | (unique, 0x1000007e, 8) | ? | — | 42 | 262 | 220 |
| pVar2 | (register, 0x4040, 8) | ? | — | 103 | 262 | 159 |
| pVar2 | (register, 0x4040, 8) | ? | — | 112 | 263 | 151 |
| pVar2 | (register, 0x4040, 8) | ? | — | 111 | 263 | 152 |
| pVar2 | (register, 0x4040, 8) | ? | — | 76 | 263 | 187 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 45 | 69 | 24 |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 256 | 235 |
| info_ptr | (register, 0x4008, 8) | ? | — | 23 | 101 | 78 |
| buffer | (register, 0x4010, 8) | ? | — | 28 | 32 | 4 |
| buffer_size | (register, 0x4018, 8) | ? | — | 30 | 36 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| buffer | typedef png_bytep png_byte * | 1 |
| buffer_size | typedef png_size_t size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar2 | (unique, 0x1000007e, 8) | 0x392a8c | INT_EQUAL@0x392a8c |
| pVar2 | (register, 0x4040, 8) | 0x392acc | INT_EQUAL@0x392acc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392a58 | — |
| block_1 | BlockNode | B1 | 0x392a70 | — |
| block_2 | BlockNode | B2 | 0x392af0 | — |
| block_3 | BlockNode | B3 | 0x392a74 | — |
| block_4 | BlockNode | B4 | 0x392a8c | — |
| block_5 | BlockNode | B5 | 0x392a90 | — |
| block_6 | BlockNode | B6 | 0x392ac0 | — |
| block_7 | BlockNode | B7 | 0x392a9c | — |
| block_8 | BlockNode | B8 | 0x392ad4 | — |
| block_9 | BlockNode | B9 | 0x392aa4 | — |
| block_10 | BlockNode | B10 | 0x392aec | — |
| block_11 | BlockNode | B11 | 0x392aa8 | — |
| block_12 | BlockNode | B12 | 0x392acc | — |
| block_13 | BlockNode | B13 | 0x392af0 | — |
| block_14 | BlockNode | B14 | 0x392af0 | — |
| stmt_0 | StmtNode | assignment | 0x392a6c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392a6c | 1 |
| expr_3 | ExprNode | None (ram, 0x392af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392a70 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x392a70 | 3 |
| expr_7 | ExprNode | None (ram, 0x392af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x392a74 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392a74 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_12 | StmtNode | store | 0x392a78 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392a78 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x378, 8) | — | — |
| stmt_16 | StmtNode | store | 0x392a7c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392a7c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x392a80 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392a80 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x392a84 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_26 | StmtNode | store | 0x392a88 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x392a88 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392a8c | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x392a8c | 16 |
| expr_33 | ExprNode | None (ram, 0x392af0, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x392a8c | 17 |
| expr_35 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x392a90 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x392a90 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x392a94 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x392a98 | 21 |
| expr_43 | ExprNode | None (ram, 0x392ac0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x392a9c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x392aa0 | 23 |
| expr_47 | ExprNode | None (ram, 0x392ad4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x392aa4 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x392aa4 | 25 |
| expr_51 | ExprNode | None (ram, 0x392aec, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | call | 0x392ab0 | 26 |
| expr_53 | ExprNode | None (ram, 0x392d44, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x392ab4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x392ab4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_58 | StmtNode | call | 0x392ac4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3935f4, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x392ac8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x392ac8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x392acc | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x392acc | 33 |
| expr_67 | ExprNode | None (ram, 0x392a90, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x392acc | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | call | 0x392adc | 35 |
| expr_71 | ExprNode | None (ram, 0x392ea8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x392ae0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x392ae0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_76 | StmtNode | store | 0x392aec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x392aec | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_80 | StmtNode | return | 0x392af8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x392af8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x392af8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x392af8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392a6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392a6c | if ((unique, 0x31600, 1)) goto (ram, 0x392af0, 1) |  | (ram, 0x392af0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392a70 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x392a70 | if ((unique, 0x31600, 1)) goto (ram, 0x392af0, 1) |  | (ram, 0x392af0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x392a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x392a74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 6 | 0x392a78 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 7 | 0x392a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x378, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x378, 8) | inferred |
| 8 | 0x392a7c | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 9 | 0x392a7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 10 | 0x392a80 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 11 | 0x392a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 12 | 0x392a84 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4018, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4018, 8) | exact |
| 13 | 0x392a88 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 14 | 0x392a88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 15 | 0x392a8c | (unique, 0x1000007c, 1) = int_equal((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 1) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x392a8c | if ((unique, 0x1000007c, 1)) goto (ram, 0x392af0, 1) |  | (ram, 0x392af0, 1), (unique, 0x1000007c, 1) | inferred |
| 17 | 0x392a8c | (unique, 0x1000007e, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (unique, 0x1000007e, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x392a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x392a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 20 | 0x392a94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x392a98 | if ((register, 0x108, 1)) goto (ram, 0x392ac0, 1) |  | (ram, 0x392ac0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x392a9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 23 | 0x392aa0 | if ((register, 0x108, 1)) goto (ram, 0x392ad4, 1) |  | (ram, 0x392ad4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x392aa4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x392aa4 | if ((unique, 0x31300, 1)) goto (ram, 0x392aec, 1) |  | (ram, 0x392aec, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x392ab0 | (ram, 0x392d44, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x392d44, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x392ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x392ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 29 | 0x392ac4 | (ram, 0x3935f4, 8)((register, 0x4000, 8)) |  | (ram, 0x3935f4, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x392ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x392ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 32 | 0x392acc | (unique, 0x1000007d, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x392acc | if ((unique, 0x1000007d, 1)) goto (ram, 0x392a90, 1) |  | (ram, 0x392a90, 1), (unique, 0x1000007d, 1) | inferred |
| 34 | 0x392acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x392adc | (ram, 0x392ea8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x392ea8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x392ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x392ae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 38 | 0x392aec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x392aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 40 | 0x392af8 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x392af8 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x392af8 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x392af8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x392a58\n0x392a6c"]
    BB1["Block 1\n0x392a70\n0x392a70"]
    BB2["Block 2\n0x392af0\n0x392af8"]
    BB3["Block 3\n0x392a74\n0x392a8c"]
    BB4["Block 4\n0x392a8c\n0x392a8c"]
    BB5["Block 5\n0x392a90\n0x392a98"]
    BB6["Block 6\n0x392ac0\n0x392acc"]
    BB7["Block 7\n0x392a9c\n0x392aa0"]
    BB8["Block 8\n0x392ad4\n0x392ae4"]
    BB9["Block 9\n0x392aa4\n0x392aa4"]
    BB10["Block 10\n0x392aec\n0x392af8"]
    BB11["Block 11\n0x392aa8\n0x392ab8"]
    BB12["Block 12\n0x392acc\n0x392acc"]
    BB13["Block 13\n0x392af0\n0x392af8"]
    BB14["Block 14\n0x392af0\n0x392af8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB5
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392a58 | 0x392a6c | 0 | 2 |
| 1 | 0x392a70 | 0x392a70 | 1 | 2 |
| 2 | 0x392af0 | 0x392af8 | 2 | 0 |
| 3 | 0x392a74 | 0x392a8c | 1 | 1 |
| 4 | 0x392a8c | 0x392a8c | 2 | 2 |
| 5 | 0x392a90 | 0x392a98 | 2 | 2 |
| 6 | 0x392ac0 | 0x392acc | 1 | 1 |
| 7 | 0x392a9c | 0x392aa0 | 1 | 2 |
| 8 | 0x392ad4 | 0x392ae4 | 1 | 1 |
| 9 | 0x392aa4 | 0x392aa4 | 1 | 2 |
| 10 | 0x392aec | 0x392af8 | 1 | 0 |
| 11 | 0x392aa8 | 0x392ab8 | 1 | 1 |
| 12 | 0x392acc | 0x392acc | 2 | 2 |
| 13 | 0x392af0 | 0x392af8 | 1 | 0 |
| 14 | 0x392af0 | 0x392af8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x392a58\n0x392a6f"]
    BB1["Block 1\n0x392a70\n0x392a73"]
    BB2["Block 2\n0x392a74\n0x392a8f"]
    BB3["Block 3\n0x392a90\n0x392a9b"]
    BB4["Block 4\n0x392a9c\n0x392aa3"]
    BB5["Block 5\n0x392aa4\n0x392aa7"]
    BB6["Block 6\n0x392aa8\n0x392abb"]
    BB7["Block 7\n0x392abc\n0x392abf"]
    BB8["Block 8\n0x392ac0\n0x392acf"]
    BB9["Block 9\n0x392ad0\n0x392ad3"]
    BB10["Block 10\n0x392ad4\n0x392ae7"]
    BB11["Block 11\n0x392ae8\n0x392aeb"]
    BB12["Block 12\n0x392aec\n0x392aef"]
    BB13["Block 13\n0x392af0\n0x392afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392a58 | 0x392a6f | 6 |
| 1 | 0x392a70 | 0x392a73 | 1 |
| 2 | 0x392a74 | 0x392a8f | 7 |
| 3 | 0x392a90 | 0x392a9b | 3 |
| 4 | 0x392a9c | 0x392aa3 | 2 |
| 5 | 0x392aa4 | 0x392aa7 | 1 |
| 6 | 0x392aa8 | 0x392abb | 5 |
| 7 | 0x392abc | 0x392abf | 1 |
| 8 | 0x392ac0 | 0x392acf | 4 |
| 9 | 0x392ad0 | 0x392ad3 | 1 |
| 10 | 0x392ad4 | 0x392ae7 | 5 |
| 11 | 0x392ae8 | 0x392aeb | 1 |
| 12 | 0x392aec | 0x392aef | 1 |
| 13 | 0x392af0 | 0x392afb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | buffer | typedef png_bytep png_byte * |
| parameter | buffer_size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x392d44, 8) |
| call_arg | callee: (ram, 0x3935f4, 8) |
| call_arg | callee: (ram, 0x392ea8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_process_data["png_process_data"]
    png_push_read_sig_callee["png_push_read_sig"]
    png_process_data -->|"call"| png_push_read_sig_callee
    png_push_read_IDAT_callee["png_push_read_IDAT"]
    png_process_data -->|"call"| png_push_read_IDAT_callee
    png_push_read_chunk_callee["png_push_read_chunk"]
    png_process_data -->|"call"| png_push_read_chunk_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_push_read_sig` | `—` | `0x392d44` | `0x392ab0` | No | No |  |
| `png_push_read_IDAT` | `—` | `0x3935f4` | `0x392ac4` | No | No |  |
| `png_push_read_chunk` | `—` | `0x392ea8` | `0x392adc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a098` | — | — | INDIRECTION | No | Yes |
| `0x894a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_process_data | — | WRITE | Yes | Yes |
