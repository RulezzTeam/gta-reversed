# Function: `gzsetparams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b05d8` |
| **Signature** | `int gzsetparams(gzFile file, int level, int strategy)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3b05d8` .. `0x3b066b` |

## Function Metadata

**Comment:**

gzio.c:209
DWARF DIE: 1963a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b05d8
 * Signature: int gzsetparams(gzFile file, int level, int strategy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: deflateParams @ 0x331370 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 */

/* gzio.c:209
   DWARF DIE: 1963a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzsetparams(gzFile file,int level,int strategy)

{
  int iVar1;
  size_t sVar2;
  
                    /* Unresolved local var: gz_stream * s@[???] */
  if ((file != (gzFile)0x0) && (*(char *)((long)file + 0xac) == 'w')) {
    if (*(int *)((long)file + 0x20) == 0) {
      *(void **)((long)file + 0x18) = *(void **)((long)file + 0x88);
      sVar2 = fwrite(*(void **)((long)file + 0x88),1,0x4000,*(FILE **)((long)file + 0x78));
      if (sVar2 != 0x4000) {
        *(undefined4 *)((long)file + 0x70) = 0xffffffff;
      }
      *(undefined4 *)((long)file + 0x20) = 0x4000;
    }
    iVar1 = deflateParams(file,level,strategy);
    return iVar1;
  }
  return -2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b05f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3b05f4` | **CBRANCH** | `` | `(ram, 0x3b0658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b05f8` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0xac, 8)` | Integer addition |
| 3 | `0x3b05f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3b05f8` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3b05f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 6 | `0x3b05fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| 7 | `0x3b0600` | **CBRANCH** | `` | `(ram, 0x3b0658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b0604` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x20, 8)` | Integer addition |
| 9 | `0x3b0604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b0604` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3b0604` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 12 | `0x3b0608` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x3b0608` | **CBRANCH** | `` | `(ram, 0x3b063c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b060c` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x88, 8)` | Integer addition |
| 15 | `0x3b060c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3b060c` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x3b060c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 18 | `0x3b0610` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x78, 8)` | Integer addition |
| 19 | `0x3b0610` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3b0610` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x3b0610` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 22 | `0x3b061c` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Integer addition |
| 23 | `0x3b061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x3b061c` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3b061c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 26 | `0x3b0624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (const, 0...` | Direct function call |
| 27 | `0x3b0628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x4000, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3b062c` | **CBRANCH** | `` | `(ram, 0x3b0638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3b0634` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x70, 8)` | Integer addition |
| 30 | `0x3b0634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 31 | `0x3b0634` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x3b0634` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 33 | `0x3b0638` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x20, 8)` | Integer addition |
| 34 | `0x3b0638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4)` | Store value to memory address |
| 35 | `0x3b0638` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x3b0638` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 37 | `0x3b0654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331370, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 38 | `0x3b0654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x3b0654` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 40 | `0x3b0668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x3b0668` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 100 | 179 | 79 |
| sVar2 | (register, 0x4000, 8) | ? | — | 60 | 67 | 7 |
| file | (register, 0x4000, 8) | ? | — | 28 | 256 | 228 |
| level | (register, 0x4008, 4) | ? | — | 100 | 100 | 0 |
| strategy | (register, 0x4010, 4) | ? | — | 100 | 100 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| level | int | 1 |
| strategy | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b05d8 | — |
| block_1 | BlockNode | B1 | 0x3b05f8 | — |
| block_2 | BlockNode | B2 | 0x3b0658 | — |
| block_3 | BlockNode | B3 | 0x3b0604 | — |
| block_4 | BlockNode | B4 | 0x3b060c | — |
| block_5 | BlockNode | B5 | 0x3b0630 | — |
| block_6 | BlockNode | B6 | 0x3b0638 | — |
| block_7 | BlockNode | B7 | 0x3b063c | — |
| stmt_0 | StmtNode | assignment | 0x3b05f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b05f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b0658, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b05f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0xac, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b05f8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b05f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b05f8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b05fc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3b0600 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b0658, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b0604 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b0604 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b0604 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b0604 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b0608 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b0608 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b063c, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b060c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x88, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3b060c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b060c | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b060c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b0610 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b0610 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b0610 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b0610 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b061c | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3b061c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b061c | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b061c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3b0624 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3b0628 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3b062c | 28 |
| expr_57 | ExprNode | None (ram, 0x3b0638, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b0634 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3b0634 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b0634 | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b0634 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b0638 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3b0638 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b0638 | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b0638 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3b0654 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x331370, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | return | 0x3b0654 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b0654 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3b0668 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b0668 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b05f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b05f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b0658, 1) |  | (ram, 0x3b0658, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b05f8 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (const, 0xac, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0xac, 8) | exact |
| 3 | 0x3b05f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3b05f8 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3b05f8 | (unique, 0xbc00, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8) | inferred |
| 6 | 0x3b05fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 7 | 0x3b0600 | if ((register, 0x108, 1)) goto (ram, 0x3b0658, 1) |  | (ram, 0x3b0658, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3b0604 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x20, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x20, 8) | exact |
| 9 | 0x3b0604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b0604 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3b0604 | (unique, 0xc000, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8) | inferred |
| 12 | 0x3b0608 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3b0608 | if ((unique, 0x31300, 1)) goto (ram, 0x3b063c, 1) |  | (ram, 0x3b063c, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x3b060c | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x88, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x88, 8) | exact |
| 15 | 0x3b060c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3b060c | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3b060c | (unique, 0xc200, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8) | inferred |
| 18 | 0x3b0610 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (const, 0x78, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x78, 8) | exact |
| 19 | 0x3b0610 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3b0610 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3b0610 | (unique, 0xc200, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8) | inferred |
| 22 | 0x3b061c | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0x18, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | exact |
| 23 | 0x3b061c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 24 | 0x3b061c | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3b061c | (unique, 0xc200, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8) | inferred |
| 26 | 0x3b0624 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (const,... | inferred |
| 27 | 0x3b0628 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x4000, 8) | inferred |
| 28 | 0x3b062c | if ((register, 0x108, 1)) goto (ram, 0x3b0638, 1) |  | (ram, 0x3b0638, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3b0634 | (unique, 0x1000007a, 8) = (unique, 0x10000072, 8) + (const, 0x70, 8) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x70, 8) | exact |
| 30 | 0x3b0634 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 31 | 0x3b0634 | (unique, 0x10000072, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3b0634 | (unique, 0xc000, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8) | inferred |
| 33 | 0x3b0638 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0x20, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x20, 8) | exact |
| 34 | 0x3b0638 | *((unique, 0xc000, 8)) = (const, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | exact |
| 35 | 0x3b0638 | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x3b0638 | (unique, 0xc000, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8) | inferred |
| 37 | 0x3b0654 | (register, 0x4000, 4) = (ram, 0x331370, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x331370, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 38 | 0x3b0654 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x3b0654 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x3b0668 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x3b0668 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3b05d8\n0x3b05f4"]
    BB1["Block 1\n0x3b05f8\n0x3b0600"]
    BB2["Block 2\n0x3b0658\n0x3b0668"]
    BB3["Block 3\n0x3b0604\n0x3b0608"]
    BB4["Block 4\n0x3b060c\n0x3b062c"]
    BB5["Block 5\n0x3b0630\n0x3b0634"]
    BB6["Block 6\n0x3b0638\n0x3b0638"]
    BB7["Block 7\n0x3b063c\n0x3b0654"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b05d8 | 0x3b05f4 | 0 | 2 |
| 1 | 0x3b05f8 | 0x3b0600 | 1 | 2 |
| 2 | 0x3b0658 | 0x3b0668 | 2 | 0 |
| 3 | 0x3b0604 | 0x3b0608 | 1 | 2 |
| 4 | 0x3b060c | 0x3b062c | 1 | 2 |
| 5 | 0x3b0630 | 0x3b0634 | 1 | 1 |
| 6 | 0x3b0638 | 0x3b0638 | 2 | 1 |
| 7 | 0x3b063c | 0x3b0654 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3b05d8\n0x3b05f7"]
    BB1["Block 1\n0x3b05f8\n0x3b0603"]
    BB2["Block 2\n0x3b0604\n0x3b060b"]
    BB3["Block 3\n0x3b060c\n0x3b062f"]
    BB4["Block 4\n0x3b0630\n0x3b0637"]
    BB5["Block 5\n0x3b0638\n0x3b063b"]
    BB6["Block 6\n0x3b063c\n0x3b0657"]
    BB7["Block 7\n0x3b0658\n0x3b066b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b05d8 | 0x3b05f7 | 8 |
| 1 | 0x3b05f8 | 0x3b0603 | 3 |
| 2 | 0x3b0604 | 0x3b060b | 2 |
| 3 | 0x3b060c | 0x3b062f | 9 |
| 4 | 0x3b0630 | 0x3b0637 | 2 |
| 5 | 0x3b0638 | 0x3b063b | 1 |
| 6 | 0x3b063c | 0x3b0657 | 7 |
| 7 | 0x3b0658 | 0x3b066b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | level | int |
| parameter | strategy | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzsetparams["gzsetparams"]
    fwrite_callee["fwrite"]
    gzsetparams -->|"call"| fwrite_callee
    deflateParams_callee["deflateParams"]
    gzsetparams -->|"call"| deflateParams_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3b0624` | No | Yes | fwrite |
| `deflateParams` | `—` | `0x331370` | `0x3b0654` | No | Yes | deflateParams |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a9f0` | — | — | INDIRECTION | No | Yes |
| `0x897208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | gzsetparams | — | WRITE | Yes | Yes |
