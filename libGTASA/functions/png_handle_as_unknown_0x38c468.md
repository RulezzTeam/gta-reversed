# Function: `png_handle_as_unknown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c468` |
| **Signature** | `int png_handle_as_unknown(png_const_structrp png_ptr, png_const_bytep chunk_name)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x38c468` .. `0x38c4bb` |

## Function Metadata

**Comment:**

png.c:932
DWARF DIE: 168ce2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c468
 * Signature: int png_handle_as_unknown(png_const_structrp png_ptr, png_const_bytep chunk_name)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: int * | int
 */

/* png.c:932
   DWARF DIE: 168ce2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_handle_as_unknown(png_const_structrp png_ptr,png_const_bytep chunk_name)

{
  int *piVar1;
  int *piVar2;
  
                    /* Unresolved local var: png_const_bytep p_end@[???]
                       Unresolved local var: png_const_bytep p@[???] */
  if (((png_ptr != (png_const_structrp)0x0) && (chunk_name != (png_const_bytep)0x0)) &&
     (png_ptr->num_chunk_list != 0)) {
    piVar2 = (int *)((long)png_ptr->chunk_list + (ulong)(png_ptr->num_chunk_list * 5));
    do {
      piVar1 = (int *)((long)piVar2 + -5);
      if (*(int *)chunk_name == *piVar1) {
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
| 0 | `0x38c470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c470` | **CBRANCH** | `` | `(ram, 0x38c4b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x38c474` | **CBRANCH** | `` | `(ram, 0x38c4b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38c478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x38c478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38c47c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x38c47c` | **CBRANCH** | `` | `(ram, 0x38c4ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38c480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x38c480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38c484` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000000c, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x38c484` | **INT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer multiplication |
| 12 | `0x38c488` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x38c488` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x38c488` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 15 | `0x38c48c` | **COPY** | `(unique, 0x10000023, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 16 | `0x38c490` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 17 | `0x38c490` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x38c490` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000023, 8), (unique, 0x1000002b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x38c490` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 20 | `0x38c490` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 21 | `0x38c494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 22 | `0x38c494` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x38c498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer equality comparison (==) |
| 24 | `0x38c49c` | **CBRANCH** | `` | `(ram, 0x38c4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38c4a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 26 | `0x38c4a8` | **CBRANCH** | `` | `(ram, 0x38c490, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38c4a8` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 28 | `0x38c4b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x38c4b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x38c4b4` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 31 | `0x38c4b4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 32 | `0x38c4b4` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 33 | `0x38c4b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 34 | `0x38c4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x38c4b8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 170 | 167 |
| chunk_name | (register, 0x4008, 8) | ? | — | 5 | 177 | 172 |
| piVar1 | (register, 0x4048, 8) | ? | — | 31 | 176 | 145 |
| piVar2 | (unique, 0x10000023, 8) | ? | — | 140 | 171 | 31 |
| piVar2 | (unique, 0x1000002b, 8) | ? | — | 140 | 172 | 32 |
| piVar2 | (register, 0x4048, 8) | ? | — | 140 | 178 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| chunk_name | typedef png_const_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4048, 8) | 0x38c490 | CAST@0x38c490, CAST@0x38c4b4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c468 | — |
| block_1 | BlockNode | B1 | 0x38c474 | — |
| block_2 | BlockNode | B2 | 0x38c478 | — |
| block_3 | BlockNode | B3 | 0x38c480 | — |
| block_4 | BlockNode | B4 | 0x38c490 | — |
| block_5 | BlockNode | B5 | 0x38c4b4 | — |
| block_6 | BlockNode | B6 | 0x38c4a0 | — |
| block_7 | BlockNode | B7 | 0x38c4b0 | — |
| stmt_0 | StmtNode | assignment | 0x38c470 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c470 | 1 |
| expr_3 | ExprNode | None (ram, 0x38c4b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c474 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38c474 | 3 |
| expr_7 | ExprNode | None (ram, 0x38c4b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x38c478 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c478 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3fc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c47c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x38c47c | 7 |
| expr_15 | ExprNode | None (ram, 0x38c4ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x38c480 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c480 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c484 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x1000000c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c484 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c488 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c488 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38c488 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c48c | 15 |
| expr_31 | ExprNode | (unique, 0x10000023, 8) (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c490 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0xfffffffffffffffb, 8) | — | — |
| stmt_34 | StmtNode | load | 0x38c490 | 17 |
| expr_35 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c490 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38c490 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c490 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x38c494 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c494 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c498 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x38c49c | 24 |
| expr_49 | ExprNode | None (ram, 0x38c4b4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38c4a8 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x38c4a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x38c490, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c4a8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | return | 0x38c4b0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38c4b0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c4b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_62 | StmtNode | load | 0x38c4b4 | 31 |
| expr_63 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38c4b4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c4b4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000063, 8) | — | — |
| stmt_68 | StmtNode | return | 0x38c4b8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38c4b8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x4d400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c470 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c470 | if ((unique, 0x31600, 1)) goto (ram, 0x38c4b0, 1) |  | (ram, 0x38c4b0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c474 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38c474 | if ((unique, 0x31600, 1)) goto (ram, 0x38c4b0, 1) |  | (ram, 0x38c4b0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38c478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x38c478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3fc, 8) | inferred |
| 6 | 0x38c47c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x38c47c | if ((unique, 0x31500, 1)) goto (ram, 0x38c4ac, 1) |  | (ram, 0x38c4ac, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x38c480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x38c480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 10 | 0x38c484 | (register, 0x4048, 8) = int_zext((unique, 0x1000000c, 4)) | (register, 0x4048, 8) | (unique, 0x1000000c, 4) | inferred |
| 11 | 0x38c484 | (unique, 0x1000000c, 4) = int_mult((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x1000000c, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 12 | 0x38c488 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (register, 0x4048, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (register, 0x4048, 8) | exact |
| 13 | 0x38c488 | (unique, 0x10000033, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000033, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x38c488 | (unique, 0x24100, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003b, 8) | inferred |
| 15 | 0x38c48c | (unique, 0x10000023, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000023, 8) | (unique, 0x24100, 8) | inferred |
| 16 | 0x38c490 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0xfffffffffffffffb, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0xfffffffffffffffb, 8) | exact |
| 17 | 0x38c490 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x38c490 | (register, 0x4048, 8) = phi((unique, 0x10000023, 8), (unique, 0x1000002b, 8)) | (register, 0x4048, 8) | (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | inferred |
| 19 | 0x38c490 | (unique, 0x10000043, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000043, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x38c490 | (register, 0x4048, 8) = cast((unique, 0x1000004b, 8)) | (register, 0x4048, 8) | (unique, 0x1000004b, 8) | inferred |
| 21 | 0x38c494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 22 | 0x38c494 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x38c498 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 24 | 0x38c49c | if ((register, 0x108, 1)) goto (ram, 0x38c4b4, 1) |  | (ram, 0x38c4b4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x38c4a8 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 26 | 0x38c4a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c490, 1) |  | (ram, 0x38c490, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x38c4a8 | (unique, 0x1000002b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000002b, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x38c4b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x38c4b0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x38c4b4 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 31 | 0x38c4b4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 32 | 0x38c4b4 | (unique, 0x1000005b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000005b, 8) | (register, 0x4048, 8) | inferred |
| 33 | 0x38c4b4 | (unique, 0xcb00, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000063, 8) | inferred |
| 34 | 0x38c4b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x38c4b8 | (register, 0x4000, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4000, 4) | (unique, 0x4d400, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x38c468\n0x38c470"]
    BB1["Block 1\n0x38c474\n0x38c474"]
    BB2["Block 2\n0x38c478\n0x38c47c"]
    BB3["Block 3\n0x38c480\n0x38c48c"]
    BB4["Block 4\n0x38c490\n0x38c49c"]
    BB5["Block 5\n0x38c4b4\n0x38c4b8"]
    BB6["Block 6\n0x38c4a0\n0x38c4a8"]
    BB7["Block 7\n0x38c4b0\n0x38c4b0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c468 | 0x38c470 | 0 | 2 |
| 1 | 0x38c474 | 0x38c474 | 1 | 2 |
| 2 | 0x38c478 | 0x38c47c | 1 | 2 |
| 3 | 0x38c480 | 0x38c48c | 1 | 1 |
| 4 | 0x38c490 | 0x38c49c | 2 | 2 |
| 5 | 0x38c4b4 | 0x38c4b8 | 1 | 0 |
| 6 | 0x38c4a0 | 0x38c4a8 | 1 | 2 |
| 7 | 0x38c4b0 | 0x38c4b0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x38c468\n0x38c473"]
    BB1["Block 1\n0x38c474\n0x38c477"]
    BB2["Block 2\n0x38c478\n0x38c47f"]
    BB3["Block 3\n0x38c480\n0x38c48f"]
    BB4["Block 4\n0x38c490\n0x38c49f"]
    BB5["Block 5\n0x38c4a0\n0x38c4ab"]
    BB6["Block 6\n0x38c4ac\n0x38c4af"]
    BB7["Block 7\n0x38c4b0\n0x38c4b3"]
    BB8["Block 8\n0x38c4b4\n0x38c4bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c468 | 0x38c473 | 3 |
| 1 | 0x38c474 | 0x38c477 | 1 |
| 2 | 0x38c478 | 0x38c47f | 2 |
| 3 | 0x38c480 | 0x38c48f | 4 |
| 4 | 0x38c490 | 0x38c49f | 4 |
| 5 | 0x38c4a0 | 0x38c4ab | 3 |
| 6 | 0x38c4ac | 0x38c4af | 1 |
| 7 | 0x38c4b0 | 0x38c4b3 | 1 |
| 8 | 0x38c4b4 | 0x38c4bb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | chunk_name | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_handle_as_unknown["png_handle_as_unknown"]
    png_handle_as_unknown_caller["png_handle_as_unknown"]
    png_handle_as_unknown_caller --> png_handle_as_unknown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_as_unknown` | `—` | `0x3278f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d28` | — | — | DATA | No | Yes |
| `0x3278fc` | png_handle_as_unknown | — | COMPUTED_CALL | Yes | Yes |
| `0x869c18` | — | — | INDIRECTION | No | Yes |
| `0x893a48` | — | — | DATA | No | Yes |
