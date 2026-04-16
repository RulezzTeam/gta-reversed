# Function: `OS_FileGetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c850` |
| **Signature** | `int OS_FileGetPosition(OSFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x41c850` .. `0x41c8d3` |

## Function Metadata

**Comment:**

ANDFile.cpp:551
DWARF DIE: 238a87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c850
 * Signature: int OS_FileGetPosition(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ftell @ 0x31dda0 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* ANDFile.cpp:551
   DWARF DIE: 238a87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_FileGetPosition(OSFile file)

{
  int iVar1;
  int iVar2;
  long lVar3;
  FILE *__stream;
  
  if (*(FILE **)((long)file + 8) == (FILE *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: AndroidFile * tFile@[???]
                       Unresolved local var: int pos@[???] */
                    /* Begin: inline long NvFTell(NvFile * stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    __stream = *(FILE **)(*(int **)file + 2);
    if (**(int **)file == 1) {
      lVar3 = ftell(__stream);
      iVar1 = (int)lVar3;
      iVar2 = *(int *)((long)file + 0x30);
    }
    else {
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar1 = AAsset_getLength(__stream);
      iVar2 = AAsset_getRemainingLength(__stream);
      iVar1 = iVar1 - iVar2;
      iVar2 = *(int *)((long)file + 0x30);
    }
    if (-1 < iVar2) {
      iVar1 = iVar1 - *(int *)((long)file + 0x34);
    }
  }
  else {
    lVar3 = ftell(*(FILE **)((long)file + 8));
    iVar1 = (int)lVar3;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c864` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x41c864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x41c864` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41c864` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 4 | `0x41c868` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x41c868` | **CBRANCH** | `` | `(ram, 0x41c874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41c86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x41c86c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x41c870` | **BRANCH** | `` | `(ram, 0x41c8c4, 1)` | Unconditional jump to target address |
| 9 | `0x41c874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 10 | `0x41c874` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x41c878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x41c87c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 13 | `0x41c87c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x41c87c` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x41c880` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 16 | `0x41c884` | **CBRANCH** | `` | `(ram, 0x41c89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x41c88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x41c88c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x41c890` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x30, 8)` | Integer addition |
| 20 | `0x41c890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x41c890` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x41c890` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 23 | `0x41c8a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x41c8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40a0, 8)` | Direct function call |
| 25 | `0x41c8b0` | **INT_SUB** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 26 | `0x41c8b4` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x30, 8)` | Integer addition |
| 27 | `0x41c8b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x41c8b4` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x41c8b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 30 | `0x41c8b8` | **INT_SLESS** | `(unique, 0x10000055, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 31 | `0x41c8b8` | **CBRANCH** | `` | `(ram, 0x41c8c4, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 32 | `0x41c8b8` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41c8b8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x41c8bc` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x34, 8)` | Integer addition |
| 35 | `0x41c8bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x41c8bc` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x41c8bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 38 | `0x41c8c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000056, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 39 | `0x41c8c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x79a00, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x41c8d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x41c8d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4000, 8) | ? | — | 68 | 216 | 148 |
| lVar3 | (register, 0x4000, 8) | ? | — | 28 | 219 | 191 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 96 | 264 | 168 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 92 | 264 | 172 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 70 | 264 | 194 |
| iVar2 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 81 | 221 | 140 |
| iVar1 | (unique, 0x10000056, 4) | ? | — | 81 | 263 | 182 |
| iVar1 | (register, 0x4000, 4) | ? | — | 181 | 221 | 40 |
| iVar1 | (register, 0x4000, 4) | ? | — | 219 | 221 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 90 | 263 | 173 |
| iVar1 | (register, 0x4000, 4) | ? | — | 216 | 263 | 47 |
| iVar1 | (register, 0x4000, 4) | ? | — | 85 | 90 | 5 |
| __stream | (register, 0x40a0, 8) | ? | — | 53 | 89 | 36 |
| file | (register, 0x4000, 8) | ? | — | 266 | 274 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | 0x41c8b8 | INT_SLESS@0x41c8b8 |
| iVar1 | (unique, 0x10000056, 4) | 0x41c8b8 | INT_SUB@0x41c8c0, MULTIEQUAL@0x41c8c4 |
| iVar1 | (register, 0x4000, 4) | 0x41c8c4 | COPY@0x41c8d0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c850 | — |
| block_1 | BlockNode | B1 | 0x41c874 | — |
| block_2 | BlockNode | B2 | 0x41c89c | — |
| block_3 | BlockNode | B3 | 0x41c888 | — |
| block_4 | BlockNode | B4 | 0x41c8b8 | — |
| block_5 | BlockNode | B5 | 0x41c8bc | — |
| block_6 | BlockNode | B6 | 0x41c86c | — |
| block_7 | BlockNode | B7 | 0x41c8c4 | — |
| stmt_0 | StmtNode | assignment | 0x41c864 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41c864 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c864 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41c864 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c868 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x41c868 | 5 |
| expr_11 | ExprNode | None (ram, 0x41c874, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x41c86c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41c86c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x41c870 | 8 |
| expr_17 | ExprNode | None (ram, 0x41c8c4, 1) | — | — |
| stmt_18 | StmtNode | load | 0x41c874 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c874 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x41c878 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x41c87c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c87c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c87c | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c880 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x41c884 | 16 |
| expr_33 | ExprNode | None (ram, 0x41c89c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x41c88c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c88c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41c890 | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x41c890 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c890 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c890 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8) | — | — |
| stmt_46 | StmtNode | call | 0x41c8a0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x41c8ac | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41c8b0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41c8b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x41c8b4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41c8b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41c8b4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41c8b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000055, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x41c8b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x41c8c4, 1), (unique, 0x10000055, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x41c8b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000056, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41c8b8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41c8bc | 34 |
| expr_69 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x34, 8) | — | — |
| stmt_70 | StmtNode | load | 0x41c8bc | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41c8bc | 36 |
| expr_73 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41c8bc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41c8c0 | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000056, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41c8c4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x79a00, 4), (unique, 0... | — | — |
| stmt_80 | StmtNode | return | 0x41c8d0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41c8d0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c864 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0x8, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | exact |
| 1 | 0x41c864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x41c864 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41c864 | (unique, 0xc200, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8) | inferred |
| 4 | 0x41c868 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41c868 | if ((unique, 0x31600, 1)) goto (ram, 0x41c874, 1) |  | (ram, 0x41c874, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x41c86c | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x41c86c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x41c870 | branch((ram, 0x41c8c4, 1)) |  | (ram, 0x41c8c4, 1) | inferred |
| 9 | 0x41c874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 10 | 0x41c874 | (unique, 0x1000006b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x41c878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x41c87c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 13 | 0x41c87c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x41c87c | (unique, 0x10000073, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000073, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x41c880 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 16 | 0x41c884 | if ((register, 0x108, 1)) goto (ram, 0x41c89c, 1) |  | (ram, 0x41c89c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x41c88c | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x41c88c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x41c890 | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (const, 0x30, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x30, 8) | exact |
| 20 | 0x41c890 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x41c890 | (unique, 0x1000008b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x41c890 | (unique, 0xc000, 8) = cast((unique, 0x10000093, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8) | inferred |
| 23 | 0x41c8a0 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x41c8ac | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x41c8b0 | (register, 0x4000, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 26 | 0x41c8b4 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (const, 0x30, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x30, 8) | exact |
| 27 | 0x41c8b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x41c8b4 | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x41c8b4 | (unique, 0xc000, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8) | inferred |
| 30 | 0x41c8b8 | (unique, 0x10000055, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x10000055, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x41c8b8 | if ((unique, 0x10000055, 1)) goto (ram, 0x41c8c4, 1) |  | (ram, 0x41c8c4, 1), (unique, 0x10000055, 1) | inferred |
| 32 | 0x41c8b8 | (unique, 0x10000056, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x10000056, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x41c8b8 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x41c8bc | (unique, 0x100000a3, 8) = (unique, 0x1000009b, 8) + (const, 0x34, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x34, 8) | exact |
| 35 | 0x41c8bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x41c8bc | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x41c8bc | (unique, 0xc000, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8) | inferred |
| 38 | 0x41c8c0 | (unique, 0x79a00, 4) = (unique, 0x10000056, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x10000056, 4), (unique, 0x48f00, 4) | exact |
| 39 | 0x41c8c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x79a00, 4), (unique, 0x10000056, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x79a00, 4), (unique, 0x10000056, 4) | inferred |
| 40 | 0x41c8d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x41c8d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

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
    BB0["Block 0\n0x41c850\n0x41c868"]
    BB1["Block 1\n0x41c874\n0x41c884"]
    BB2["Block 2\n0x41c89c\n0x41c8b8"]
    BB3["Block 3\n0x41c888\n0x41c894"]
    BB4["Block 4\n0x41c8b8\n0x41c8b8"]
    BB5["Block 5\n0x41c8bc\n0x41c8c0"]
    BB6["Block 6\n0x41c86c\n0x41c870"]
    BB7["Block 7\n0x41c8c4\n0x41c8d0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c850 | 0x41c868 | 0 | 2 |
| 1 | 0x41c874 | 0x41c884 | 1 | 2 |
| 2 | 0x41c89c | 0x41c8b8 | 1 | 1 |
| 3 | 0x41c888 | 0x41c894 | 1 | 1 |
| 4 | 0x41c8b8 | 0x41c8b8 | 2 | 2 |
| 5 | 0x41c8bc | 0x41c8c0 | 1 | 1 |
| 6 | 0x41c86c | 0x41c870 | 1 | 1 |
| 7 | 0x41c8c4 | 0x41c8d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x41c850\n0x41c86b"]
    BB1["Block 1\n0x41c86c\n0x41c873"]
    BB2["Block 2\n0x41c874\n0x41c887"]
    BB3["Block 3\n0x41c888\n0x41c897"]
    BB4["Block 4\n0x41c898\n0x41c89b"]
    BB5["Block 5\n0x41c89c\n0x41c8bb"]
    BB6["Block 6\n0x41c8bc\n0x41c8c3"]
    BB7["Block 7\n0x41c8c4\n0x41c8d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c850 | 0x41c86b | 7 |
| 1 | 0x41c86c | 0x41c873 | 2 |
| 2 | 0x41c874 | 0x41c887 | 5 |
| 3 | 0x41c888 | 0x41c897 | 4 |
| 4 | 0x41c898 | 0x41c89b | 1 |
| 5 | 0x41c89c | 0x41c8bb | 8 |
| 6 | 0x41c8bc | 0x41c8c3 | 2 |
| 7 | 0x41c8c4 | 0x41c8d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileGetPosition["OS_FileGetPosition"]
    OS_FileGetPosition_caller["OS_FileGetPosition"]
    OS_FileGetPosition_caller --> OS_FileGetPosition
    ftell_callee["ftell"]
    OS_FileGetPosition -->|"call"| ftell_callee
    ftell_callee["ftell"]
    OS_FileGetPosition -->|"call"| ftell_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileGetPosition -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    OS_FileGetPosition -->|"call"| AAsset_getRemainingLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x328a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c86c` | No | Yes | ftell |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c88c` | No | Yes | ftell |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c8a0` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c8ac` | No | Yes | AAsset_getRemainingLength |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455c0` | — | — | DATA | No | Yes |
| `0x328a2c` | OS_FileGetPosition | — | COMPUTED_CALL | Yes | Yes |
| `0x86cf38` | — | — | INDIRECTION | No | Yes |
| `0x8a0d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_FileGetPosition | — | WRITE | Yes | Yes |
