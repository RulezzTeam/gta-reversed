# Function: `png_set_compression_buffer_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4bf4` |
| **Signature** | `void png_set_compression_buffer_size(png_structrp png_ptr, png_size_t size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3a4bf4` .. `0x3a4c97` |

## Function Metadata

**Comment:**

pngset.c:1566
DWARF DIE: 183dba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4bf4
 * Signature: void png_set_compression_buffer_size(png_structrp png_ptr, png_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_free_buffer_list @ 0x320640 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: char * | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngset.c:1566
   DWARF DIE: 183dba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_compression_buffer_size(png_structrp png_ptr,png_size_t size)

{
  char *warning_message;
  
  if (png_ptr != (png_structrp)0x0) {
    if (0x7ffffffe < size - 1) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"invalid compression buffer size");
    }
    if (-1 < *(char *)((long)&png_ptr->mode + 1)) {
      if (png_ptr->zowner == 0) {
        if (5 < size) {
          if (png_ptr->zbuffer_size == size) {
            return;
          }
          png_free_buffer_list(png_ptr,&png_ptr->zbuffer_list);
          png_ptr->zbuffer_size = (uInt)size;
          return;
        }
        warning_message = "Compression buffer size cannot be reduced below 6";
      }
      else {
        warning_message = "Compression buffer size cannot be changed because it is in use";
      }
      png_warning(png_ptr,warning_message);
      return;
    }
    png_ptr->IDAT_read_size = (uInt)size;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4c08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4c08` | **CBRANCH** | `` | `(ram, 0x3a4c3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4c0c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer subtraction |
| 3 | `0x3a4c14` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ffffffe, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 4 | `0x3a4c18` | **CBRANCH** | `` | `(ram, 0x3a4c88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a4c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3a4c1c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a4c1c` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x1, 8)` | Integer addition |
| 8 | `0x3a4c1c` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 9 | `0x3a4c1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 10 | `0x3a4c20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 11 | `0x3a4c20` | **CBRANCH** | `` | `(ram, 0x3a4c38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a4c20` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3a4c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3a4c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a4c28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3a4c28` | **CBRANCH** | `` | `(ram, 0x3a4c48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a4c30` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8178db, 8)` | Direct copy/assignment of a value |
| 18 | `0x3a4c34` | **BRANCH** | `` | `(ram, 0x3a4c58, 1)` | Unconditional jump to target address |
| 19 | `0x3a4c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 20 | `0x3a4c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a4c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x3a4c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x3a4c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x3a4c4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 25 | `0x3a4c4c` | **CBRANCH** | `` | `(ram, 0x3a4c68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a4c54` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81791a, 8)` | Direct copy/assignment of a value |
| 27 | `0x3a4c58` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a4c64` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x3a4c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x3a4c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3a4c68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3a4c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a4c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x3a4c70` | **CBRANCH** | `` | `(ram, 0x3a4c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a4c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a4c7c` | **CALL** | `` | `(ram, 0x320640, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x3a4c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 38 | `0x3a4c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a4c94` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8)` | Direct function call |
| 40 | `0x3a4c94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 41 | `0x3a4c94` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x8178bb, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| warning_message | (unique, 0x23700, 8) | ? | — | 54 | 234 | 180 |
| warning_message | (unique, 0x23700, 8) | ? | — | 92 | 234 | 142 |
| warning_message | (register, 0x4008, 8) | ? | — | 73 | 234 | 161 |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 283 | 262 |
| size | (register, 0x4008, 8) | ? | — | 23 | 250 | 227 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| size | typedef png_size_t size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| warning_message | (register, 0x4008, 8) | 0x3a4c58 | CALL@0x3a4c64 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4bf4 | — |
| block_1 | BlockNode | B1 | 0x3a4c0c | — |
| block_2 | BlockNode | B2 | 0x3a4c88 | — |
| block_3 | BlockNode | B3 | 0x3a4c1c | — |
| block_4 | BlockNode | B4 | 0x3a4c24 | — |
| block_5 | BlockNode | B5 | 0x3a4c48 | — |
| block_6 | BlockNode | B6 | 0x3a4c68 | — |
| block_7 | BlockNode | B7 | 0x3a4c3c | — |
| block_8 | BlockNode | B8 | 0x3a4c3c | — |
| block_9 | BlockNode | B9 | 0x3a4c50 | — |
| block_10 | BlockNode | B10 | 0x3a4c2c | — |
| block_11 | BlockNode | B11 | 0x3a4c58 | — |
| block_12 | BlockNode | B12 | 0x3a4c38 | — |
| block_13 | BlockNode | B13 | 0x3a4c3c | — |
| stmt_0 | StmtNode | assignment | 0x3a4c08 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4c08 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4c3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4c0c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4c14 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x7ffffffe, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3a4c18 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a4c88, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3a4c1c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4c1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4c1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4c1c | 8 |
| expr_17 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4c1c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000081, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4c20 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3a4c20 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a4c38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a4c20 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x3a4c24 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a4c24 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a4c28 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3a4c28 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a4c48, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a4c30 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x8178db, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3a4c34 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a4c58, 1) | — | — |
| stmt_38 | StmtNode | store | 0x3a4c38 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a4c38 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3a4c44 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3a4c44 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3a4c44 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a4c4c | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3a4c4c | 25 |
| expr_51 | ExprNode | None (ram, 0x3a4c68, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a4c54 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x81791a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a4c58 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3a4c64 | 28 |
| expr_57 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | return | 0x3a4c64 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3a4c68 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a4c68 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a4c68 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a4c6c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3a4c70 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a4c3c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a4c74 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3a4c7c | 36 |
| expr_73 | ExprNode | None (ram, 0x320640, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3a4c80 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a4c80 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3a4c94 | 39 |
| expr_79 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8) | — | — |
| stmt_80 | StmtNode | return | 0x3a4c94 | 40 |
| expr_81 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a4c94 | 41 |
| expr_83 | ExprNode | (unique, 0x10000038, 8) (const, 0x8178bb, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4c08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4c08 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4c3c, 1) |  | (ram, 0x3a4c3c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4c0c | (register, 0x4040, 8) = (register, 0x4008, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 3 | 0x3a4c14 | (register, 0x105, 1) = int_less((const, 0x7ffffffe, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x7ffffffe, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x3a4c18 | if ((register, 0x105, 1)) goto (ram, 0x3a4c88, 1) |  | (ram, 0x3a4c88, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3a4c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3a4c1c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 7 | 0x3a4c1c | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x1, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x1, 8) | exact |
| 8 | 0x3a4c1c | (unique, 0x10000079, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000040, 8) | inferred |
| 9 | 0x3a4c1c | (unique, 0xbc00, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000081, 8) | inferred |
| 10 | 0x3a4c20 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 11 | 0x3a4c20 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a4c38, 1) |  | (ram, 0x3a4c38, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3a4c20 | (register, 0x40a0, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3a4c24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3a4c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 15 | 0x3a4c28 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3a4c28 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4c48, 1) |  | (ram, 0x3a4c48, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3a4c30 | (unique, 0x23700, 8) = copy((const, 0x8178db, 8)) | (unique, 0x23700, 8) | (const, 0x8178db, 8) | inferred |
| 18 | 0x3a4c34 | branch((ram, 0x3a4c58, 1)) |  | (ram, 0x3a4c58, 1) | inferred |
| 19 | 0x3a4c38 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 20 | 0x3a4c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a0, 8) | inferred |
| 21 | 0x3a4c44 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x3a4c44 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x3a4c44 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x3a4c4c | (unique, 0x1d00, 1) = int_less((const, 0x5, 8), (register, 0x4008, 8)) | (unique, 0x1d00, 1) | (const, 0x5, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x3a4c4c | if ((unique, 0x1d00, 1)) goto (ram, 0x3a4c68, 1) |  | (ram, 0x3a4c68, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x3a4c54 | (unique, 0x23700, 8) = copy((const, 0x81791a, 8)) | (unique, 0x23700, 8) | (const, 0x81791a, 8) | inferred |
| 27 | 0x3a4c58 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3a4c64 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x3a4c64 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x3a4c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3a4c68 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x3a4c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 33 | 0x3a4c6c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x3a4c70 | if ((register, 0x108, 1)) goto (ram, 0x3a4c3c, 1) |  | (ram, 0x3a4c3c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3a4c74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 36 | 0x3a4c7c | (ram, 0x320640, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x320640, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x3a4c80 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 38 | 0x3a4c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 39 | 0x3a4c94 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000038, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8) | inferred |
| 40 | 0x3a4c94 | return  |  | (const, 0x1, 4) | inferred |
| 41 | 0x3a4c94 | (unique, 0x10000038, 8) = copy((const, 0x8178bb, 8)) | (unique, 0x10000038, 8) | (const, 0x8178bb, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4bf4\n0x3a4c08"]
    BB1["Block 1\n0x3a4c0c\n0x3a4c18"]
    BB2["Block 2\n0x3a4c88\n0x3a4c94"]
    BB3["Block 3\n0x3a4c1c\n0x3a4c20"]
    BB4["Block 4\n0x3a4c24\n0x3a4c28"]
    BB5["Block 5\n0x3a4c48\n0x3a4c4c"]
    BB6["Block 6\n0x3a4c68\n0x3a4c70"]
    BB7["Block 7\n0x3a4c3c\n0x3a4c84"]
    BB8["Block 8\n0x3a4c3c\n0x3a4c44"]
    BB9["Block 9\n0x3a4c50\n0x3a4c54"]
    BB10["Block 10\n0x3a4c2c\n0x3a4c34"]
    BB11["Block 11\n0x3a4c58\n0x3a4c64"]
    BB12["Block 12\n0x3a4c38\n0x3a4c38"]
    BB13["Block 13\n0x3a4c3c\n0x3a4c44"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4bf4 | 0x3a4c08 | 0 | 2 |
| 1 | 0x3a4c0c | 0x3a4c18 | 1 | 2 |
| 2 | 0x3a4c88 | 0x3a4c94 | 1 | 0 |
| 3 | 0x3a4c1c | 0x3a4c20 | 1 | 2 |
| 4 | 0x3a4c24 | 0x3a4c28 | 1 | 2 |
| 5 | 0x3a4c48 | 0x3a4c4c | 1 | 2 |
| 6 | 0x3a4c68 | 0x3a4c70 | 1 | 2 |
| 7 | 0x3a4c3c | 0x3a4c84 | 1 | 0 |
| 8 | 0x3a4c3c | 0x3a4c44 | 1 | 0 |
| 9 | 0x3a4c50 | 0x3a4c54 | 1 | 1 |
| 10 | 0x3a4c2c | 0x3a4c34 | 1 | 1 |
| 11 | 0x3a4c58 | 0x3a4c64 | 2 | 0 |
| 12 | 0x3a4c38 | 0x3a4c38 | 1 | 1 |
| 13 | 0x3a4c3c | 0x3a4c44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4bf4\n0x3a4c0b"]
    BB1["Block 1\n0x3a4c0c\n0x3a4c1b"]
    BB2["Block 2\n0x3a4c1c\n0x3a4c23"]
    BB3["Block 3\n0x3a4c24\n0x3a4c2b"]
    BB4["Block 4\n0x3a4c2c\n0x3a4c37"]
    BB5["Block 5\n0x3a4c38\n0x3a4c3b"]
    BB6["Block 6\n0x3a4c3c\n0x3a4c47"]
    BB7["Block 7\n0x3a4c48\n0x3a4c4f"]
    BB8["Block 8\n0x3a4c50\n0x3a4c57"]
    BB9["Block 9\n0x3a4c58\n0x3a4c67"]
    BB10["Block 10\n0x3a4c68\n0x3a4c73"]
    BB11["Block 11\n0x3a4c74\n0x3a4c87"]
    BB12["Block 12\n0x3a4c88\n0x3a4c97"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4bf4 | 0x3a4c0b | 6 |
| 1 | 0x3a4c0c | 0x3a4c1b | 4 |
| 2 | 0x3a4c1c | 0x3a4c23 | 2 |
| 3 | 0x3a4c24 | 0x3a4c2b | 2 |
| 4 | 0x3a4c2c | 0x3a4c37 | 3 |
| 5 | 0x3a4c38 | 0x3a4c3b | 1 |
| 6 | 0x3a4c3c | 0x3a4c47 | 3 |
| 7 | 0x3a4c48 | 0x3a4c4f | 2 |
| 8 | 0x3a4c50 | 0x3a4c57 | 2 |
| 9 | 0x3a4c58 | 0x3a4c67 | 4 |
| 10 | 0x3a4c68 | 0x3a4c73 | 3 |
| 11 | 0x3a4c74 | 0x3a4c87 | 5 |
| 12 | 0x3a4c88 | 0x3a4c97 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 9 |
| 4 | 10 |
| 4 | 11 |
| 3 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320640, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_compression_buffer_size["png_set_compression_buffer_size"]
    png_warning_callee["png_warning"]
    png_set_compression_buffer_size -->|"call"| png_warning_callee
    png_free_buffer_list_callee["png_free_buffer_list"]
    png_set_compression_buffer_size -->|"call"| png_free_buffer_list_callee
    png_error_callee["png_error"]
    png_set_compression_buffer_size -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a4c64` | No | Yes | png_warning |
| `png_free_buffer_list` | `—` | `0x320640` | `0x3a4c7c` | No | Yes | png_free_buffer_list |
| `png_error` | `—` | `0x32b3a0` | `0x3a4c94` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a590` | — | — | INDIRECTION | No | Yes |
| `0x896020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_compression_buffer_size | — | WRITE | Yes | Yes |
