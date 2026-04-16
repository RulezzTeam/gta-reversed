# Function: `image_memory_write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a7a64` |
| **Signature** | `void image_memory_write(png_structp png_ptr, png_bytep data, png_size_t size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3a7a64` .. `0x3a7abf` |

## Function Metadata

**Comment:**

pngwrite.c:2165
DWARF DIE: 189b36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a7a64
 * Signature: void image_memory_write(png_structp png_ptr, png_bytep data, png_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: ulong | ulong
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* pngwrite.c:2165
   DWARF DIE: 189b36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void image_memory_write(png_structp png_ptr,png_bytep data,png_size_t size)

{
  ulong uVar1;
  png_voidp pvVar2;
  
                    /* Unresolved local var: png_image_write_control * display@[???]
                       Unresolved local var: png_alloc_size_t ob@[???] */
  pvVar2 = png_ptr->io_ptr;
  uVar1 = *(ulong *)((long)pvVar2 + 0x50);
  if (size <= ~uVar1) {
    if (size != 0) {
      if (uVar1 + size <= *(ulong *)((long)pvVar2 + 0x48)) {
        memcpy((void *)(*(long *)((long)pvVar2 + 0x40) + uVar1),data,size);
      }
      *(ulong *)((long)pvVar2 + 0x50) = uVar1 + size;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"png_image_write_to_memory: PNG too big");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a7a70` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3a7a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a7a74` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x50, 8)` | Integer addition |
| 3 | `0x3a7a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a7a74` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 5 | `0x3a7a74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 6 | `0x3a7a78` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(register, 0x4040, 8)` | Bitwise NOT (one's complement) |
| 7 | `0x3a7a7c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 8 | `0x3a7a80` | **CBRANCH** | `` | `(ram, 0x3a7ab4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a7a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3a7a84` | **CBRANCH** | `` | `(ram, 0x3a7aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a7a88` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x48, 8)` | Integer addition |
| 12 | `0x3a7a88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3a7a88` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 14 | `0x3a7a88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 15 | `0x3a7a8c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer addition |
| 16 | `0x3a7a90` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x3a7a94` | **CBRANCH** | `` | `(ram, 0x3a7aa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a7a98` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x40, 8)` | Integer addition |
| 19 | `0x3a7a98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3a7a98` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 21 | `0x3a7a98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 22 | `0x3a7a9c` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 23 | `0x3a7a9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 24 | `0x3a7aa0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 25 | `0x3a7aa4` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x50, 8)` | Integer addition |
| 26 | `0x3a7aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 27 | `0x3a7aa4` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 28 | `0x3a7aa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 29 | `0x3a7ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x3a7abc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000015, 8)` | Direct function call |
| 31 | `0x3a7abc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x3a7abc` | **COPY** | `(unique, 0x10000015, 8)` | `(const, 0x81824b, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 94 | 187 | 93 |
| data | (register, 0x4008, 8) | ? | — | 67 | 67 | 0 |
| size | (register, 0x4010, 8) | ? | — | 24 | 67 | 43 |
| uVar1 | (register, 0x4040, 8) | ? | — | 22 | 62 | 40 |
| pvVar2 | (register, 0x4098, 8) | ? | — | 20 | 195 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |
| data | typedef png_bytep png_byte * | 1 |
| size | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a7a64 | — |
| block_1 | BlockNode | B1 | 0x3a7ab4 | — |
| block_2 | BlockNode | B2 | 0x3a7a84 | — |
| block_3 | BlockNode | B3 | 0x3a7a88 | — |
| block_4 | BlockNode | B4 | 0x3a7a98 | — |
| block_5 | BlockNode | B5 | 0x3a7aa4 | — |
| block_6 | BlockNode | B6 | 0x3a7aa8 | — |
| stmt_0 | StmtNode | load | 0x3a7a70 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a7a70 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a7a74 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a7a74 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a7a74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a7a74 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a7a78 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a7a7c | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3a7a80 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a7ab4, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a7a84 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3a7a84 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a7aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a7a88 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3a7a88 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a7a88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a7a88 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a7a8c | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a7a90 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3a7a94 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a7aa4, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a7a98 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a7a98 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a7a98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a7a98 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a7a9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000055, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a7a9c | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000055, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3a7aa0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a7aa4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x50, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3a7aa4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a7aa4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a7aa4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8) | — | — |
| stmt_58 | StmtNode | return | 0x3a7ab0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3a7abc | 30 |
| expr_61 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000015, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3a7abc | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a7abc | 32 |
| expr_65 | ExprNode | (unique, 0x10000015, 8) (const, 0x81824b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a7a70 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3a7a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 2 | 0x3a7a74 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x50, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x50, 8) | exact |
| 3 | 0x3a7a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a7a74 | (unique, 0x10000025, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000025, 8) | (register, 0x4098, 8) | inferred |
| 5 | 0x3a7a74 | (unique, 0xc200, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8) | inferred |
| 6 | 0x3a7a78 | (register, 0x4048, 8) = int_negate((register, 0x4040, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x3a7a7c | (register, 0x105, 1) = int_lessequal((register, 0x4010, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x3a7a80 | if ((register, 0x105, 1)) goto (ram, 0x3a7ab4, 1) |  | (ram, 0x3a7ab4, 1), (register, 0x105, 1) | inferred |
| 9 | 0x3a7a84 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3a7a84 | if ((unique, 0x31600, 1)) goto (ram, 0x3a7aa8, 1) |  | (ram, 0x3a7aa8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3a7a88 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x48, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x48, 8) | exact |
| 12 | 0x3a7a88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3a7a88 | (unique, 0x10000035, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000035, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x3a7a88 | (unique, 0xc200, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8) | inferred |
| 15 | 0x3a7a8c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 16 | 0x3a7a90 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x3a7a94 | if ((register, 0x105, 1)) goto (ram, 0x3a7aa4, 1) |  | (ram, 0x3a7aa4, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3a7a98 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x40, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x40, 8) | exact |
| 19 | 0x3a7a98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3a7a98 | (unique, 0x10000045, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000045, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x3a7a98 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 22 | 0x3a7a9c | (unique, 0x10000055, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x10000055, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 23 | 0x3a7a9c | (unique, 0x24100, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x24100, 8) | (unique, 0x10000055, 8) | inferred |
| 24 | 0x3a7aa0 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 25 | 0x3a7aa4 | (unique, 0x10000065, 8) = (unique, 0x1000005d, 8) + (const, 0x50, 8) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x50, 8) | exact |
| 26 | 0x3a7aa4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 27 | 0x3a7aa4 | (unique, 0x1000005d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000005d, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x3a7aa4 | (unique, 0xc200, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8) | inferred |
| 29 | 0x3a7ab0 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x3a7abc | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000015, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000015, 8) | inferred |
| 31 | 0x3a7abc | return  |  | (const, 0x1, 4) | inferred |
| 32 | 0x3a7abc | (unique, 0x10000015, 8) = copy((const, 0x81824b, 8)) | (unique, 0x10000015, 8) | (const, 0x81824b, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7a64\n0x3a7a80"]
    BB1["Block 1\n0x3a7ab4\n0x3a7abc"]
    BB2["Block 2\n0x3a7a84\n0x3a7a84"]
    BB3["Block 3\n0x3a7a88\n0x3a7a94"]
    BB4["Block 4\n0x3a7a98\n0x3a7aa0"]
    BB5["Block 5\n0x3a7aa4\n0x3a7aa4"]
    BB6["Block 6\n0x3a7aa8\n0x3a7ab0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a7a64 | 0x3a7a80 | 0 | 2 |
| 1 | 0x3a7ab4 | 0x3a7abc | 1 | 0 |
| 2 | 0x3a7a84 | 0x3a7a84 | 1 | 2 |
| 3 | 0x3a7a88 | 0x3a7a94 | 1 | 2 |
| 4 | 0x3a7a98 | 0x3a7aa0 | 1 | 1 |
| 5 | 0x3a7aa4 | 0x3a7aa4 | 2 | 1 |
| 6 | 0x3a7aa8 | 0x3a7ab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7a64\n0x3a7a83"]
    BB1["Block 1\n0x3a7a84\n0x3a7a87"]
    BB2["Block 2\n0x3a7a88\n0x3a7a97"]
    BB3["Block 3\n0x3a7a98\n0x3a7aa3"]
    BB4["Block 4\n0x3a7aa4\n0x3a7aa7"]
    BB5["Block 5\n0x3a7aa8\n0x3a7ab3"]
    BB6["Block 6\n0x3a7ab4\n0x3a7abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a7a64 | 0x3a7a83 | 8 |
| 1 | 0x3a7a84 | 0x3a7a87 | 1 |
| 2 | 0x3a7a88 | 0x3a7a97 | 4 |
| 3 | 0x3a7a98 | 0x3a7aa3 | 3 |
| 4 | 0x3a7aa4 | 0x3a7aa7 | 1 |
| 5 | 0x3a7aa8 | 0x3a7ab3 | 3 |
| 6 | 0x3a7ab4 | 0x3a7abf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |
| parameter | data | typedef png_bytep png_byte * |
| parameter | size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    image_memory_write["image_memory_write"]
    memcpy_callee["memcpy"]
    image_memory_write -->|"call"| memcpy_callee
    png_error_callee["png_error"]
    image_memory_write -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a7aa0` | No | Yes | memcpy |
| `png_error` | `—` | `0x32b3a0` | `0x3a7abc` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a7c0` | — | — | INDIRECTION | No | Yes |
| `0x8967f8` | — | — | DATA | No | Yes |
| `0x3a6ee4` | png_image_write_memory | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | image_memory_write | — | WRITE | Yes | Yes |
