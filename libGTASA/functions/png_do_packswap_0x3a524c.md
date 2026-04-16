# Function: `png_do_packswap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a524c` |
| **Signature** | `void png_do_packswap(png_row_infop row_info, png_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3a524c` .. `0x3a52c7` |

## Function Metadata

**Comment:**

pngtrans.c:455
DWARF DIE: 1858cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a524c
 * Signature: void png_do_packswap(png_row_infop row_info, png_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: png_byte * | png_byte
 * TYPE: byte | byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngtrans.c:455
   DWARF DIE: 1858cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_packswap(png_row_infop row_info,png_bytep row)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  png_size_t pVar4;
  png_byte *ppVar5;
  
  bVar1 = row_info->bit_depth;
  if (bVar1 < 8) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_const_bytep end@[???]
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: png_const_bytep table@[???] */
    pVar4 = row_info->rowbytes;
    if (bVar1 == 1) {
      ppVar5 = "";
    }
    else if (bVar1 == 4) {
      ppVar5 = "";
    }
    else {
      if (bVar1 != 2) {
        return;
      }
      ppVar5 = "";
    }
    if (0 < (long)pVar4) {
      pbVar2 = row;
      do {
        pbVar3 = pbVar2 + 1;
        *pbVar2 = ppVar5[*pbVar2];
        pbVar2 = pbVar3;
      } while (pbVar3 < row + pVar4);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a524c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a524c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a5254` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3 | `0x3a5254` | **CBRANCH** | `` | `(ram, 0x3a52c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a5258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a5258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a525c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x3a5260` | **CBRANCH** | `` | `(ram, 0x3a5288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a5264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 9 | `0x3a5268` | **CBRANCH** | `` | `(ram, 0x3a529c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a526c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3a5270` | **CBRANCH** | `` | `(ram, 0x3a52c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a5278` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817b5c, 8)` | Direct copy/assignment of a value |
| 13 | `0x3a528c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x817a5c, 8)` | Direct copy/assignment of a value |
| 14 | `0x3a52a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817c5c, 8)` | Direct copy/assignment of a value |
| 15 | `0x3a52a8` | **INT_SLESS** | `(unique, 0x1000004c, 1)` | `(const, 0x0, 8), (unique, 0x10000061, 8)` | Signed integer less-than (<) |
| 16 | `0x3a52a8` | **CBRANCH** | `` | `(ram, 0x3a52c4, 1), (unique, 0x1000004c, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a52a8` | **MULTIEQUAL** | `(unique, 0x10000044, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3a52a8` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x3a52ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3a52ac` | **COPY** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 21 | `0x3a52b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 22 | `0x3a52b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3a52b0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000051, 8), (unique, 0x10000059, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3a52b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3a52b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x3a52b8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3a52b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 28 | `0x3a52bc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 29 | `0x3a52c0` | **CBRANCH** | `` | `(ram, 0x3a52b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3a52c0` | **COPY** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 31 | `0x3a52c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x3a52c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_info | (register, 0x4000, 8) | ? | — | 246 | 247 | 1 |
| row | (register, 0x4008, 8) | ? | — | 78 | 258 | 180 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 110 | 251 | 141 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 56 | 251 | 195 |
| ppVar5 | (unique, 0x10000044, 8) | ? | — | 88 | 251 | 163 |
| ppVar5 | (register, 0x4048, 8) | ? | — | 133 | 251 | 118 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 45 | 44 |
| pbVar2 | (unique, 0x10000051, 8) | ? | — | 214 | 258 | 44 |
| pbVar2 | (unique, 0x10000059, 8) | ? | — | 214 | 259 | 45 |
| pbVar2 | (register, 0x4008, 8) | ? | — | 83 | 214 | 131 |
| pbVar3 | (register, 0x4008, 8) | ? | — | 93 | 259 | 166 |
| pVar4 | (register, 0x4040, 8) | ? | — | 17 | 260 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar5 | (unique, 0x10000044, 8) | 0x3a52a8 | PTRADD@0x3a52b4 |
| pbVar2 | (register, 0x4008, 8) | 0x3a52b0 | LOAD@0x3a52b0, PTRADD@0x3a52b8, STORE@0x3a52b8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a524c | — |
| block_1 | BlockNode | B1 | 0x3a5258 | — |
| block_2 | BlockNode | B2 | 0x3a5288 | — |
| block_3 | BlockNode | B3 | 0x3a5264 | — |
| block_4 | BlockNode | B4 | 0x3a526c | — |
| block_5 | BlockNode | B5 | 0x3a52c4 | — |
| block_6 | BlockNode | B6 | 0x3a5274 | — |
| block_7 | BlockNode | B7 | 0x3a529c | — |
| block_8 | BlockNode | B8 | 0x3a52a8 | — |
| block_9 | BlockNode | B9 | 0x3a52ac | — |
| block_10 | BlockNode | B10 | 0x3a52b0 | — |
| block_11 | BlockNode | B11 | 0x3a52c4 | — |
| stmt_0 | StmtNode | load | 0x3a524c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a524c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a5254 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3a5254 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a52c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a5258 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a5258 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a525c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3a5260 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a5288, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a5264 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3a5268 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a529c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a526c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3a5270 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a52c4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a5278 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x817b5c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a528c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x817a5c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a52a0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (const, 0x817c5c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a52a8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 1) (const, 0x0, 8), (unique, 0x10000061, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3a52a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a52c4, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a52a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (unique, 0x23700, 8), (register, 0x4048, 8), (unique,... | — | — |
| stmt_36 | StmtNode | assignment | 0x3a52a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a52ac | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x3a52ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3a52b0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a52b0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a52b0 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (unique, 0x10000051, 8), (unique, 0x10000059, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a52b4 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x3a52b4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a52b8 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3a52b8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a52bc | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3a52c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x3a52b0, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a52c0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3a52c4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3a52c4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a524c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a524c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x3a5254 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 3 | 0x3a5254 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a52c4, 1) |  | (ram, 0x3a52c4, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x3a5258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a5258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3a525c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x3a5260 | if ((register, 0x108, 1)) goto (ram, 0x3a5288, 1) |  | (ram, 0x3a5288, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3a5264 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 9 | 0x3a5268 | if ((register, 0x108, 1)) goto (ram, 0x3a529c, 1) |  | (ram, 0x3a529c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3a526c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 11 | 0x3a5270 | if ((register, 0x108, 1)) goto (ram, 0x3a52c4, 1) |  | (ram, 0x3a52c4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3a5278 | (unique, 0x23700, 8) = copy((const, 0x817b5c, 8)) | (unique, 0x23700, 8) | (const, 0x817b5c, 8) | inferred |
| 13 | 0x3a528c | (register, 0x4048, 8) = copy((const, 0x817a5c, 8)) | (register, 0x4048, 8) | (const, 0x817a5c, 8) | inferred |
| 14 | 0x3a52a0 | (unique, 0x23700, 8) = copy((const, 0x817c5c, 8)) | (unique, 0x23700, 8) | (const, 0x817c5c, 8) | inferred |
| 15 | 0x3a52a8 | (unique, 0x1000004c, 1) = int_sless((const, 0x0, 8), (unique, 0x10000061, 8)) | (unique, 0x1000004c, 1) | (const, 0x0, 8), (unique, 0x10000061, 8) | inferred |
| 16 | 0x3a52a8 | if ((unique, 0x1000004c, 1)) goto (ram, 0x3a52c4, 1) |  | (ram, 0x3a52c4, 1), (unique, 0x1000004c, 1) | inferred |
| 17 | 0x3a52a8 | (unique, 0x10000044, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x10000044, 8) | (unique, 0x23700, 8), (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x3a52a8 | (unique, 0x10000061, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x3a52ac | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3a52ac | (unique, 0x10000051, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x3a52b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 22 | 0x3a52b0 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x3a52b0 | (register, 0x4008, 8) = phi((unique, 0x10000051, 8), (unique, 0x10000059, 8)) | (register, 0x4008, 8) | (unique, 0x10000051, 8), (unique, 0x10000059, 8) | inferred |
| 24 | 0x3a52b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3a52b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x3a52b8 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3a52b8 | *((register, 0x4008, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | exact |
| 28 | 0x3a52bc | (register, 0x105, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x3a52c0 | if ((register, 0x105, 1)) goto (ram, 0x3a52b0, 1) |  | (ram, 0x3a52b0, 1), (register, 0x105, 1) | inferred |
| 30 | 0x3a52c0 | (unique, 0x10000059, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x3a52c4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x3a52c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3a524c\n0x3a5254"]
    BB1["Block 1\n0x3a5258\n0x3a5260"]
    BB2["Block 2\n0x3a5288\n0x3a5294"]
    BB3["Block 3\n0x3a5264\n0x3a5268"]
    BB4["Block 4\n0x3a526c\n0x3a5270"]
    BB5["Block 5\n0x3a52c4\n0x3a52c4"]
    BB6["Block 6\n0x3a5274\n0x3a5280"]
    BB7["Block 7\n0x3a529c\n0x3a52a8"]
    BB8["Block 8\n0x3a52a8\n0x3a52a8"]
    BB9["Block 9\n0x3a52ac\n0x3a52ac"]
    BB10["Block 10\n0x3a52b0\n0x3a52c0"]
    BB11["Block 11\n0x3a52c4\n0x3a52c4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a524c | 0x3a5254 | 0 | 2 |
| 1 | 0x3a5258 | 0x3a5260 | 1 | 2 |
| 2 | 0x3a5288 | 0x3a5294 | 1 | 1 |
| 3 | 0x3a5264 | 0x3a5268 | 1 | 2 |
| 4 | 0x3a526c | 0x3a5270 | 1 | 2 |
| 5 | 0x3a52c4 | 0x3a52c4 | 1 | 0 |
| 6 | 0x3a5274 | 0x3a5280 | 1 | 1 |
| 7 | 0x3a529c | 0x3a52a8 | 1 | 1 |
| 8 | 0x3a52a8 | 0x3a52a8 | 3 | 2 |
| 9 | 0x3a52ac | 0x3a52ac | 1 | 1 |
| 10 | 0x3a52b0 | 0x3a52c0 | 2 | 2 |
| 11 | 0x3a52c4 | 0x3a52c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a524c\n0x3a5257"]
    BB1["Block 1\n0x3a5258\n0x3a5263"]
    BB2["Block 2\n0x3a5264\n0x3a526b"]
    BB3["Block 3\n0x3a526c\n0x3a5273"]
    BB4["Block 4\n0x3a5274\n0x3a5283"]
    BB5["Block 5\n0x3a5284\n0x3a5287"]
    BB6["Block 6\n0x3a5288\n0x3a5297"]
    BB7["Block 7\n0x3a5298\n0x3a529b"]
    BB8["Block 8\n0x3a529c\n0x3a52ab"]
    BB9["Block 9\n0x3a52ac\n0x3a52af"]
    BB10["Block 10\n0x3a52b0\n0x3a52c3"]
    BB11["Block 11\n0x3a52c4\n0x3a52c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a524c | 0x3a5257 | 3 |
| 1 | 0x3a5258 | 0x3a5263 | 3 |
| 2 | 0x3a5264 | 0x3a526b | 2 |
| 3 | 0x3a526c | 0x3a5273 | 2 |
| 4 | 0x3a5274 | 0x3a5283 | 4 |
| 5 | 0x3a5284 | 0x3a5287 | 1 |
| 6 | 0x3a5288 | 0x3a5297 | 4 |
| 7 | 0x3a5298 | 0x3a529b | 1 |
| 8 | 0x3a529c | 0x3a52ab | 4 |
| 9 | 0x3a52ac | 0x3a52af | 1 |
| 10 | 0x3a52b0 | 0x3a52c3 | 5 |
| 11 | 0x3a52c4 | 0x3a52c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_packswap["png_do_packswap"]
    png_do_packswap_caller["png_do_packswap"]
    png_do_packswap_caller --> png_do_packswap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_packswap` | `—` | `0x32cbf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476a8` | — | — | DATA | No | Yes |
| `0x32cbfc` | png_do_packswap | — | COMPUTED_CALL | Yes | Yes |
| `0x86a638` | — | — | INDIRECTION | No | Yes |
| `0x896238` | — | — | DATA | No | Yes |
