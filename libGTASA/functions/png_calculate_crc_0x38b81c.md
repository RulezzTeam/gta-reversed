# Function: `png_calculate_crc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b81c` |
| **Signature** | `void png_calculate_crc(png_structrp png_ptr, png_const_bytep ptr, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x38b81c` .. `0x38b89b` |

## Function Metadata

**Comment:**

png.c:139
DWARF DIE: 168739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b81c
 * Signature: void png_calculate_crc(png_structrp png_ptr, png_const_bytep ptr, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: crc32 @ 0x321280 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: bool | bool
 */

/* png.c:139
   DWARF DIE: 168739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_calculate_crc(png_structrp png_ptr,png_const_bytep ptr,png_size_t length)

{
  bool bVar1;
  uLong crc;
  uint len;
  
                    /* Unresolved local var: int need_crc@[???] */
  bVar1 = (png_ptr->flags & 0x800) == 0;
  if ((png_ptr->chunk_name & 0x20000000) != 0) {
    bVar1 = ((png_ptr->flags ^ 0xffffffff) & 0x300) != 0;
  }
  if ((length != 0) && (bVar1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uLong crc@[???] */
    crc = (uLong)png_ptr->crc;
    do {
      len = (uint)length;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uInt safe_length@[???] */
      if (len == 0) {
        len = 0xffffffff;
      }
      crc = crc32(crc,ptr,len);
      length = length - len;
      ptr = ptr + len;
    } while (length != 0);
    png_ptr->crc = (png_uint_32)crc;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38b830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b834` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 3 | `0x38b834` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38b840` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 5 | `0x38b840` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0x300, 4)` | Bitwise AND |
| 6 | `0x38b840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x38b848` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 8 | `0x38b848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x38b850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001d, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x38b850` | **INT_AND** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000050, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 11 | `0x38b858` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x38b858` | **MULTIEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000055, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x38b858` | **COPY** | `(unique, 0x10000054, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 14 | `0x38b858` | **COPY** | `(unique, 0x10000055, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 15 | `0x38b85c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x38b85c` | **CBRANCH** | `` | `(ram, 0x38b88c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38b860` | **CBRANCH** | `` | `(ram, 0x38b88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38b864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x38b864` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x38b864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38b868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x38b868` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x38b868` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x38b868` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x38b868` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x38b86c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38b86c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x38b86c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3cc00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x38b86c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x40a0, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x38b878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 31 | `0x38b87c` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40b0, 8)` | Integer subtraction |
| 32 | `0x38b880` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x38b884` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x38b884` | **CBRANCH** | `` | `(ram, 0x38b868, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38b888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 36 | `0x38b888` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x38b888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38b898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 255 | 259 | 4 |
| ptr | (unique, 0x24100, 8) | ? | — | 101 | 212 | 111 |
| ptr | (register, 0x4008, 8) | ? | — | 212 | 212 | 0 |
| ptr | (register, 0x40a8, 8) | ? | — | 96 | 212 | 116 |
| len | (unique, 0x3cc00, 4) | ? | — | 92 | 149 | 57 |
| len | (unique, 0x3cc00, 4) | ? | — | 91 | 149 | 58 |
| len | (register, 0x40a0, 4) | ? | — | 82 | 208 | 126 |
| length | (register, 0x4010, 8) | ? | — | 70 | 210 | 140 |
| length | (register, 0x40a0, 8) | ? | — | 97 | 210 | 113 |
| length | (register, 0x40a0, 8) | ? | — | 97 | 210 | 113 |
| crc | (register, 0x4000, 8) | ? | — | 96 | 181 | 85 |
| crc | (register, 0x4000, 8) | ? | — | 76 | 181 | 105 |
| crc | (register, 0x4000, 8) | ? | — | 96 | 181 | 85 |
| bVar1 | (unique, 0x10000054, 1) | ? | — | 232 | 260 | 28 |
| bVar1 | (unique, 0x10000055, 1) | ? | — | 232 | 261 | 29 |
| bVar1 | (register, 0x108, 1) | ? | — | 73 | 232 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| ptr | typedef png_const_bytep png_byte * | 3 |
| length | typedef png_size_t size_t | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptr | (register, 0x40a8, 8) | 0x38b868 | CALL@0x38b878, PTRADD@0x38b880 |
| len | (unique, 0x3cc00, 4) | 0x38b86c | INT_ZEXT@0x38b86c, CALL@0x38b878 |
| length | (register, 0x40a0, 8) | 0x38b868 | SUBPIECE@0x38b868, INT_SUB@0x38b87c |
| crc | (register, 0x4000, 8) | 0x38b868 | CALL@0x38b878 |
| bVar1 | (register, 0x108, 1) | 0x38b858 | CBRANCH@0x38b860 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b81c | — |
| block_1 | BlockNode | B1 | 0x38b858 | — |
| block_2 | BlockNode | B2 | 0x38b858 | — |
| block_3 | BlockNode | B3 | 0x38b860 | — |
| block_4 | BlockNode | B4 | 0x38b864 | — |
| block_5 | BlockNode | B5 | 0x38b868 | — |
| block_6 | BlockNode | B6 | 0x38b86c | — |
| block_7 | BlockNode | B7 | 0x38b86c | — |
| block_8 | BlockNode | B8 | 0x38b888 | — |
| block_9 | BlockNode | B9 | 0x38b88c | — |
| stmt_0 | StmtNode | load | 0x38b830 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b830 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38b834 | 2 |
| expr_5 | ExprNode | (unique, 0x10000050, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b834 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b840 | 4 |
| expr_9 | ExprNode | (unique, 0x2c400, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38b840 | 5 |
| expr_11 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0x300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b840 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b848 | 7 |
| expr_15 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b848 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b850 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x1000001d, 1), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b850 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x10000050, 4), (const, 0x20000000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x38b858 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b858 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x10000054, 1), (unique, 0x10000055, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b858 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 1) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b858 | 14 |
| expr_29 | ExprNode | (unique, 0x10000055, 1) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b85c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x38b85c | 16 |
| expr_33 | ExprNode | None (ram, 0x38b88c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x38b860 | 17 |
| expr_35 | ExprNode | None (ram, 0x38b88c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x38b864 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38b864 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b864 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38b868 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b868 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38b868 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38b868 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b868 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x38b86c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38b86c | 27 |
| expr_55 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38b86c | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (unique, 0x3cc00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38b86c | 29 |
| expr_59 | ExprNode | (unique, 0x3cc00, 4) (register, 0x40a0, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x38b878 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x38b87c | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38b880 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x38b884 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x38b884 | 34 |
| expr_69 | ExprNode | None (ram, 0x38b868, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | store | 0x38b888 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38b888 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38b888 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_76 | StmtNode | return | 0x38b898 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38b830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 2 | 0x38b834 | (unique, 0x10000050, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 3 | 0x38b834 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 4 | 0x38b840 | (unique, 0x2c400, 4) = int_xor((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x38b840 | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0x300, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0x300, 4) | inferred |
| 6 | 0x38b840 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 7 | 0x38b848 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 8 | 0x38b848 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 9 | 0x38b850 | (register, 0x108, 1) = int_notequal((unique, 0x1000001d, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000001d, 1), (const, 0x0, 4) | inferred |
| 10 | 0x38b850 | (unique, 0x1000001d, 1) = int_and((unique, 0x10000050, 4), (const, 0x20000000, 4)) | (unique, 0x1000001d, 1) | (unique, 0x10000050, 4), (const, 0x20000000, 4) | inferred |
| 11 | 0x38b858 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x38b858 | (register, 0x108, 1) = phi((unique, 0x10000054, 1), (unique, 0x10000055, 1)) | (register, 0x108, 1) | (unique, 0x10000054, 1), (unique, 0x10000055, 1) | inferred |
| 13 | 0x38b858 | (unique, 0x10000054, 1) = copy((register, 0x108, 1)) | (unique, 0x10000054, 1) | (register, 0x108, 1) | inferred |
| 14 | 0x38b858 | (unique, 0x10000055, 1) = copy((register, 0x108, 1)) | (unique, 0x10000055, 1) | (register, 0x108, 1) | inferred |
| 15 | 0x38b85c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x38b85c | if ((unique, 0x31600, 1)) goto (ram, 0x38b88c, 1) |  | (ram, 0x38b88c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x38b860 | if ((register, 0x108, 1)) goto (ram, 0x38b88c, 1) |  | (ram, 0x38b88c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x38b864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x38b864 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x38b864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 21 | 0x38b868 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 22 | 0x38b868 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x38b868 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x38b868 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x38b868 | (register, 0x40a8, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 26 | 0x38b86c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x38b86c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x38b86c | (register, 0x40b0, 8) = int_zext((unique, 0x3cc00, 4)) | (register, 0x40b0, 8) | (unique, 0x3cc00, 4) | inferred |
| 29 | 0x38b86c | (unique, 0x3cc00, 4) = phi((register, 0x40a0, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x40a0, 4), (unique, 0x3cc00, 4) | inferred |
| 30 | 0x38b878 | (register, 0x4000, 8) = (ram, 0x321280, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x3cc00, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 31 | 0x38b87c | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (register, 0x40b0, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40b0, 8) | exact |
| 32 | 0x38b880 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 33 | 0x38b884 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x38b884 | if ((unique, 0x31400, 1)) goto (ram, 0x38b868, 1) |  | (ram, 0x38b868, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x38b888 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 36 | 0x38b888 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x38b888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 38 | 0x38b898 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x38b81c\n0x38b858"]
    BB1["Block 1\n0x38b858\n0x38b858"]
    BB2["Block 2\n0x38b858\n0x38b85c"]
    BB3["Block 3\n0x38b860\n0x38b860"]
    BB4["Block 4\n0x38b864\n0x38b864"]
    BB5["Block 5\n0x38b868\n0x38b86c"]
    BB6["Block 6\n0x38b86c\n0x38b86c"]
    BB7["Block 7\n0x38b86c\n0x38b884"]
    BB8["Block 8\n0x38b888\n0x38b888"]
    BB9["Block 9\n0x38b88c\n0x38b898"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b81c | 0x38b858 | 0 | 2 |
| 1 | 0x38b858 | 0x38b858 | 1 | 1 |
| 2 | 0x38b858 | 0x38b85c | 2 | 2 |
| 3 | 0x38b860 | 0x38b860 | 1 | 2 |
| 4 | 0x38b864 | 0x38b864 | 1 | 1 |
| 5 | 0x38b868 | 0x38b86c | 2 | 2 |
| 6 | 0x38b86c | 0x38b86c | 1 | 1 |
| 7 | 0x38b86c | 0x38b884 | 2 | 2 |
| 8 | 0x38b888 | 0x38b888 | 1 | 1 |
| 9 | 0x38b88c | 0x38b898 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38b81c\n0x38b85f"]
    BB1["Block 1\n0x38b860\n0x38b863"]
    BB2["Block 2\n0x38b864\n0x38b867"]
    BB3["Block 3\n0x38b868\n0x38b887"]
    BB4["Block 4\n0x38b888\n0x38b88b"]
    BB5["Block 5\n0x38b88c\n0x38b89b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b81c | 0x38b85f | 17 |
| 1 | 0x38b860 | 0x38b863 | 1 |
| 2 | 0x38b864 | 0x38b867 | 1 |
| 3 | 0x38b868 | 0x38b887 | 8 |
| 4 | 0x38b888 | 0x38b88b | 1 |
| 5 | 0x38b88c | 0x38b89b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | ptr | typedef png_const_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321280, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_calculate_crc["png_calculate_crc"]
    png_calculate_crc_caller["png_calculate_crc"]
    png_calculate_crc_caller --> png_calculate_crc
    crc32_callee["crc32"]
    png_calculate_crc -->|"call"| crc32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_calculate_crc` | `—` | `0x32a910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `crc32` | `—` | `0x321280` | `0x38b878` | No | Yes | crc32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946538` | — | — | DATA | No | Yes |
| `0x32a91c` | png_calculate_crc | — | COMPUTED_CALL | Yes | Yes |
| `0x869b88` | — | — | INDIRECTION | No | Yes |
| `0x893820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_calculate_crc | — | WRITE | Yes | Yes |
