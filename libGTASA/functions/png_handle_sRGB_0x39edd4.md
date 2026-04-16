# Function: `png_handle_sRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39edd4` |
| **Signature** | `void png_handle_sRGB(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x39edd4` .. `0x39eed3` |

## Function Metadata

**Comment:**

pngrutil.c:1312
DWARF DIE: 180046
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39edd4
 * Signature: void png_handle_sRGB(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_colorspace_set_sRGB @ 0x31c120 | (global)
 * CALLEE: png_colorspace_sync @ 0x32ddb0 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: ushort | ushort
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:1312
   DWARF DIE: 180046
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_sRGB(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  ushort uVar1;
  int iVar2;
  char *error_message;
  byte local_24 [4];
  
                    /* Unresolved local var: png_byte intent@[???] */
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode & 6) == 0) {
    if (length == 1) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,local_24,1);
      png_calculate_crc(png_ptr,local_24,1);
      iVar2 = png_crc_finish(png_ptr,0);
      if (iVar2 != 0) {
        return;
      }
      uVar1 = (png_ptr->colorspace).flags;
      if ((short)uVar1 < 0) {
        return;
      }
      if ((uVar1 >> 2 & 1) == 0) {
        png_colorspace_set_sRGB(png_ptr,&png_ptr->colorspace,(uint)local_24[0]);
        png_colorspace_sync(png_ptr,info_ptr);
        return;
      }
      (png_ptr->colorspace).flags = uVar1 | 0x8000;
      png_colorspace_sync(png_ptr,info_ptr);
      error_message = "too many profiles";
    }
    else {
      png_crc_finish(png_ptr,length);
      error_message = "invalid";
    }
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
| 0 | `0x39ede8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x39ede8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39edf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x39edf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x39edf0` | **CBRANCH** | `` | `(ram, 0x39eec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39edf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 6 | `0x39edf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x39edf8` | **CBRANCH** | `` | `(ram, 0x39ee14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39ee04` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 9 | `0x39ee0c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 10 | `0x39ee10` | **BRANCH** | `` | `(ram, 0x39ee8c, 1)` | Unconditional jump to target address |
| 11 | `0x39ee14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x39ee18` | **CBRANCH** | `` | `(ram, 0x39ee78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39ee1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39ee28` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x39ee28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x39ee2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x39ee38` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 18 | `0x39ee38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x39ee44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x39ee44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x39ee48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x39ee48` | **CBRANCH** | `` | `(ram, 0x39ee94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x39ee4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x39ee4c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x39ee4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000093, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x39ee50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 27 | `0x39ee50` | **CBRANCH** | `` | `(ram, 0x39ee94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x39ee50` | **CAST** | `(unique, 0x100000cb, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 29 | `0x39ee54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 30 | `0x39ee54` | **CBRANCH** | `` | `(ram, 0x39eea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x39ee54` | **INT_RIGHT** | `(unique, 0x10000066, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x39ee54` | **INT_AND** | `(unique, 0x10000068, 2)` | `(unique, 0x10000066, 2), (const, 0x1, 2)` | Bitwise AND |
| 33 | `0x39ee5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x39ee64` | **CALL** | `` | `(ram, 0x31c120, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 35 | `0x39ee64` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xffffffffffffffdc, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x39ee70` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x39ee80` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 38 | `0x39ee88` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 39 | `0x39ee8c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x39ee90` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x39eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x39eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x39eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x39eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x39eea4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 46 | `0x39eeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 47 | `0x39eeb0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x39eeb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ab, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x39eeb4` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x39eebc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e43, 8)` | Direct copy/assignment of a value |
| 51 | `0x39eec0` | **BRANCH** | `` | `(ram, 0x39ee8c, 1)` | Unconditional jump to target address |
| 52 | `0x39eed0` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000073, 8)` | Direct function call |
| 53 | `0x39eed0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x39eed0` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (unique, 0x23700, 8) | ? | — | 42 | 390 | 348 |
| error_message | (unique, 0x23700, 8) | ? | — | 156 | 390 | 234 |
| error_message | (register, 0x4008, 8) | ? | — | 49 | 390 | 341 |
| error_message | (register, 0x4008, 8) | ? | — | 172 | 390 | 218 |
| iVar2 | (register, 0x4000, 4) | ? | — | 109 | 110 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 449 | 449 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 449 | 450 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 450 | 451 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 398 | 451 | 53 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 113 | 522 | 409 |
| png_ptr | (register, 0x4000, 8) | ? | — | 37 | 518 | 481 |
| info_ptr | (register, 0x4008, 8) | ? | — | 141 | 151 | 10 |
| length | (register, 0x4010, 4) | ? | — | 37 | 164 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x39ee8c | CALL@0x39ee90 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 40

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39edd4 | — |
| block_1 | BlockNode | B1 | 0x39eec4 | — |
| block_2 | BlockNode | B2 | 0x39edf4 | — |
| block_3 | BlockNode | B3 | 0x39ee14 | — |
| block_4 | BlockNode | B4 | 0x39ee78 | — |
| block_5 | BlockNode | B5 | 0x39ee1c | — |
| block_6 | BlockNode | B6 | 0x39ee94 | — |
| block_7 | BlockNode | B7 | 0x39ee4c | — |
| block_8 | BlockNode | B8 | 0x39ee94 | — |
| block_9 | BlockNode | B9 | 0x39ee54 | — |
| block_10 | BlockNode | B10 | 0x39ee58 | — |
| block_11 | BlockNode | B11 | 0x39eea4 | — |
| block_12 | BlockNode | B12 | 0x39edfc | — |
| block_13 | BlockNode | B13 | 0x39ee8c | — |
| stmt_0 | StmtNode | load | 0x39ede8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39ede8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39edf0 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39edf0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x39edf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x39eec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39edf4 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39edf8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39edf8 | 7 |
| expr_15 | ExprNode | None (ram, 0x39ee14, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x39ee04 | 8 |
| expr_17 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39ee0c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x39ee10 | 10 |
| expr_21 | ExprNode | None (ram, 0x39ee8c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39ee14 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x39ee18 | 12 |
| expr_25 | ExprNode | None (ram, 0x39ee78, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39ee1c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x39ee28 | 14 |
| expr_29 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x39ee28 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39ee2c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x39ee38 | 17 |
| expr_35 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x39ee38 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x68, 4) | — | — |
| stmt_38 | StmtNode | call | 0x39ee44 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39ee44 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x6d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39ee48 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x39ee48 | 22 |
| expr_45 | ExprNode | None (ram, 0x39ee94, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | load | 0x39ee4c | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39ee4c | 24 |
| expr_49 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39ee4c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000093, 8), (const, 0x4a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39ee50 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x39ee50 | 27 |
| expr_55 | ExprNode | None (ram, 0x39ee94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x39ee50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cb, 2) (unique, 0x4a500, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x39ee54 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x39ee54 | 30 |
| expr_61 | ExprNode | None (ram, 0x39eea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x39ee54 | 31 |
| expr_63 | ExprNode | (unique, 0x10000066, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39ee54 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 2) (unique, 0x10000066, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x39ee5c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x39ee64 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c120, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_70 | StmtNode | assignment | 0x39ee64 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (stack, 0xffffffffffffffdc, 1) | — | — |
| stmt_72 | StmtNode | call | 0x39ee70 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | call | 0x39ee80 | 37 |
| expr_75 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39ee88 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x836ac5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39ee8c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_80 | StmtNode | call | 0x39ee90 | 40 |
| expr_81 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | return | 0x39eea0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x39eea0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x39eea0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x39eea0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x39eea4 | 45 |
| expr_91 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x8000, 2) | — | — |
| stmt_92 | StmtNode | store | 0x39eeb0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x39eeb0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39eeb0 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ab, 8), (const, 0x4a, 8) | — | — |
| stmt_98 | StmtNode | call | 0x39eeb4 | 49 |
| expr_99 | ExprNode | None (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x39eebc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (const, 0x816e43, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x39eec0 | 51 |
| expr_103 | ExprNode | None (ram, 0x39ee8c, 1) | — | — |
| stmt_104 | StmtNode | call | 0x39eed0 | 52 |
| expr_105 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000073, 8) | — | — |
| stmt_106 | StmtNode | return | 0x39eed0 | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x39eed0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000073, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39ede8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x39ede8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x39edf0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x39edf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x39edf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x39eec4, 1) |  | (ram, 0x39eec4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x39edf4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 6 | 0x39edf8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39edf8 | if ((unique, 0x31500, 1)) goto (ram, 0x39ee14, 1) |  | (ram, 0x39ee14, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x39ee04 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 9 | 0x39ee0c | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 10 | 0x39ee10 | branch((ram, 0x39ee8c, 1)) |  | (ram, 0x39ee8c, 1) | inferred |
| 11 | 0x39ee14 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 12 | 0x39ee18 | if ((register, 0x108, 1)) goto (ram, 0x39ee78, 1) |  | (ram, 0x39ee78, 1), (register, 0x108, 1) | inferred |
| 13 | 0x39ee1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 14 | 0x39ee28 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x39ee28 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5d, 4) | inferred |
| 16 | 0x39ee2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x39ee38 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 18 | 0x39ee38 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x68, 4) | inferred |
| 19 | 0x39ee44 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x39ee44 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x6d, 4) | inferred |
| 21 | 0x39ee48 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x39ee48 | if ((unique, 0x31300, 1)) goto (ram, 0x39ee94, 1) |  | (ram, 0x39ee94, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x39ee4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x39ee4c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 25 | 0x39ee4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000093, 8), (const, 0x4a, 8) | inferred |
| 26 | 0x39ee50 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000cb, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 2), (const, 0x0, 2) | inferred |
| 27 | 0x39ee50 | if ((unique, 0x30c00, 1)) goto (ram, 0x39ee94, 1) |  | (ram, 0x39ee94, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x39ee50 | (unique, 0x100000cb, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100000cb, 2) | (unique, 0x4a500, 2) | inferred |
| 29 | 0x39ee54 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000068, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 2), (const, 0x0, 2) | inferred |
| 30 | 0x39ee54 | if ((unique, 0x30c00, 1)) goto (ram, 0x39eea4, 1) |  | (ram, 0x39eea4, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x39ee54 | (unique, 0x10000066, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000066, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 32 | 0x39ee54 | (unique, 0x10000068, 2) = int_and((unique, 0x10000066, 2), (const, 0x1, 2)) | (unique, 0x10000068, 2) | (unique, 0x10000066, 2), (const, 0x1, 2) | inferred |
| 33 | 0x39ee5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 34 | 0x39ee64 | (ram, 0x31c120, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31c120, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 35 | 0x39ee64 | (register, 0x4010, 4) = int_zext((stack, 0xffffffffffffffdc, 1)) | (register, 0x4010, 4) | (stack, 0xffffffffffffffdc, 1) | inferred |
| 36 | 0x39ee70 | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x39ee80 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 38 | 0x39ee88 | (register, 0x4008, 8) = copy((const, 0x836ac5, 8)) | (register, 0x4008, 8) | (const, 0x836ac5, 8) | inferred |
| 39 | 0x39ee8c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x39ee90 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x39eea0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x39eea0 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x39eea0 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x39eea0 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x39eea4 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 46 | 0x39eeb0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 47 | 0x39eeb0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 48 | 0x39eeb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ab, 8), (const, 0x4a, 8) | inferred |
| 49 | 0x39eeb4 | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x39eebc | (unique, 0x23700, 8) = copy((const, 0x816e43, 8)) | (unique, 0x23700, 8) | (const, 0x816e43, 8) | inferred |
| 51 | 0x39eec0 | branch((ram, 0x39ee8c, 1)) |  | (ram, 0x39ee8c, 1) | inferred |
| 52 | 0x39eed0 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000073, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000073, 8) | inferred |
| 53 | 0x39eed0 | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x39eed0 | (unique, 0x10000073, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000073, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x39edd4\n0x39edf0"]
    BB1["Block 1\n0x39eec4\n0x39eed0"]
    BB2["Block 2\n0x39edf4\n0x39edf8"]
    BB3["Block 3\n0x39ee14\n0x39ee18"]
    BB4["Block 4\n0x39ee78\n0x39ee88"]
    BB5["Block 5\n0x39ee1c\n0x39ee48"]
    BB6["Block 6\n0x39ee94\n0x39eea0"]
    BB7["Block 7\n0x39ee4c\n0x39ee50"]
    BB8["Block 8\n0x39ee94\n0x39eea0"]
    BB9["Block 9\n0x39ee54\n0x39ee54"]
    BB10["Block 10\n0x39ee58\n0x39eea0"]
    BB11["Block 11\n0x39eea4\n0x39eec0"]
    BB12["Block 12\n0x39edfc\n0x39ee10"]
    BB13["Block 13\n0x39ee8c\n0x39eea0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39edd4 | 0x39edf0 | 0 | 2 |
| 1 | 0x39eec4 | 0x39eed0 | 1 | 0 |
| 2 | 0x39edf4 | 0x39edf8 | 1 | 2 |
| 3 | 0x39ee14 | 0x39ee18 | 1 | 2 |
| 4 | 0x39ee78 | 0x39ee88 | 1 | 1 |
| 5 | 0x39ee1c | 0x39ee48 | 1 | 2 |
| 6 | 0x39ee94 | 0x39eea0 | 1 | 0 |
| 7 | 0x39ee4c | 0x39ee50 | 1 | 2 |
| 8 | 0x39ee94 | 0x39eea0 | 1 | 0 |
| 9 | 0x39ee54 | 0x39ee54 | 1 | 2 |
| 10 | 0x39ee58 | 0x39eea0 | 1 | 0 |
| 11 | 0x39eea4 | 0x39eec0 | 1 | 1 |
| 12 | 0x39edfc | 0x39ee10 | 1 | 1 |
| 13 | 0x39ee8c | 0x39eea0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x39edd4\n0x39edf3"]
    BB1["Block 1\n0x39edf4\n0x39edfb"]
    BB2["Block 2\n0x39edfc\n0x39ee13"]
    BB3["Block 3\n0x39ee14\n0x39ee1b"]
    BB4["Block 4\n0x39ee1c\n0x39ee4b"]
    BB5["Block 5\n0x39ee4c\n0x39ee53"]
    BB6["Block 6\n0x39ee54\n0x39ee57"]
    BB7["Block 7\n0x39ee58\n0x39ee77"]
    BB8["Block 8\n0x39ee78\n0x39ee8b"]
    BB9["Block 9\n0x39ee8c\n0x39ee93"]
    BB10["Block 10\n0x39ee94\n0x39eea3"]
    BB11["Block 11\n0x39eea4\n0x39eec3"]
    BB12["Block 12\n0x39eec4\n0x39eed3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39edd4 | 0x39edf3 | 8 |
| 1 | 0x39edf4 | 0x39edfb | 2 |
| 2 | 0x39edfc | 0x39ee13 | 6 |
| 3 | 0x39ee14 | 0x39ee1b | 2 |
| 4 | 0x39ee1c | 0x39ee4b | 12 |
| 5 | 0x39ee4c | 0x39ee53 | 2 |
| 6 | 0x39ee54 | 0x39ee57 | 1 |
| 7 | 0x39ee58 | 0x39ee77 | 8 |
| 8 | 0x39ee78 | 0x39ee8b | 5 |
| 9 | 0x39ee8c | 0x39ee93 | 2 |
| 10 | 0x39ee94 | 0x39eea3 | 4 |
| 11 | 0x39eea4 | 0x39eec3 | 8 |
| 12 | 0x39eec4 | 0x39eed3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31c120, 8) |
| call_arg | callee: (ram, 0x32ddb0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32ddb0, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_sRGB["png_handle_sRGB"]
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_handle_sRGB
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sRGB -->|"call"| png_crc_finish_callee
    png_read_data_callee["png_read_data"]
    png_handle_sRGB -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_sRGB -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sRGB -->|"call"| png_crc_finish_callee
    png_colorspace_set_sRGB_callee["png_colorspace_set_sRGB"]
    png_handle_sRGB -->|"call"| png_colorspace_set_sRGB_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_sRGB -->|"call"| png_colorspace_sync_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sRGB -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_sRGB -->|"call"| png_chunk_benign_error_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_sRGB -->|"call"| png_colorspace_sync_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_sRGB -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sRGB` | `—` | `0x32fe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ee04` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39ee28` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39ee38` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ee44` | No | No |  |
| `png_colorspace_set_sRGB` | `—` | `0x31c120` | `0x39ee64` | No | Yes | png_colorspace_set_sRGB |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39ee70` | No | Yes | png_colorspace_sync |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ee80` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39ee90` | No | Yes | png_chunk_benign_error |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39eeb4` | No | Yes | png_colorspace_sync |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39eed0` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fb0` | — | — | DATA | No | Yes |
| `0x32fe0c` | png_handle_sRGB | — | COMPUTED_CALL | Yes | Yes |
| `0x86a380` | — | — | INDIRECTION | No | Yes |
| `0x8956b0` | — | — | DATA | No | Yes |
