# Function: `png_image_memory_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395d18` |
| **Signature** | `void png_image_memory_read(png_structp png_ptr, png_bytep out, png_size_t need)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x395d18` .. `0x395d93` |

## Function Metadata

**Comment:**

pngread.c:1535
DWARF DIE: 176ba7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395d18
 * Signature: void png_image_memory_read(png_structp png_ptr, png_bytep out, png_size_t need)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: long | long
 */

/* pngread.c:1535
   DWARF DIE: 176ba7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_image_memory_read(png_structp png_ptr,png_bytep out,png_size_t need)

{
  ulong uVar1;
  void *__src;
  long lVar2;
  
  if (png_ptr != (png_structp)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_imagep image@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_controlp cp@[???] */
    if ((png_ptr->io_ptr == (long *)0x0) || (lVar2 = *(long *)png_ptr->io_ptr, lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"invalid memory read");
    }
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_const_bytep memory@[???]
                       Unresolved local var: png_size_t size@[???] */
    __src = *(void **)(lVar2 + 0x18);
    if ((__src == (void *)0x0) || (uVar1 = *(ulong *)(lVar2 + 0x20), uVar1 < need)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"read beyond end of data");
    }
    memcpy(out,__src,need);
    *(png_size_t *)(lVar2 + 0x18) = (long)__src + need;
    *(ulong *)(lVar2 + 0x20) = uVar1 - need;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395d2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x395d2c` | **CBRANCH** | `` | `(ram, 0x395d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x395d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x395d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x395d34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x395d34` | **CBRANCH** | `` | `(ram, 0x395d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x395d38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 7 | `0x395d38` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x395d3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x395d3c` | **CBRANCH** | `` | `(ram, 0x395d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x395d40` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer addition |
| 11 | `0x395d40` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x395d40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 13 | `0x395d44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x395d44` | **CBRANCH** | `` | `(ram, 0x395d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x395d48` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 16 | `0x395d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x395d48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 18 | `0x395d4c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 19 | `0x395d4c` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer subtraction |
| 20 | `0x395d50` | **CBRANCH** | `` | `(ram, 0x395d88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x395d60` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 22 | `0x395d64` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000054, 8), (register, 0x4010, 8)` | Integer addition |
| 23 | `0x395d64` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 24 | `0x395d68` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x395d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 26 | `0x395d68` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 27 | `0x395d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x7ba00, 8)` | Store value to memory address |
| 28 | `0x395d68` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 29 | `0x395d68` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 30 | `0x395d78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x395d84` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 32 | `0x395d84` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x395d84` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x816502, 8)` | Direct copy/assignment of a value |
| 34 | `0x395d90` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8)` | Direct function call |
| 35 | `0x395d90` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x395d90` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x8164ea, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 26 | 236 | 210 |
| out | (register, 0x4008, 8) | ? | — | 59 | 59 | 0 |
| need | (register, 0x4010, 8) | ? | — | 43 | 63 | 20 |
| uVar1 | (register, 0x4040, 8) | ? | — | 41 | 45 | 4 |
| __src | (register, 0x40a0, 8) | ? | — | 37 | 240 | 203 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 33 | 71 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |
| out | typedef png_bytep png_byte * | 1 |
| need | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395d18 | — |
| block_1 | BlockNode | B1 | 0x395d30 | — |
| block_2 | BlockNode | B2 | 0x395d38 | — |
| block_3 | BlockNode | B3 | 0x395d7c | — |
| block_4 | BlockNode | B4 | 0x395d40 | — |
| block_5 | BlockNode | B5 | 0x395d48 | — |
| block_6 | BlockNode | B6 | 0x395d88 | — |
| block_7 | BlockNode | B7 | 0x395d54 | — |
| block_8 | BlockNode | B8 | 0x395d6c | — |
| stmt_0 | StmtNode | assignment | 0x395d2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x395d2c | 1 |
| expr_3 | ExprNode | None (ram, 0x395d6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x395d30 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x395d30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x395d34 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x395d34 | 5 |
| expr_11 | ExprNode | None (ram, 0x395d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x395d38 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x395d38 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x395d3c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x395d3c | 9 |
| expr_19 | ExprNode | None (ram, 0x395d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x395d40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x395d40 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x395d40 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x395d44 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x395d44 | 14 |
| expr_29 | ExprNode | None (ram, 0x395d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x395d48 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x395d48 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x395d48 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x395d4c | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x395d4c | 19 |
| expr_39 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x395d50 | 20 |
| expr_41 | ExprNode | None (ram, 0x395d88, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | call | 0x395d60 | 21 |
| expr_43 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_44 | StmtNode | assignment | 0x395d64 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000054, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x395d64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x395d68 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x395d68 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x395d68 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | store | 0x395d68 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x395d68 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x395d68 | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000064, 8) | — | — |
| stmt_60 | StmtNode | return | 0x395d78 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x395d84 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_64 | StmtNode | return | 0x395d84 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x395d84 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002c, 8) (const, 0x816502, 8) | — | — |
| stmt_68 | StmtNode | call | 0x395d90 | 34 |
| expr_69 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | — | — |
| stmt_70 | StmtNode | return | 0x395d90 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x395d90 | 36 |
| expr_73 | ExprNode | (unique, 0x10000024, 8) (const, 0x8164ea, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395d2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x395d2c | if ((unique, 0x31600, 1)) goto (ram, 0x395d6c, 1) |  | (ram, 0x395d6c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x395d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x395d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 4 | 0x395d34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x395d34 | if ((unique, 0x31600, 1)) goto (ram, 0x395d7c, 1) |  | (ram, 0x395d7c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x395d38 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 7 | 0x395d38 | (unique, 0x1000003c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x395d3c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x395d3c | if ((unique, 0x31600, 1)) goto (ram, 0x395d7c, 1) |  | (ram, 0x395d7c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x395d40 | (unique, 0x10000044, 8) = (register, 0x40a8, 8) + (const, 0x18, 8) | (unique, 0x10000044, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | exact |
| 11 | 0x395d40 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x395d40 | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 13 | 0x395d44 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x395d44 | if ((unique, 0x31600, 1)) goto (ram, 0x395d88, 1) |  | (ram, 0x395d88, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x395d48 | (unique, 0x1000004c, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x1000004c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 16 | 0x395d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x395d48 | (unique, 0xc200, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8) | inferred |
| 18 | 0x395d4c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 19 | 0x395d4c | (unique, 0x7ba00, 8) = (register, 0x4040, 8) - (register, 0x4010, 8) | (unique, 0x7ba00, 8) | (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 20 | 0x395d50 | if ((register, 0x105, 1)) goto (ram, 0x395d88, 1) |  | (ram, 0x395d88, 1), (register, 0x105, 1) | inferred |
| 21 | 0x395d60 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x40a0, 8), (... | inferred |
| 22 | 0x395d64 | (unique, 0x24100, 8) = (unique, 0x10000054, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (unique, 0x10000054, 8), (register, 0x4010, 8) | exact |
| 23 | 0x395d64 | (unique, 0x10000054, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x395d68 | (unique, 0x1000005c, 8) = (register, 0x40a8, 8) + (const, 0x18, 8) | (unique, 0x1000005c, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | exact |
| 25 | 0x395d68 | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 26 | 0x395d68 | (unique, 0x10000064, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x10000064, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 27 | 0x395d68 | *((unique, 0x74100, 8)) = (unique, 0x7ba00, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x7ba00, 8) | exact |
| 28 | 0x395d68 | (unique, 0xef00, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005c, 8) | inferred |
| 29 | 0x395d68 | (unique, 0x74100, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x74100, 8) | (unique, 0x10000064, 8) | inferred |
| 30 | 0x395d78 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x395d84 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8) | inferred |
| 32 | 0x395d84 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x395d84 | (unique, 0x1000002c, 8) = copy((const, 0x816502, 8)) | (unique, 0x1000002c, 8) | (const, 0x816502, 8) | inferred |
| 34 | 0x395d90 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000024, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | inferred |
| 35 | 0x395d90 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x395d90 | (unique, 0x10000024, 8) = copy((const, 0x8164ea, 8)) | (unique, 0x10000024, 8) | (const, 0x8164ea, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x395d18\n0x395d2c"]
    BB1["Block 1\n0x395d30\n0x395d34"]
    BB2["Block 2\n0x395d38\n0x395d3c"]
    BB3["Block 3\n0x395d7c\n0x395d84"]
    BB4["Block 4\n0x395d40\n0x395d44"]
    BB5["Block 5\n0x395d48\n0x395d50"]
    BB6["Block 6\n0x395d88\n0x395d90"]
    BB7["Block 7\n0x395d54\n0x395d68"]
    BB8["Block 8\n0x395d6c\n0x395d78"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395d18 | 0x395d2c | 0 | 2 |
| 1 | 0x395d30 | 0x395d34 | 1 | 2 |
| 2 | 0x395d38 | 0x395d3c | 1 | 2 |
| 3 | 0x395d7c | 0x395d84 | 2 | 0 |
| 4 | 0x395d40 | 0x395d44 | 1 | 2 |
| 5 | 0x395d48 | 0x395d50 | 1 | 2 |
| 6 | 0x395d88 | 0x395d90 | 2 | 0 |
| 7 | 0x395d54 | 0x395d68 | 1 | 1 |
| 8 | 0x395d6c | 0x395d78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x395d18\n0x395d2f"]
    BB1["Block 1\n0x395d30\n0x395d37"]
    BB2["Block 2\n0x395d38\n0x395d3f"]
    BB3["Block 3\n0x395d40\n0x395d47"]
    BB4["Block 4\n0x395d48\n0x395d53"]
    BB5["Block 5\n0x395d54\n0x395d6b"]
    BB6["Block 6\n0x395d6c\n0x395d7b"]
    BB7["Block 7\n0x395d7c\n0x395d87"]
    BB8["Block 8\n0x395d88\n0x395d93"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395d18 | 0x395d2f | 6 |
| 1 | 0x395d30 | 0x395d37 | 2 |
| 2 | 0x395d38 | 0x395d3f | 2 |
| 3 | 0x395d40 | 0x395d47 | 2 |
| 4 | 0x395d48 | 0x395d53 | 3 |
| 5 | 0x395d54 | 0x395d6b | 6 |
| 6 | 0x395d6c | 0x395d7b | 4 |
| 7 | 0x395d7c | 0x395d87 | 3 |
| 8 | 0x395d88 | 0x395d93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |
| parameter | out | typedef png_bytep png_byte * |
| parameter | need | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_memory_read["png_image_memory_read"]
    memcpy_callee["memcpy"]
    png_image_memory_read -->|"call"| memcpy_callee
    png_error_callee["png_error"]
    png_image_memory_read -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_memory_read -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x395d60` | No | Yes | memcpy |
| `png_error` | `—` | `0x32b3a0` | `0x395d84` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x395d90` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1b8` | — | — | INDIRECTION | No | Yes |
| `0x894f30` | — | — | DATA | No | Yes |
| `0x395cc8` | png_image_begin_read_from_memory | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_image_memory_read | — | WRITE | Yes | Yes |
