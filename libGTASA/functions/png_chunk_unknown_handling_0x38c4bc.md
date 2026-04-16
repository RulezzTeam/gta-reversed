# Function: `png_chunk_unknown_handling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c4bc` |
| **Signature** | `int png_chunk_unknown_handling(png_const_structrp png_ptr, png_uint_32 chunk_name)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x38c4bc` .. `0x38c52f` |

## Function Metadata

**Comment:**

png.c:967
DWARF DIE: 169f76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c4bc
 * Signature: int png_chunk_unknown_handling(png_const_structrp png_ptr, png_uint_32 chunk_name)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int * | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: undefined4 | undefined4
 */

/* png.c:967
   DWARF DIE: 169f76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_chunk_unknown_handling(png_const_structrp png_ptr,png_uint_32 chunk_name)

{
  int *piVar1;
  uint local_8;
  int *piVar2;
  
                    /* Unresolved local var: png_byte[5] chunk_string@[DW_OP_fbreg: +8] */
  local_8 = CONCAT13((char)chunk_name,
                     CONCAT12((char)(chunk_name >> 8),
                              CONCAT11((char)(chunk_name >> 0x10),(char)(chunk_name >> 0x18))));
                    /* Begin: inline int png_handle_as_unknown(png_const_structrp png_ptr,
                       png_const_bytep chunk_name)
                       Unresolved local var: png_const_bytep p_end@[???]
                       Unresolved local var: png_const_bytep p@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (png_ptr->num_chunk_list != 0)) {
    piVar2 = (int *)((long)png_ptr->chunk_list + (ulong)(png_ptr->num_chunk_list * 5));
    do {
      piVar1 = (int *)((long)piVar2 + -5);
      if (local_8 == *piVar1) {
        return (int)*(byte *)((long)piVar2 + -1);
      }
      piVar2 = piVar1;
    } while (png_ptr->chunk_list < piVar1);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c4cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x38c4cc` | **INT_RIGHT** | `(unique, 0x10000038, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x38c4d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x38c4d0` | **PIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | Concatenate two values into a larger one |
| 4 | `0x38c4d0` | **INT_RIGHT** | `(unique, 0x1000003c, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x38c4d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x38c4d4` | **PIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffff8, 2)` | Concatenate two values into a larger one |
| 7 | `0x38c4d4` | **INT_RIGHT** | `(unique, 0x10000040, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x38c4d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x38c4d8` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| 10 | `0x38c4e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x38c4e0` | **CBRANCH** | `` | `(ram, 0x38c51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x38c4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x38c4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38c4e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x38c4e8` | **CBRANCH** | `` | `(ram, 0x38c518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38c4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x38c4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38c4f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x38c4f0` | **INT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer multiplication |
| 20 | `0x38c4f4` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (register, 0x4048, 8)` | Integer addition |
| 21 | `0x38c4f4` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x38c4f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 23 | `0x38c4f8` | **COPY** | `(unique, 0x10000044, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 24 | `0x38c4fc` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 25 | `0x38c4fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 26 | `0x38c4fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x38c4fc` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 28 | `0x38c4fc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 29 | `0x38c504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x49300, 4)` | Integer equality comparison (==) |
| 30 | `0x38c508` | **CBRANCH** | `` | `(ram, 0x38c524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x38c514` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 32 | `0x38c514` | **CBRANCH** | `` | `(ram, 0x38c4fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x38c514` | **COPY** | `(unique, 0x1000004c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 34 | `0x38c520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x38c520` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x38c524` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 37 | `0x38c524` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 38 | `0x38c524` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 39 | `0x38c524` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 40 | `0x38c52c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x38c52c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (unique, 0x10000044, 8) | ? | — | 183 | 235 | 52 |
| piVar2 | (unique, 0x1000004c, 8) | ? | — | 183 | 236 | 53 |
| piVar2 | (register, 0x4048, 8) | ? | — | 183 | 241 | 58 |
| piVar1 | (register, 0x4048, 8) | ? | — | 49 | 240 | 191 |
| png_ptr | (register, 0x4000, 8) | ? | — | 23 | 231 | 208 |
| chunk_name | (register, 0x4008, 4) | ? | — | 139 | 234 | 95 |
| local_8 | (stack, 0xfffffffffffffff8, 4) | ? | — | 58 | 223 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| chunk_name | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4048, 8) | 0x38c4fc | CAST@0x38c4fc, CAST@0x38c524 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c4bc | — |
| block_1 | BlockNode | B1 | 0x38c4e4 | — |
| block_2 | BlockNode | B2 | 0x38c4ec | — |
| block_3 | BlockNode | B3 | 0x38c4fc | — |
| block_4 | BlockNode | B4 | 0x38c524 | — |
| block_5 | BlockNode | B5 | 0x38c50c | — |
| block_6 | BlockNode | B6 | 0x38c51c | — |
| stmt_0 | StmtNode | assignment | 0x38c4cc | 0 |
| expr_1 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000038, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38c4cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c4d0 | 2 |
| expr_5 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38c4d0 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffff8, 2) (unique, 0x74700, 1), (unique, 0x74700, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38c4d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c4d4 | 5 |
| expr_11 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000040, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c4d4 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffff8, 3) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x38c4d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c4d8 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c4d8 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffff8, 4) (unique, 0x74700, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x38c4e0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x38c4e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x38c51c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x38c4e4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c4e4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3fc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38c4e8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38c4e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x38c518, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x38c4ec | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c4ec | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c4f0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x10000014, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c4f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000014, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c4f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38c4f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c4f4 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c4f8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38c4fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0xfffffffffffffffb, 8) | — | — |
| stmt_50 | StmtNode | load | 0x38c4fc | 25 |
| expr_51 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c4fc | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c4fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38c4fc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c504 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffff8, 4), (unique, 0x49300, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x38c508 | 30 |
| expr_61 | ExprNode | None (ram, 0x38c524, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x38c514 | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x38c514 | 32 |
| expr_65 | ExprNode | None (ram, 0x38c4fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c514 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | return | 0x38c520 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38c520 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38c524 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_74 | StmtNode | load | 0x38c524 | 37 |
| expr_75 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38c524 | 38 |
| expr_77 | ExprNode | (unique, 0x10000074, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38c524 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_80 | StmtNode | return | 0x38c52c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38c52c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (unique, 0x4d400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c4cc | (unique, 0x74700, 1) = subpiece((unique, 0x10000038, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000038, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38c4cc | (unique, 0x10000038, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x10000038, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 2 | 0x38c4d0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000003c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000003c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x38c4d0 | (stack, 0xfffffffffffffff8, 2) = piece((unique, 0x74700, 1), (unique, 0x74700, 1)) | (stack, 0xfffffffffffffff8, 2) | (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 4 | 0x38c4d0 | (unique, 0x1000003c, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x1000003c, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 5 | 0x38c4d4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000040, 4), (const, 0x0, 4) | inferred |
| 6 | 0x38c4d4 | (stack, 0xfffffffffffffff8, 3) = piece((unique, 0x74700, 1), (stack, 0xfffffffffffffff8, 2)) | (stack, 0xfffffffffffffff8, 3) | (unique, 0x74700, 1), (stack, 0xfffffffffffffff8, 2) | inferred |
| 7 | 0x38c4d4 | (unique, 0x10000040, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x10000040, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 8 | 0x38c4d8 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 9 | 0x38c4d8 | (stack, 0xfffffffffffffff8, 4) = piece((unique, 0x74700, 1), (stack, 0xfffffffffffffff8, 3)) | (stack, 0xfffffffffffffff8, 4) | (unique, 0x74700, 1), (stack, 0xfffffffffffffff8, 3) | inferred |
| 10 | 0x38c4e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x38c4e0 | if ((unique, 0x31600, 1)) goto (ram, 0x38c51c, 1) |  | (ram, 0x38c51c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x38c4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x38c4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3fc, 8) | inferred |
| 14 | 0x38c4e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x38c4e8 | if ((unique, 0x31500, 1)) goto (ram, 0x38c518, 1) |  | (ram, 0x38c518, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x38c4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x38c4ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 18 | 0x38c4f0 | (register, 0x4048, 8) = int_zext((unique, 0x10000014, 4)) | (register, 0x4048, 8) | (unique, 0x10000014, 4) | inferred |
| 19 | 0x38c4f0 | (unique, 0x10000014, 4) = int_mult((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x10000014, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 20 | 0x38c4f4 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (register, 0x4048, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (register, 0x4048, 8) | exact |
| 21 | 0x38c4f4 | (unique, 0x10000054, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x38c4f4 | (unique, 0x24100, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005c, 8) | inferred |
| 23 | 0x38c4f8 | (unique, 0x10000044, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000044, 8) | (unique, 0x24100, 8) | inferred |
| 24 | 0x38c4fc | (unique, 0x1000006c, 8) = (unique, 0x10000064, 8) + (const, 0xfffffffffffffffb, 8) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0xfffffffffffffffb, 8) | exact |
| 25 | 0x38c4fc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 26 | 0x38c4fc | (register, 0x4048, 8) = phi((unique, 0x10000044, 8), (unique, 0x1000004c, 8)) | (register, 0x4048, 8) | (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | inferred |
| 27 | 0x38c4fc | (unique, 0x10000064, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000064, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x38c4fc | (register, 0x4048, 8) = cast((unique, 0x1000006c, 8)) | (register, 0x4048, 8) | (unique, 0x1000006c, 8) | inferred |
| 29 | 0x38c504 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffff8, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffff8, 4), (unique, 0x49300, 4) | inferred |
| 30 | 0x38c508 | if ((register, 0x108, 1)) goto (ram, 0x38c524, 1) |  | (ram, 0x38c524, 1), (register, 0x108, 1) | inferred |
| 31 | 0x38c514 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 32 | 0x38c514 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c4fc, 1) |  | (ram, 0x38c4fc, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x38c514 | (unique, 0x1000004c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000004c, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x38c520 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x38c520 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x38c524 | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0xffffffffffffffff, 8) | exact |
| 37 | 0x38c524 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 38 | 0x38c524 | (unique, 0x10000074, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000074, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x38c524 | (unique, 0xcb00, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007c, 8) | inferred |
| 40 | 0x38c52c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x38c52c | (register, 0x4000, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4000, 4) | (unique, 0x4d400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -8 | local_8 | undefined4 | local | 0 | 0 | 0 |
| -4 | local_4 | undefined1 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38c4bc\n0x38c4e0"]
    BB1["Block 1\n0x38c4e4\n0x38c4e8"]
    BB2["Block 2\n0x38c4ec\n0x38c4f8"]
    BB3["Block 3\n0x38c4fc\n0x38c508"]
    BB4["Block 4\n0x38c524\n0x38c52c"]
    BB5["Block 5\n0x38c50c\n0x38c514"]
    BB6["Block 6\n0x38c51c\n0x38c520"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c4bc | 0x38c4e0 | 0 | 2 |
| 1 | 0x38c4e4 | 0x38c4e8 | 1 | 2 |
| 2 | 0x38c4ec | 0x38c4f8 | 1 | 1 |
| 3 | 0x38c4fc | 0x38c508 | 2 | 2 |
| 4 | 0x38c524 | 0x38c52c | 1 | 0 |
| 5 | 0x38c50c | 0x38c514 | 1 | 2 |
| 6 | 0x38c51c | 0x38c520 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38c4bc\n0x38c4e3"]
    BB1["Block 1\n0x38c4e4\n0x38c4eb"]
    BB2["Block 2\n0x38c4ec\n0x38c4fb"]
    BB3["Block 3\n0x38c4fc\n0x38c50b"]
    BB4["Block 4\n0x38c50c\n0x38c517"]
    BB5["Block 5\n0x38c518\n0x38c51b"]
    BB6["Block 6\n0x38c51c\n0x38c523"]
    BB7["Block 7\n0x38c524\n0x38c52f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c4bc | 0x38c4e3 | 10 |
| 1 | 0x38c4e4 | 0x38c4eb | 2 |
| 2 | 0x38c4ec | 0x38c4fb | 4 |
| 3 | 0x38c4fc | 0x38c50b | 4 |
| 4 | 0x38c50c | 0x38c517 | 3 |
| 5 | 0x38c518 | 0x38c51b | 1 |
| 6 | 0x38c51c | 0x38c523 | 2 |
| 7 | 0x38c524 | 0x38c52f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | chunk_name | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_chunk_unknown_handling["png_chunk_unknown_handling"]
    png_chunk_unknown_handling_caller["png_chunk_unknown_handling"]
    png_chunk_unknown_handling_caller --> png_chunk_unknown_handling
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_unknown_handling` | `—` | `0x32d080` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478f0` | — | — | DATA | No | Yes |
| `0x32d08c` | png_chunk_unknown_handling | — | COMPUTED_CALL | Yes | Yes |
| `0x869c20` | — | — | INDIRECTION | No | Yes |
| `0x893a60` | — | — | DATA | No | Yes |
