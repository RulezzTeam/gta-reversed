# Function: `RwRasterPopContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372c8c` |
| **Signature** | `RwRaster * RwRasterPopContext(void)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x372c8c` .. `0x372cf3` |

## Function Metadata

**Comment:**

baraster.cpp:935
DWARF DIE: e9b7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372c8c
 * Signature: RwRaster * RwRasterPopContext(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baraster.cpp:935
   DWARF DIE: e9b7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterPopContext(void)

{
  RwRaster *pRVar1;
  int iVar2;
  long lVar3;
  RwRaster *pRVar4;
  
                    /* Unresolved local var: RwInt32 top@[???]
                       Unresolved local var: RwStandardFunc SetRasterContextFunc@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwRaster * StackTop@[???] */
  lVar3 = (long)_ZL12rasterModule_0;
  iVar2 = *(int *)((long)RwEngineInstance + lVar3 + 0x50);
  *(int *)((long)RwEngineInstance + lVar3 + 0x50) = iVar2 + -1;
  pRVar4 = *(RwRaster **)((long)RwEngineInstance + (long)iVar2 * 8 + lVar3);
  iVar2 = (**(code **)((long)RwEngineInstance + 0xd8))
                    (0,*(undefined8 *)
                        ((long)RwEngineInstance +
                        (long)*(int *)((long)RwEngineInstance + lVar3 + 0x50) * 8 + lVar3),0);
  pRVar1 = (RwRaster *)0x0;
  if (iVar2 != 0) {
    pRVar1 = pRVar4;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372ca4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x372cb8` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (unique, 0x10000012, 8)` | Integer addition |
| 2 | `0x372cb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x372cb8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x372cb8` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 5 | `0x372cb8` | **CAST** | `(unique, 0x1000004a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x372cb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 7 | `0x372cbc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x372cc0` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (unique, 0x1000001a, 8)` | Integer addition |
| 9 | `0x372cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 10 | `0x372cc0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x372cc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x372cc0` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 13 | `0x372cc0` | **CAST** | `(unique, 0x1000005a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x372cc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 15 | `0x372ccc` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (unique, 0x10000022, 8)` | Integer addition |
| 16 | `0x372ccc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x372ccc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x372ccc` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 19 | `0x372ccc` | **CAST** | `(unique, 0x1000006a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x372ccc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 21 | `0x372cd0` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0xd8, 8)` | Integer addition |
| 22 | `0x372cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x372cd0` | **CAST** | `(unique, 0x1000007a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x372cd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 25 | `0x372cd4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 26 | `0x372cd4` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 27 | `0x372cd4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x372cd4` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0xda00, 8), (register, 0x4048, 8)` | Integer addition |
| 29 | `0x372cd4` | **CAST** | `(unique, 0x1000008a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x372cd4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 31 | `0x372cd8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 32 | `0x372cd8` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (unique, 0x10000032, 8)` | Integer addition |
| 33 | `0x372cd8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x372cd8` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0xda00, 8), (register, 0x4048, 8)` | Integer addition |
| 35 | `0x372cd8` | **CAST** | `(unique, 0x1000009a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 36 | `0x372cd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 37 | `0x372cdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x0, 8), (register, 0x4008, 8), (const...` | Indirect (virtual/computed) function call |
| 38 | `0x372cdc` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x372cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x372ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x372ce8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x372ce8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x372ce8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 44 | `0x372ce8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x372ce8` | **COPY** | `(unique, 0x1000003a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 46 | `0x372ce8` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x372cf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x372cf0` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 49 | `0x372cf0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 89 | 97 | 8 |
| pRVar1 | (unique, 0x1000003a, 8) | ? | — | 97 | 139 | 42 |
| pRVar1 | (unique, 0x10000042, 8) | ? | — | 97 | 140 | 43 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 36 | 38 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 68 | 80 | 12 |
| lVar3 | (register, 0x4048, 8) | ? | — | 22 | 138 | 116 |
| pRVar4 | (register, 0x4098, 8) | ? | — | 60 | 140 | 80 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x372ce8 | COPY@0x372ce8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372c8c | — |
| block_1 | BlockNode | B1 | 0x372ce8 | — |
| block_2 | BlockNode | B2 | 0x372ce8 | — |
| stmt_0 | StmtNode | assignment | 0x372ca4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x372cb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (unique, 0x10000012, 8) | — | — |
| stmt_4 | StmtNode | load | 0x372cb8 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372cb8 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x372cb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x372cb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x372cb8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x372cbc | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372cc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | store | 0x372cc0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372cc0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x372cc0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372cc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x372cc0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x372cc0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x372ccc | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_32 | StmtNode | load | 0x372ccc | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x372ccc | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x372ccc | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372ccc | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x372ccc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x372cd0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0xd8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x372cd0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x372cd0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x372cd0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x372cd4 | 25 |
| expr_51 | ExprNode | (unique, 0xda00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x372cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x372cd4 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x372cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xda00, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x372cd4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x372cd4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x372cd8 | 31 |
| expr_63 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x372cd8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_66 | StmtNode | load | 0x372cd8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x372cd8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000032, 8) (unique, 0xda00, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x372cd8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x372cd8 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_74 | StmtNode | call | 0x372cdc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x0, 8), (register, 0x40... | — | — |
| stmt_76 | StmtNode | assignment | 0x372cdc | 38 |
| expr_77 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x372cdc | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x372ce4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x372ce8 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x372ce8 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x372ce8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x372ce8 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x372ce8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x372ce8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000042, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | return | 0x372cf0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x372cf0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x372cf0 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372ca4 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 1 | 0x372cb8 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (unique, 0x10000012, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (unique, 0x10000012, 8) | exact |
| 2 | 0x372cb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x372cb8 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x372cb8 | (unique, 0x10000012, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x10000012, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 5 | 0x372cb8 | (unique, 0x1000004a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004a, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x372cb8 | (unique, 0xc000, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8) | inferred |
| 7 | 0x372cbc | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 8 | 0x372cc0 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (unique, 0x1000001a, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (unique, 0x1000001a, 8) | exact |
| 9 | 0x372cc0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 10 | 0x372cc0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x29, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x29, 4) | inferred |
| 11 | 0x372cc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 12 | 0x372cc0 | (unique, 0x1000001a, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x1000001a, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 13 | 0x372cc0 | (unique, 0x1000005a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005a, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x372cc0 | (unique, 0xc000, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8) | inferred |
| 15 | 0x372ccc | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (unique, 0x10000022, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (unique, 0x10000022, 8) | exact |
| 16 | 0x372ccc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x372ccc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x372ccc | (unique, 0x10000022, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x10000022, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 19 | 0x372ccc | (unique, 0x1000006a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006a, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x372ccc | (unique, 0xc000, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8) | inferred |
| 21 | 0x372cd0 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0xd8, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0xd8, 8) | exact |
| 22 | 0x372cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x372cd0 | (unique, 0x1000007a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007a, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x372cd0 | (unique, 0xc200, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8) | inferred |
| 25 | 0x372cd4 | (unique, 0xda00, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 26 | 0x372cd4 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (unique, 0x1000002a, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (unique, 0x1000002a, 8) | exact |
| 27 | 0x372cd4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x372cd4 | (unique, 0x1000002a, 8) = (unique, 0xda00, 8) + (register, 0x4048, 8) | (unique, 0x1000002a, 8) | (unique, 0xda00, 8), (register, 0x4048, 8) | exact |
| 29 | 0x372cd4 | (unique, 0x1000008a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008a, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x372cd4 | (unique, 0xe300, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8) | inferred |
| 31 | 0x372cd8 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 32 | 0x372cd8 | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (unique, 0x10000032, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (unique, 0x10000032, 8) | exact |
| 33 | 0x372cd8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x372cd8 | (unique, 0x10000032, 8) = (unique, 0xda00, 8) + (register, 0x4048, 8) | (unique, 0x10000032, 8) | (unique, 0xda00, 8), (register, 0x4048, 8) | exact |
| 35 | 0x372cd8 | (unique, 0x1000009a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009a, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x372cd8 | (unique, 0xe300, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8) | inferred |
| 37 | 0x372cdc | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x0, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4008, 8), (con... | inferred |
| 38 | 0x372cdc | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x44, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x44, 4) | inferred |
| 39 | 0x372cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 40 | 0x372ce4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x372ce8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x372ce8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x372ce8 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 44 | 0x372ce8 | (unique, 0x3b500, 8) = phi((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 45 | 0x372ce8 | (unique, 0x1000003a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000003a, 8) | (unique, 0x3b500, 8) | inferred |
| 46 | 0x372ce8 | (unique, 0x10000042, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000042, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x372cf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x372cf0 | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 49 | 0x372cf0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x372c8c\n0x372ce8"]
    BB1["Block 1\n0x372ce8\n0x372ce8"]
    BB2["Block 2\n0x372ce8\n0x372cf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372c8c | 0x372ce8 | 0 | 2 |
| 1 | 0x372ce8 | 0x372ce8 | 1 | 1 |
| 2 | 0x372ce8 | 0x372cf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372c8c\n0x372cf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372c8c | 0x372cf3 | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterPopContext["RwRasterPopContext"]
    RwRasterPopContext_caller["RwRasterPopContext"]
    RwRasterPopContext_caller --> RwRasterPopContext
    None_callee[""]
    RwRasterPopContext --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterPopContext` | `—` | `0x320a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372cdc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415f8` | — | — | DATA | No | Yes |
| `0x320a9c` | RwRasterPopContext | — | COMPUTED_CALL | Yes | Yes |
| `0x868ca0` | — | — | INDIRECTION | No | Yes |
| `0x88fcc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterPopContext | — | WRITE | Yes | Yes |
