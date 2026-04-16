# Function: `feed_skip_bytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb418` |
| **Signature** | `off_t feed_skip_bytes(mpg123_handle * fr, off_t len)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3eb418` .. `0x3eb47f` |

## Function Metadata

**Comment:**

readers.c:683
DWARF DIE: 1f9afa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb418
 * Signature: off_t feed_skip_bytes(mpg123_handle * fr, off_t len)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ssize_t * | ssize_t
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* readers.c:683
   DWARF DIE: 1f9afa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t feed_skip_bytes(mpg123_handle *fr,off_t len)

{
  ssize_t *psVar1;
  long lVar2;
  
                    /* Unresolved local var: off_t res@[???]
                       Begin: inline ssize_t bc_skip(bufferchain * bc, ssize_t count) */
  if (len < 0) {
    return -1;
  }
  psVar1 = &(fr->rdat).buffer.pos;
  if ((fr->rdat).buffer.size - *psVar1 < len) {
                    /* Begin: inline ssize_t bc_need_more(bufferchain * bc) */
    *psVar1 = (fr->rdat).buffer.firstpos;
    return -10;
  }
  lVar2 = *psVar1 + len;
  *psVar1 = lVar2;
  if (-1 < lVar2) {
    lVar2 = (fr->rdat).buffer.fileoff + lVar2;
  }
  return lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb418` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 1 | `0x3eb418` | **CBRANCH** | `` | `(ram, 0x3eb454, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3eb424` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eb424` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000022, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3eb424` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eb428` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3eb428` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eb428` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3eb428` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000072, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3eb42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10 | `0x3eb430` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer subtraction |
| 11 | `0x3eb438` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 12 | `0x3eb438` | **CBRANCH** | `` | `(ram, 0x3eb460, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3eb440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3eb440` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eb440` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eb440` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eb444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 18 | `0x3eb44c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xfffffffffffffff6, 8)` | Direct copy/assignment of a value |
| 19 | `0x3eb450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x3eb458` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 21 | `0x3eb45c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3eb460` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer addition |
| 23 | `0x3eb464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 24 | `0x3eb468` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 25 | `0x3eb468` | **CBRANCH** | `` | `(ram, 0x3eb478, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3eb470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3eb470` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3eb470` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000052, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3eb470` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3eb474` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer addition |
| 31 | `0x3eb478` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 32 | `0x3eb478` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3eb47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar1 | (unique, 0x24100, 8) | ? | — | 20 | 112 | 92 |
| fr | (register, 0x4000, 8) | ? | — | 96 | 102 | 6 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 48 | 88 | 40 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 68 | 88 | 20 |
| lVar2 | (register, 0x4040, 8) | ? | — | 72 | 88 | 16 |
| len | (register, 0x4008, 8) | ? | — | 2 | 48 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| len | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x3eb478 | COPY@0x3eb478 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb418 | — |
| block_1 | BlockNode | B1 | 0x3eb454 | — |
| block_2 | BlockNode | B2 | 0x3eb41c | — |
| block_3 | BlockNode | B3 | 0x3eb460 | — |
| block_4 | BlockNode | B4 | 0x3eb46c | — |
| block_5 | BlockNode | B5 | 0x3eb478 | — |
| block_6 | BlockNode | B6 | 0x3eb43c | — |
| stmt_0 | StmtNode | assignment | 0x3eb418 | 0 |
| expr_1 | ExprNode | (unique, 0x30800, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3eb418 | 1 |
| expr_3 | ExprNode | None (ram, 0x3eb454, 1), (unique, 0x30800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eb424 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb424 | 3 |
| expr_7 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000022, 8), (const, 0x78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb424 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3eb428 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb428 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb428 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x78, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eb428 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000072, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3eb42c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eb430 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eb438 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3eb438 | 12 |
| expr_25 | ExprNode | None (ram, 0x3eb460, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3eb440 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eb440 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eb440 | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8), (const, 0x78, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eb440 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3eb444 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eb44c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3eb450 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eb458 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3eb45c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eb460 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3eb464 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eb468 | 24 |
| expr_49 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3eb468 | 25 |
| expr_51 | ExprNode | None (ram, 0x3eb478, 1), (unique, 0x30800, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3eb470 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eb470 | 27 |
| expr_55 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eb470 | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000052, 8), (const, 0x78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eb470 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3eb474 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eb478 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eb478 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | return | 0x3eb47c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb418 | (unique, 0x30800, 1) = int_sless((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3eb418 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb454, 1) |  | (ram, 0x3eb454, 1), (unique, 0x30800, 1) | inferred |
| 2 | 0x3eb424 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 3 | 0x3eb424 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x78, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000022, 8), (const, 0x78, 8) | inferred |
| 4 | 0x3eb424 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | inferred |
| 5 | 0x3eb428 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3eb428 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 7 | 0x3eb428 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x78, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x78, 8) | inferred |
| 8 | 0x3eb428 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000072, 8), (const, 0x10, 8) | inferred |
| 9 | 0x3eb42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 10 | 0x3eb430 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 11 | 0x3eb438 | (unique, 0x2200, 1) = int_sless((register, 0x4050, 8), (register, 0x4008, 8)) | (unique, 0x2200, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x3eb438 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb460, 1) |  | (ram, 0x3eb460, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x3eb440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3eb440 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 15 | 0x3eb440 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x78, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8), (const, 0x78, 8) | inferred |
| 16 | 0x3eb440 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8), (const, 0x20, 8) | inferred |
| 17 | 0x3eb444 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 18 | 0x3eb44c | (register, 0x4000, 8) = copy((const, 0xfffffffffffffff6, 8)) | (register, 0x4000, 8) | (const, 0xfffffffffffffff6, 8) | inferred |
| 19 | 0x3eb450 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3eb458 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 21 | 0x3eb45c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3eb460 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x3eb464 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 24 | 0x3eb468 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x24100, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x3eb468 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb478, 1) |  | (ram, 0x3eb478, 1), (unique, 0x30800, 1) | inferred |
| 26 | 0x3eb470 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3eb470 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 28 | 0x3eb470 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x78, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000052, 8), (const, 0x78, 8) | inferred |
| 29 | 0x3eb470 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8), (const, 0x28, 8) | inferred |
| 30 | 0x3eb474 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | exact |
| 31 | 0x3eb478 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x3eb478 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x3eb47c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb418\n0x3eb418"]
    BB1["Block 1\n0x3eb454\n0x3eb45c"]
    BB2["Block 2\n0x3eb41c\n0x3eb438"]
    BB3["Block 3\n0x3eb460\n0x3eb468"]
    BB4["Block 4\n0x3eb46c\n0x3eb474"]
    BB5["Block 5\n0x3eb478\n0x3eb47c"]
    BB6["Block 6\n0x3eb43c\n0x3eb450"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb418 | 0x3eb418 | 0 | 2 |
| 1 | 0x3eb454 | 0x3eb45c | 1 | 0 |
| 2 | 0x3eb41c | 0x3eb438 | 1 | 2 |
| 3 | 0x3eb460 | 0x3eb468 | 1 | 2 |
| 4 | 0x3eb46c | 0x3eb474 | 1 | 1 |
| 5 | 0x3eb478 | 0x3eb47c | 2 | 0 |
| 6 | 0x3eb43c | 0x3eb450 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb418\n0x3eb41b"]
    BB1["Block 1\n0x3eb41c\n0x3eb43b"]
    BB2["Block 2\n0x3eb43c\n0x3eb453"]
    BB3["Block 3\n0x3eb454\n0x3eb45f"]
    BB4["Block 4\n0x3eb460\n0x3eb46b"]
    BB5["Block 5\n0x3eb46c\n0x3eb477"]
    BB6["Block 6\n0x3eb478\n0x3eb47f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb418 | 0x3eb41b | 1 |
| 1 | 0x3eb41c | 0x3eb43b | 8 |
| 2 | 0x3eb43c | 0x3eb453 | 6 |
| 3 | 0x3eb454 | 0x3eb45f | 3 |
| 4 | 0x3eb460 | 0x3eb46b | 3 |
| 5 | 0x3eb46c | 0x3eb477 | 3 |
| 6 | 0x3eb478 | 0x3eb47f | 2 |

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
| parameter | fr | mpg123_handle * |
| parameter | len | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d860` | — | — | DATA | No | Yes |
| `0x86c0a0` | — | — | INDIRECTION | No | Yes |
| `0x89ce00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3eb454` | feed_skip_bytes | feed_skip_bytes | — | CONDITIONAL_JUMP | No | Yes |
