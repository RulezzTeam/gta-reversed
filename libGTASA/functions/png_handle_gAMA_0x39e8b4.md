# Function: `png_handle_gAMA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e8b4` |
| **Signature** | `void png_handle_gAMA(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x39e8b4` .. `0x39e993` |

## Function Metadata

**Comment:**

pngrutil.c:1120
DWARF DIE: 17fdd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e8b4
 * Signature: void png_handle_gAMA(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_colorspace_set_gamma @ 0x31fbd0 | (global)
 * CALLEE: png_colorspace_sync @ 0x32ddb0 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: char * | char
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngrutil.c:1120
   DWARF DIE: 17fdd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_gAMA(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  int iVar2;
  char *error_message;
  uint local_24;
  
                    /* Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: png_fixed_point igamma@[???] */
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode & 6) == 0) {
    if (length == 4) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,(png_bytep)&local_24,4);
      png_calculate_crc(png_ptr,(png_const_bytep)&local_24,4);
      iVar2 = png_crc_finish(png_ptr,0);
      if (iVar2 != 0) {
        return;
      }
                    /* Begin: inline png_fixed_point png_get_fixed_point(png_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
      uVar1 = (local_24 & 0xff00ff00) >> 8 | (local_24 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      if ((int)uVar1 < 0) {
        uVar1 = 0xffffffff;
      }
      png_colorspace_set_gamma(png_ptr,&png_ptr->colorspace,uVar1);
      png_colorspace_sync(png_ptr,info_ptr);
      return;
    }
    png_crc_finish(png_ptr,length);
    error_message = "invalid";
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x39e8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39e8d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x39e8d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x39e8d0` | **CBRANCH** | `` | `(ram, 0x39e984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39e8d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 6 | `0x39e8d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x39e8d8` | **CBRANCH** | `` | `(ram, 0x39e8f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39e8e4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 9 | `0x39e8ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 10 | `0x39e8f0` | **BRANCH** | `` | `(ram, 0x39e96c, 1)` | Unconditional jump to target address |
| 11 | `0x39e8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x39e8f8` | **CBRANCH** | `` | `(ram, 0x39e958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39e8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39e908` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8), (...` | Direct function call |
| 15 | `0x39e908` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x39e908` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x39e90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x39e918` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (...` | Direct function call |
| 19 | `0x39e918` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x39e918` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x39e924` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x39e924` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x39e928` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x39e928` | **CBRANCH** | `` | `(ram, 0x39e974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x39e930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x39e938` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 27 | `0x39e938` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x39e938` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 29 | `0x39e938` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x39e938` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 31 | `0x39e938` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x39e938` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 33 | `0x39e938` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 34 | `0x39e93c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000009d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x39e93c` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 36 | `0x39e940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 37 | `0x39e940` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 38 | `0x39e940` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x5f100, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x39e944` | **CALL** | `` | `(ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 40 | `0x39e950` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x39e960` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 42 | `0x39e968` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 43 | `0x39e96c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x39e970` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x39e980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x39e980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x39e980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x39e990` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000064, 8)` | Direct function call |
| 49 | `0x39e990` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 50 | `0x39e990` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length | (register, 0x4010, 4) | ? | — | 37 | 159 | 122 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 414 | 414 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 414 | 415 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 415 | 416 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 124 | 416 | 292 |
| iVar2 | (register, 0x4000, 4) | ? | — | 109 | 110 | 1 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 150 | 217 | 67 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 147 | 217 | 70 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 131 | 480 | 349 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 128 | 130 | 2 |
| png_ptr | (register, 0x4000, 8) | ? | — | 37 | 476 | 439 |
| error_message | (unique, 0x23700, 8) | ? | — | 42 | 360 | 318 |
| error_message | (unique, 0x23700, 8) | ? | — | 164 | 360 | 196 |
| error_message | (register, 0x4008, 8) | ? | — | 49 | 360 | 311 |
| info_ptr | (register, 0x4008, 8) | ? | — | 154 | 154 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| length | typedef png_uint_32 dword | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3cc00, 4) | 0x39e940 | CALL@0x39e944 |
| error_message | (register, 0x4008, 8) | 0x39e96c | CALL@0x39e970 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e8b4 | — |
| block_1 | BlockNode | B1 | 0x39e984 | — |
| block_2 | BlockNode | B2 | 0x39e8d4 | — |
| block_3 | BlockNode | B3 | 0x39e8f4 | — |
| block_4 | BlockNode | B4 | 0x39e8fc | — |
| block_5 | BlockNode | B5 | 0x39e92c | — |
| block_6 | BlockNode | B6 | 0x39e940 | — |
| block_7 | BlockNode | B7 | 0x39e940 | — |
| block_8 | BlockNode | B8 | 0x39e974 | — |
| block_9 | BlockNode | B9 | 0x39e958 | — |
| block_10 | BlockNode | B10 | 0x39e8dc | — |
| block_11 | BlockNode | B11 | 0x39e96c | — |
| stmt_0 | StmtNode | load | 0x39e8c8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e8c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39e8d0 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e8d0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x39e8d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x39e984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39e8d4 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39e8d8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39e8d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x39e8f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x39e8e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39e8ec | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x39e8f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x39e96c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e8f4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x39e8f8 | 12 |
| expr_25 | ExprNode | None (ram, 0x39e958, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39e8fc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x39e908 | 14 |
| expr_29 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x39e908 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39e908 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e90c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x39e918 | 18 |
| expr_37 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x39e918 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x68, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39e918 | 20 |
| expr_41 | ExprNode | (unique, 0x10000095, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x39e924 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39e924 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e928 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x39e928 | 24 |
| expr_49 | ExprNode | None (ram, 0x39e974, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x39e930 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39e938 | 26 |
| expr_53 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39e938 | 27 |
| expr_55 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39e938 | 28 |
| expr_57 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39e938 | 29 |
| expr_59 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39e938 | 30 |
| expr_61 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39e938 | 31 |
| expr_63 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39e938 | 32 |
| expr_65 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39e938 | 33 |
| expr_67 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39e93c | 34 |
| expr_69 | ExprNode | (register, 0x107, 1) (unique, 0x1000009d, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39e93c | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x5f100, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x39e940 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x39e940 | 37 |
| expr_75 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39e940 | 38 |
| expr_77 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_78 | StmtNode | call | 0x39e944 | 39 |
| expr_79 | ExprNode | None (ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_80 | StmtNode | call | 0x39e950 | 40 |
| expr_81 | ExprNode | None (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | call | 0x39e960 | 41 |
| expr_83 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39e968 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x39e96c | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | call | 0x39e970 | 44 |
| expr_89 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | return | 0x39e980 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x39e980 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x39e980 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x39e990 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000064, 8) | — | — |
| stmt_98 | StmtNode | return | 0x39e990 | 49 |
| expr_99 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39e990 | 50 |
| expr_101 | ExprNode | (unique, 0x10000064, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e8c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x39e8c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x39e8d0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x39e8d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x39e8d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e984, 1) |  | (ram, 0x39e984, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x39e8d4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 6 | 0x39e8d8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39e8d8 | if ((unique, 0x31500, 1)) goto (ram, 0x39e8f4, 1) |  | (ram, 0x39e8f4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x39e8e4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 9 | 0x39e8ec | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 10 | 0x39e8f0 | branch((ram, 0x39e96c, 1)) |  | (ram, 0x39e96c, 1) | inferred |
| 11 | 0x39e8f4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 12 | 0x39e8f8 | if ((register, 0x108, 1)) goto (ram, 0x39e958, 1) |  | (ram, 0x39e958, 1), (register, 0x108, 1) | inferred |
| 13 | 0x39e8fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 14 | 0x39e908 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x1000008d, 8), (const, 0x4, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8),... | inferred |
| 15 | 0x39e908 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4) | inferred |
| 16 | 0x39e908 | (unique, 0x1000008d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008d, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x39e90c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 18 | 0x39e918 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x10000095, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000095, 8),... | inferred |
| 19 | 0x39e918 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x68, 4) | inferred |
| 20 | 0x39e918 | (unique, 0x10000095, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000095, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x39e924 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x39e924 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | inferred |
| 23 | 0x39e928 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x39e928 | if ((unique, 0x31300, 1)) goto (ram, 0x39e974, 1) |  | (ram, 0x39e974, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x39e930 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 26 | 0x39e938 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff00, 4) | inferred |
| 27 | 0x39e938 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 28 | 0x39e938 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xff00ff, 4) | inferred |
| 29 | 0x39e938 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 30 | 0x39e938 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 31 | 0x39e938 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 32 | 0x39e938 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 33 | 0x39e938 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 34 | 0x39e93c | (register, 0x107, 1) = int_sless((unique, 0x1000009d, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000009d, 4), (const, 0x0, 4) | inferred |
| 35 | 0x39e93c | (unique, 0x1000009d, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x1000009d, 4) | (unique, 0x5f100, 4) | inferred |
| 36 | 0x39e940 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 37 | 0x39e940 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 38 | 0x39e940 | (unique, 0x3cc00, 4) = phi((unique, 0x5f100, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x5f100, 4), (unique, 0x3cc00, 4) | inferred |
| 39 | 0x39e944 | (ram, 0x31fbd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3cc00, 4)) |  | (ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 40 | 0x39e950 | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x39e960 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 42 | 0x39e968 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 43 | 0x39e96c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x39e970 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x39e980 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x39e980 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x39e980 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x39e990 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000064, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000064, 8) | inferred |
| 49 | 0x39e990 | return  |  | (const, 0x1, 4) | inferred |
| 50 | 0x39e990 | (unique, 0x10000064, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000064, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x39e8b4\n0x39e8d0"]
    BB1["Block 1\n0x39e984\n0x39e990"]
    BB2["Block 2\n0x39e8d4\n0x39e8d8"]
    BB3["Block 3\n0x39e8f4\n0x39e8f8"]
    BB4["Block 4\n0x39e8fc\n0x39e928"]
    BB5["Block 5\n0x39e92c\n0x39e940"]
    BB6["Block 6\n0x39e940\n0x39e940"]
    BB7["Block 7\n0x39e940\n0x39e980"]
    BB8["Block 8\n0x39e974\n0x39e980"]
    BB9["Block 9\n0x39e958\n0x39e968"]
    BB10["Block 10\n0x39e8dc\n0x39e8f0"]
    BB11["Block 11\n0x39e96c\n0x39e980"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e8b4 | 0x39e8d0 | 0 | 2 |
| 1 | 0x39e984 | 0x39e990 | 1 | 0 |
| 2 | 0x39e8d4 | 0x39e8d8 | 1 | 2 |
| 3 | 0x39e8f4 | 0x39e8f8 | 1 | 2 |
| 4 | 0x39e8fc | 0x39e928 | 1 | 2 |
| 5 | 0x39e92c | 0x39e940 | 1 | 2 |
| 6 | 0x39e940 | 0x39e940 | 1 | 1 |
| 7 | 0x39e940 | 0x39e980 | 2 | 0 |
| 8 | 0x39e974 | 0x39e980 | 1 | 0 |
| 9 | 0x39e958 | 0x39e968 | 1 | 1 |
| 10 | 0x39e8dc | 0x39e8f0 | 1 | 1 |
| 11 | 0x39e96c | 0x39e980 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x39e8b4\n0x39e8d3"]
    BB1["Block 1\n0x39e8d4\n0x39e8db"]
    BB2["Block 2\n0x39e8dc\n0x39e8f3"]
    BB3["Block 3\n0x39e8f4\n0x39e8fb"]
    BB4["Block 4\n0x39e8fc\n0x39e92b"]
    BB5["Block 5\n0x39e92c\n0x39e957"]
    BB6["Block 6\n0x39e958\n0x39e96b"]
    BB7["Block 7\n0x39e96c\n0x39e973"]
    BB8["Block 8\n0x39e974\n0x39e983"]
    BB9["Block 9\n0x39e984\n0x39e993"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e8b4 | 0x39e8d3 | 8 |
| 1 | 0x39e8d4 | 0x39e8db | 2 |
| 2 | 0x39e8dc | 0x39e8f3 | 6 |
| 3 | 0x39e8f4 | 0x39e8fb | 2 |
| 4 | 0x39e8fc | 0x39e92b | 12 |
| 5 | 0x39e92c | 0x39e957 | 11 |
| 6 | 0x39e958 | 0x39e96b | 5 |
| 7 | 0x39e96c | 0x39e973 | 2 |
| 8 | 0x39e974 | 0x39e983 | 4 |
| 9 | 0x39e984 | 0x39e993 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | length | typedef png_uint_32 dword |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31fbd0, 8) |
| call_arg | callee: (ram, 0x32ddb0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_gAMA["png_handle_gAMA"]
    png_handle_gAMA_caller["png_handle_gAMA"]
    png_handle_gAMA_caller --> png_handle_gAMA
    png_crc_finish_callee["png_crc_finish"]
    png_handle_gAMA -->|"call"| png_crc_finish_callee
    png_read_data_callee["png_read_data"]
    png_handle_gAMA -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_gAMA -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_gAMA -->|"call"| png_crc_finish_callee
    png_colorspace_set_gamma_callee["png_colorspace_set_gamma"]
    png_handle_gAMA -->|"call"| png_colorspace_set_gamma_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_gAMA -->|"call"| png_colorspace_sync_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_gAMA -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_gAMA -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_gAMA -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_gAMA` | `—` | `0x3192c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e8e4` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39e908` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39e918` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e924` | No | No |  |
| `png_colorspace_set_gamma` | `—` | `0x31fbd0` | `0x39e944` | No | Yes | png_colorspace_set_gamma |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39e950` | No | Yes | png_colorspace_sync |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e960` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39e970` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e990` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da10` | — | — | DATA | No | Yes |
| `0x3192cc` | png_handle_gAMA | — | COMPUTED_CALL | Yes | Yes |
| `0x86a368` | — | — | INDIRECTION | No | Yes |
| `0x895648` | — | — | DATA | No | Yes |
