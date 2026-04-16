# Function: `HAnimFramesLinkToHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355930` |
| **Signature** | `RwFrame * HAnimFramesLinkToHierarchy(RwFrame * rootFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x355930` .. `0x3559bf` |

## Function Metadata

**Comment:**

rphanim.cpp:260
DWARF DIE: 6ecf2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355930
 * Signature: RwFrame * HAnimFramesLinkToHierarchy(RwFrame * rootFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 */

/* rphanim.cpp:260
   DWARF DIE: 6ecf2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * HAnimFramesLinkToHierarchy(RwFrame *rootFrame,void *pData)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int i@[???] */
  iVar1 = *(int *)((long)pData + 4);
  if (0 < iVar1) {
    lVar2 = 0;
    lVar4 = 0;
    lVar3 = (long)RpHAnimAtomicGlobals.engineOffset;
    do {
                    /* Unresolved local var: RwInt32 result@[???] */
      if (*(int *)(&(rootFrame->object).type + lVar3) ==
          *(int *)(*(long *)((long)pData + 0x18) + lVar2)) {
        *(RwFrame **)(*(long *)((long)pData + 0x18) + lVar2 + 0x10) = rootFrame;
        iVar1 = *(int *)((long)pData + 4);
      }
      lVar4 = lVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (lVar4 < iVar1);
  }
  RwFrameUpdateObjects(rootFrame);
  RwFrameForAllChildren(rootFrame,HAnimFramesLinkToHierarchy,pData);
  return rootFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355940` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x4, 8)` | Integer addition |
| 1 | `0x355940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x355940` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x355940` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 4 | `0x35594c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x35594c` | **CBRANCH** | `` | `(ram, 0x355994, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x355958` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x35595c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x355960` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x355964` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x18, 8)` | Integer addition |
| 10 | `0x355964` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x355964` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x355964` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x355964` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x355964` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x355964` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x355964` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 17 | `0x355968` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 18 | `0x355968` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x355968` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x355968` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x355968` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 22 | `0x35596c` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x35596c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x35596c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 25 | `0x355970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 26 | `0x355974` | **CBRANCH** | `` | `(ram, 0x355984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x355978` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 28 | `0x35597c` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 29 | `0x35597c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x35597c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35597c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 32 | `0x355980` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x355980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x355980` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x355980` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 36 | `0x355984` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x355984` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x355984` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x355988` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x35598c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x355990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 42 | `0x355990` | **CBRANCH** | `` | `(ram, 0x355964, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x355994` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x355998` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x355998` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3559ac` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 47 | `0x3559ac` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3559ac` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x355930, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3559b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x3559bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x3559bc` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 266 | 245 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 79 | 267 | 188 |
| iVar1 | (register, 0x4040, 4) | ? | — | 266 | 267 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 88 | 267 | 179 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 103 | 239 | 136 |
| lVar2 | (register, 0x4048, 8) | ? | — | 55 | 239 | 184 |
| lVar2 | (register, 0x4048, 8) | ? | — | 39 | 239 | 200 |
| lVar3 | (register, 0x4050, 8) | ? | — | 43 | 295 | 252 |
| rootFrame | (register, 0x4000, 8) | ? | — | 77 | 292 | 215 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 84 | 246 | 162 |
| lVar4 | (register, 0x4058, 8) | ? | — | 84 | 246 | 162 |
| lVar4 | (register, 0x4058, 8) | ? | — | 40 | 246 | 206 |
| pData | (register, 0x4008, 8) | ? | — | 123 | 303 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rootFrame | RwFrame * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rootFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x355964 | MULTIEQUAL@0x355984 |
| iVar1 | (register, 0x4040, 4) | 0x355984 | MULTIEQUAL@0x355964, INT_SEXT@0x355988 |
| lVar2 | (register, 0x4048, 8) | 0x355964 | INT_ADD@0x35596c, INT_ADD@0x355978, INT_ADD@0x35598c |
| lVar4 | (register, 0x4058, 8) | 0x355964 | INT_ADD@0x355984 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355930 | — |
| block_1 | BlockNode | B1 | 0x355950 | — |
| block_2 | BlockNode | B2 | 0x355964 | — |
| block_3 | BlockNode | B3 | 0x355978 | — |
| block_4 | BlockNode | B4 | 0x355984 | — |
| block_5 | BlockNode | B5 | 0x355994 | — |
| stmt_0 | StmtNode | assignment | 0x355940 | 0 |
| expr_1 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x355940 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355940 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x355940 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35594c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x35594c | 5 |
| expr_11 | ExprNode | None (ram, 0x355994, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x355958 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35595c | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355960 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x355964 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x355964 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x355964 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x355964 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x355964 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x355964 | 14 |
| expr_29 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x355964 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x355964 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8) | — | — |
| stmt_34 | StmtNode | load | 0x355968 | 17 |
| expr_35 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x355968 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x355968 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x355968 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x355968 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35596c | 22 |
| expr_45 | ExprNode | (unique, 0x10000074, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35596c | 23 |
| expr_47 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35596c | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x355970 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x355974 | 26 |
| expr_53 | ExprNode | None (ram, 0x355984, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x355978 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35597c | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x35597c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35597c | 30 |
| expr_61 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35597c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x355980 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x355980 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x355980 | 34 |
| expr_69 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x355980 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x355984 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x355984 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x355984 | 38 |
| expr_77 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x355988 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35598c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x355990 | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x355990 | 42 |
| expr_85 | ExprNode | None (ram, 0x355964, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x355994 | 43 |
| expr_87 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x355998 | 44 |
| expr_89 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x355998 | 45 |
| expr_91 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3559ac | 46 |
| expr_93 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (reg... | — | — |
| stmt_94 | StmtNode | assignment | 0x3559ac | 47 |
| expr_95 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3559ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x355930, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3559b4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3559bc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3559bc | 51 |
| expr_103 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355940 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0x4, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x4, 8) | exact |
| 1 | 0x355940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x355940 | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x355940 | (unique, 0xc000, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8) | inferred |
| 4 | 0x35594c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x35594c | if ((unique, 0x2400, 1)) goto (ram, 0x355994, 1) |  | (ram, 0x355994, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x355958 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x35595c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x355960 | (register, 0x4050, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4050, 8) | (ram, 0x9944b0, 4) | inferred |
| 9 | 0x355964 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (const, 0x18, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x18, 8) | exact |
| 10 | 0x355964 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x355964 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x355964 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x355964 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x355964 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 15 | 0x355964 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x355964 | (unique, 0xc200, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8) | inferred |
| 17 | 0x355968 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 18 | 0x355968 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x355968 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x355968 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 21 | 0x355968 | (unique, 0x1000006c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000006c, 8) | (unique, 0xe300, 8) | inferred |
| 22 | 0x35596c | (unique, 0x10000074, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x10000074, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 23 | 0x35596c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x35596c | (unique, 0xe300, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8) | inferred |
| 25 | 0x355970 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 26 | 0x355974 | if ((register, 0x108, 1)) goto (ram, 0x355984, 1) |  | (ram, 0x355984, 1), (register, 0x108, 1) | inferred |
| 27 | 0x355978 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 28 | 0x35597c | (unique, 0x1000007c, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x1000007c, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 29 | 0x35597c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 30 | 0x35597c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x4d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x4d, 4) | inferred |
| 31 | 0x35597c | (unique, 0xc200, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8) | inferred |
| 32 | 0x355980 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (const, 0x4, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x4, 8) | exact |
| 33 | 0x355980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x355980 | (unique, 0x10000084, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x355980 | (unique, 0xc000, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8) | inferred |
| 36 | 0x355984 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 37 | 0x355984 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x355984 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 39 | 0x355988 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 40 | 0x35598c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 41 | 0x355990 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 42 | 0x355990 | if ((unique, 0x2400, 1)) goto (ram, 0x355964, 1) |  | (ram, 0x355964, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x355994 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 44 | 0x355998 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x355998 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x6f, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x6f, 4) | inferred |
| 46 | 0x3559ac | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000024, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8),... | inferred |
| 47 | 0x3559ac | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x7b, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x7b, 4) | inferred |
| 48 | 0x3559ac | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x355930, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x355930, 8) | inferred |
| 49 | 0x3559b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x3559bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3559bc | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x355930\n0x35594c"]
    BB1["Block 1\n0x355950\n0x355960"]
    BB2["Block 2\n0x355964\n0x355974"]
    BB3["Block 3\n0x355978\n0x355980"]
    BB4["Block 4\n0x355984\n0x355990"]
    BB5["Block 5\n0x355994\n0x3559bc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355930 | 0x35594c | 0 | 2 |
| 1 | 0x355950 | 0x355960 | 1 | 1 |
| 2 | 0x355964 | 0x355974 | 2 | 2 |
| 3 | 0x355978 | 0x355980 | 1 | 1 |
| 4 | 0x355984 | 0x355990 | 2 | 2 |
| 5 | 0x355994 | 0x3559bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x355930\n0x35594f"]
    BB1["Block 1\n0x355950\n0x355963"]
    BB2["Block 2\n0x355964\n0x355977"]
    BB3["Block 3\n0x355978\n0x355983"]
    BB4["Block 4\n0x355984\n0x355993"]
    BB5["Block 5\n0x355994\n0x3559bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355930 | 0x35594f | 8 |
| 1 | 0x355950 | 0x355963 | 5 |
| 2 | 0x355964 | 0x355977 | 5 |
| 3 | 0x355978 | 0x355983 | 3 |
| 4 | 0x355984 | 0x355993 | 4 |
| 5 | 0x355994 | 0x3559bf | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rootFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HAnimFramesLinkToHierarchy["HAnimFramesLinkToHierarchy"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    HAnimFramesLinkToHierarchy -->|"call"| RwFrameUpdateObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    HAnimFramesLinkToHierarchy -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x355998` | No | Yes | RwFrameUpdateObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x3559ac` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a70` | — | — | INDIRECTION | No | Yes |
| `0x88b588` | — | — | DATA | No | Yes |
| `0x355910` | RpHAnimHierarchyAttach | — | PARAM | No | Yes |
| `0x3559a0` | HAnimFramesLinkToHierarchy | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | HAnimFramesLinkToHierarchy | — | WRITE | Yes | Yes |
