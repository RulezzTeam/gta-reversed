# Function: `RwRasterPushContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372b94` |
| **Signature** | `RwRaster * RwRasterPushContext(RwRaster * raster)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x372b94` .. `0x372c07` |

## Function Metadata

**Comment:**

baraster.cpp:818
DWARF DIE: e9a6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372b94
 * Signature: RwRaster * RwRasterPushContext(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 */

/* baraster.cpp:818
   DWARF DIE: e9a6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterPushContext(RwRaster *raster)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = (**(code **)((long)RwEngineInstance + 0xd8))(0,raster,0);
  if (iVar2 == 0) {
    raster = (RwRaster *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 top@[???] */
    lVar3 = (long)_ZL12rasterModule_0;
    lVar1 = (long)*(int *)((long)RwEngineInstance + lVar3 + 0x50) + 1;
    *(int *)((long)RwEngineInstance + lVar3 + 0x50) = (int)lVar1;
    *(RwRaster **)((long)RwEngineInstance + lVar1 * 8 + lVar3) = raster;
  }
  return raster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372bbc` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0xd8, 8)` | Integer addition |
| 1 | `0x372bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x372bbc` | **CAST** | `(unique, 0x10000021, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x372bbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 4 | `0x372bc0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 5 | `0x372bc0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x372bc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x372bc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x372bc4` | **CBRANCH** | `` | `(ram, 0x372bf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x372bd0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x372bd8` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (unique, 0x10000009, 8)` | Integer addition |
| 11 | `0x372bd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x372bd8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x372bd8` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 14 | `0x372bd8` | **CAST** | `(unique, 0x10000031, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x372bd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 16 | `0x372bdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x372be0` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (unique, 0x10000011, 8)` | Integer addition |
| 18 | `0x372be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 19 | `0x372be0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x372be0` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x372be0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x372be0` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 23 | `0x372be0` | **CAST** | `(unique, 0x10000041, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x372be0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 25 | `0x372bec` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 26 | `0x372bec` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (unique, 0x10000019, 8)` | Integer addition |
| 27 | `0x372bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x372bec` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x372bec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x372bec` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0xda00, 8), (register, 0x4048, 8)` | Integer addition |
| 31 | `0x372bec` | **CAST** | `(unique, 0x10000051, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x372bec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 33 | `0x372bf0` | **BRANCH** | `` | `(ram, 0x372bf8, 1)` | Unconditional jump to target address |
| 34 | `0x372bf4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x372bf8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x372bf8` | **MULTIEQUAL** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x372bf8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x372bfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 39 | `0x372c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x372c04` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 41 | `0x372c04` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 55 | 124 | 69 |
| lVar3 | (register, 0x4048, 8) | ? | — | 41 | 145 | 104 |
| raster | (register, 0x4000, 8) | ? | — | 33 | 127 | 94 |
| raster | (register, 0x4098, 8) | ? | — | 83 | 127 | 44 |
| raster | (register, 0x4098, 8) | ? | — | 93 | 127 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| raster | (register, 0x4098, 8) | 0x372bf8 | COPY@0x372bfc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372b94 | — |
| block_1 | BlockNode | B1 | 0x372bf4 | — |
| block_2 | BlockNode | B2 | 0x372bc8 | — |
| block_3 | BlockNode | B3 | 0x372bf8 | — |
| stmt_0 | StmtNode | assignment | 0x372bbc | 0 |
| expr_1 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0xd8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x372bbc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372bbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372bbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | call | 0x372bc0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x0, 8), (register, 0x40... | — | — |
| stmt_10 | StmtNode | assignment | 0x372bc0 | 5 |
| expr_11 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x372bc0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372bc4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x372bc4 | 8 |
| expr_17 | ExprNode | None (ram, 0x372bf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x372bd0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (unique, 0x10000009, 8) | — | — |
| stmt_22 | StmtNode | load | 0x372bd8 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372bd8 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x372bd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x372bd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x372bd8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x372bdc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x372be0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (unique, 0x10000011, 8) | — | — |
| stmt_36 | StmtNode | store | 0x372be0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x372be0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x372be0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x372be0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x372be0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x372be0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x372be0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x372bec | 25 |
| expr_51 | ExprNode | (unique, 0xda00, 8) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x372bec | 26 |
| expr_53 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (unique, 0x10000019, 8) | — | — |
| stmt_54 | StmtNode | store | 0x372bec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x372bec | 28 |
| expr_57 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x372bec | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x372bec | 30 |
| expr_61 | ExprNode | (unique, 0x10000019, 8) (unique, 0xda00, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x372bec | 31 |
| expr_63 | ExprNode | (unique, 0x10000051, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x372bec | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x372bf0 | 33 |
| expr_67 | ExprNode | None (ram, 0x372bf8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x372bf4 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x372bf8 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x372bf8 | 36 |
| expr_73 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x372bf8 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x372bfc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | return | 0x372c04 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x372c04 | 40 |
| expr_81 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x372c04 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372bbc | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0xd8, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0xd8, 8) | exact |
| 1 | 0x372bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x372bbc | (unique, 0x10000021, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000021, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x372bbc | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 4 | 0x372bc0 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4000, 8), (con... | inferred |
| 5 | 0x372bc0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x21, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x21, 4) | inferred |
| 6 | 0x372bc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 7 | 0x372bc4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x372bc4 | if ((unique, 0x31500, 1)) goto (ram, 0x372bf4, 1) |  | (ram, 0x372bf4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x372bd0 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 10 | 0x372bd8 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (unique, 0x10000009, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (unique, 0x10000009, 8) | exact |
| 11 | 0x372bd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x372bd8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x372bd8 | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 14 | 0x372bd8 | (unique, 0x10000031, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000031, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x372bd8 | (unique, 0xc000, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8) | inferred |
| 16 | 0x372bdc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 17 | 0x372be0 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (unique, 0x10000011, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (unique, 0x10000011, 8) | exact |
| 18 | 0x372be0 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 19 | 0x372be0 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x372be0 | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x3c, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x372be0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x372be0 | (unique, 0x10000011, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x10000011, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 23 | 0x372be0 | (unique, 0x10000041, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000041, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x372be0 | (unique, 0xc000, 8) = cast((unique, 0x10000049, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8) | inferred |
| 25 | 0x372bec | (unique, 0xda00, 8) = int_mult((unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 26 | 0x372bec | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (unique, 0x10000019, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (unique, 0x10000019, 8) | exact |
| 27 | 0x372bec | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 28 | 0x372bec | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x4b, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x372bec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 30 | 0x372bec | (unique, 0x10000019, 8) = (unique, 0xda00, 8) + (register, 0x4048, 8) | (unique, 0x10000019, 8) | (unique, 0xda00, 8), (register, 0x4048, 8) | exact |
| 31 | 0x372bec | (unique, 0x10000051, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000051, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x372bec | (unique, 0xe300, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8) | inferred |
| 33 | 0x372bf0 | branch((ram, 0x372bf8, 1)) |  | (ram, 0x372bf8, 1) | inferred |
| 34 | 0x372bf4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x372bf8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 36 | 0x372bf8 | (ram, 0x99a6e0, 4) = phi((ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | inferred |
| 37 | 0x372bf8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 38 | 0x372bfc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 39 | 0x372c04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x372c04 | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 41 | 0x372c04 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372b94\n0x372bc4"]
    BB1["Block 1\n0x372bf4\n0x372bf4"]
    BB2["Block 2\n0x372bc8\n0x372bf0"]
    BB3["Block 3\n0x372bf8\n0x372c04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372b94 | 0x372bc4 | 0 | 2 |
| 1 | 0x372bf4 | 0x372bf4 | 1 | 1 |
| 2 | 0x372bc8 | 0x372bf0 | 1 | 1 |
| 3 | 0x372bf8 | 0x372c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x372b94\n0x372bc7"]
    BB1["Block 1\n0x372bc8\n0x372bf3"]
    BB2["Block 2\n0x372bf4\n0x372bf7"]
    BB3["Block 3\n0x372bf8\n0x372c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372b94 | 0x372bc7 | 13 |
| 1 | 0x372bc8 | 0x372bf3 | 11 |
| 2 | 0x372bf4 | 0x372bf7 | 1 |
| 3 | 0x372bf8 | 0x372c07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterPushContext["RwRasterPushContext"]
    RwRasterPushContext_caller["RwRasterPushContext"]
    RwRasterPushContext_caller --> RwRasterPushContext
    None_callee[""]
    RwRasterPushContext --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterPushContext` | `—` | `0x31f0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372bc0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940900` | — | — | DATA | No | Yes |
| `0x31f0ac` | RwRasterPushContext | — | COMPUTED_CALL | Yes | Yes |
| `0x868c88` | — | — | INDIRECTION | No | Yes |
| `0x88fc68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterPushContext | — | WRITE | Yes | Yes |
