# Function: `psPathnameCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a868` |
| **Signature** | `RwChar * psPathnameCreate(RwChar * srcBuffer)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x80a868` .. `0x80a8ff` |

## Function Metadata

**Comment:**

osw.cpp:428
DWARF DIE: 135093a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a868
 * Signature: RwChar * psPathnameCreate(RwChar * srcBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: RwChar * | RwChar
 * TYPE: undefined1 * | undefined1
 * TYPE: long | long
 */

/* osw.cpp:428
   DWARF DIE: 135093a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * psPathnameCreate(RwChar *srcBuffer)

{
  long lVar1;
  RwChar *pRVar2;
  undefined1 *puVar3;
  
                    /* Unresolved local var: RwChar * dstBuffer@[???]
                       Unresolved local var: RwChar * charToConvert@[???] */
  lVar1 = (**(code **)((long)RwEngineInstance + 0x220))();
  pRVar2 = CMemoryMgr::Malloc(lVar1 + 1);
  if (pRVar2 != (RwChar *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x1e0))(pRVar2,srcBuffer);
    puVar3 = (undefined1 *)(**(code **)((long)RwEngineInstance + 0x208))(pRVar2,0x2f);
    while (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0x5c;
      puVar3 = (undefined1 *)(**(code **)((long)RwEngineInstance + 0x208))(pRVar2,0x2f);
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a888` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x220, 8)` | Integer addition |
| 1 | `0x80a888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x80a888` | **CAST** | `(unique, 0x10000040, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x80a888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 4 | `0x80a88c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x80a88c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x80a890` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x80a894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x80a894` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80a89c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x80a89c` | **CBRANCH** | `` | `(ram, 0x80a8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x80a8ac` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x1e0, 8)` | Integer addition |
| 12 | `0x80a8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x80a8ac` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x80a8ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 15 | `0x80a8b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x80a8b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x80a8c0` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x208, 8)` | Integer addition |
| 18 | `0x80a8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x80a8c0` | **CAST** | `(unique, 0x10000060, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x80a8c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 21 | `0x80a8c4` | **CALLIND** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2f, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x80a8c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x80a8c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 24 | `0x80a8c8` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x80a8c8` | **CBRANCH** | `` | `(ram, 0x80a8ec, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 26 | `0x80a8c8` | **MULTIEQUAL** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x80a8c8` | **MULTIEQUAL** | `(unique, 0x10000038, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x80a8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x5c, 1)` | Store value to memory address |
| 29 | `0x80a8d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000038, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80a8e0` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x208, 8)` | Integer addition |
| 31 | `0x80a8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x80a8e0` | **CAST** | `(unique, 0x10000078, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x80a8e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 34 | `0x80a8e4` | **CALLIND** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2f, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x80a8e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x80a8e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 37 | `0x80a8ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x80a8ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x80a8fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x80a8fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 41 | 80 | 39 |
| puVar3 | (unique, 0x10000030, 8) | ? | — | 63 | 229 | 166 |
| puVar3 | (register, 0x4000, 8) | ? | — | 229 | 237 | 8 |
| puVar3 | (register, 0x4000, 8) | ? | — | 229 | 240 | 11 |
| srcBuffer | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| lVar1 | (register, 0x4000, 8) | ? | — | 32 | 36 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcBuffer | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwChar * | (register, 0x4000, 8) |
| puVar3 | undefined1 * | (register, 0x4000, 8) |
| puVar3 | undefined1 * | (register, 0x4000, 8) |
| srcBuffer | RwChar * | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (unique, 0x10000030, 8) | 0x80a8c8 | INT_NOTEQUAL@0x80a8c8, STORE@0x80a8d0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a868 | — |
| block_1 | BlockNode | B1 | 0x80a8a0 | — |
| block_2 | BlockNode | B2 | 0x80a8c8 | — |
| block_3 | BlockNode | B3 | 0x80a8d0 | — |
| block_4 | BlockNode | B4 | 0x80a8ec | — |
| stmt_0 | StmtNode | assignment | 0x80a888 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | load | 0x80a888 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a888 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x80a888 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8) | — | — |
| stmt_8 | StmtNode | call | 0x80a88c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a88c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80a890 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | call | 0x80a894 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a894 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80a89c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x80a89c | 10 |
| expr_21 | ExprNode | None (ram, 0x80a8ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a8ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x1e0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x80a8ac | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80a8ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x80a8ac | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8) | — | — |
| stmt_30 | StmtNode | call | 0x80a8b0 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80a8b0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80a8c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x208, 8) | — | — |
| stmt_36 | StmtNode | load | 0x80a8c0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x80a8c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x80a8c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8) | — | — |
| stmt_42 | StmtNode | call | 0x80a8c4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x80a8c4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80a8c4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000070, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x80a8c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x80a8c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x80a8ec, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x80a8c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x80a8c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000038, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | store | 0x80a8d0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x5c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x80a8d0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000038, 8), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80a8e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x208, 8) | — | — |
| stmt_62 | StmtNode | load | 0x80a8e0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x80a8e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000078, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x80a8e0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8) | — | — |
| stmt_68 | StmtNode | call | 0x80a8e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x80a8e4 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x80a8e4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x80a8ec | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x80a8ec | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x10000038, 8) | — | — |
| stmt_78 | StmtNode | return | 0x80a8fc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x80a8fc | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a888 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x220, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x220, 8) | exact |
| 1 | 0x80a888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x80a888 | (unique, 0x10000040, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000040, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x80a888 | (unique, 0xc200, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8) | inferred |
| 4 | 0x80a88c | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x80a88c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 6 | 0x80a890 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 7 | 0x80a894 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x80a894 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 9 | 0x80a89c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x80a89c | if ((unique, 0x31600, 1)) goto (ram, 0x80a8ec, 1) |  | (ram, 0x80a8ec, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x80a8ac | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x1e0, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x1e0, 8) | exact |
| 12 | 0x80a8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x80a8ac | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x80a8ac | (unique, 0xc200, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8) | inferred |
| 15 | 0x80a8b0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x80a8b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 17 | 0x80a8c0 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x208, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x208, 8) | exact |
| 18 | 0x80a8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x80a8c0 | (unique, 0x10000060, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000060, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x80a8c0 | (unique, 0xc200, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8) | inferred |
| 21 | 0x80a8c4 | (unique, 0x10000070, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 22 | 0x80a8c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x80a8c4 | (register, 0x4000, 8) = cast((unique, 0x10000070, 8)) | (register, 0x4000, 8) | (unique, 0x10000070, 8) | inferred |
| 24 | 0x80a8c8 | (unique, 0x1000002f, 1) = int_notequal((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 1) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 25 | 0x80a8c8 | if ((unique, 0x1000002f, 1)) goto (ram, 0x80a8ec, 1) |  | (ram, 0x80a8ec, 1), (unique, 0x1000002f, 1) | inferred |
| 26 | 0x80a8c8 | (unique, 0x10000030, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x80a8c8 | (unique, 0x10000038, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000038, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x80a8d0 | *((unique, 0x10000030, 8)) = (const, 0x5c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x5c, 1) | exact |
| 29 | 0x80a8d0 | (ram, 0x99a358, 8) = indirect((unique, 0x10000038, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000038, 8), (const, 0x44, 4) | inferred |
| 30 | 0x80a8e0 | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x208, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x208, 8) | exact |
| 31 | 0x80a8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x80a8e0 | (unique, 0x10000078, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000078, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x80a8e0 | (unique, 0xc200, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8) | inferred |
| 34 | 0x80a8e4 | (unique, 0x10000088, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 35 | 0x80a8e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 36 | 0x80a8e4 | (register, 0x4000, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4000, 8) | (unique, 0x10000088, 8) | inferred |
| 37 | 0x80a8ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x80a8ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000038, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000038, 8) | inferred |
| 39 | 0x80a8fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x80a8fc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x80a868\n0x80a89c"]
    BB1["Block 1\n0x80a8a0\n0x80a8c8"]
    BB2["Block 2\n0x80a8c8\n0x80a8c8"]
    BB3["Block 3\n0x80a8d0\n0x80a8e8"]
    BB4["Block 4\n0x80a8ec\n0x80a8fc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a868 | 0x80a89c | 0 | 2 |
| 1 | 0x80a8a0 | 0x80a8c8 | 1 | 1 |
| 2 | 0x80a8c8 | 0x80a8c8 | 2 | 2 |
| 3 | 0x80a8d0 | 0x80a8e8 | 1 | 1 |
| 4 | 0x80a8ec | 0x80a8fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x80a868\n0x80a89f"]
    BB1["Block 1\n0x80a8a0\n0x80a8cb"]
    BB2["Block 2\n0x80a8cc\n0x80a8cf"]
    BB3["Block 3\n0x80a8d0\n0x80a8eb"]
    BB4["Block 4\n0x80a8ec\n0x80a8ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a868 | 0x80a89f | 14 |
| 1 | 0x80a8a0 | 0x80a8cb | 11 |
| 2 | 0x80a8cc | 0x80a8cf | 1 |
| 3 | 0x80a8d0 | 0x80a8eb | 7 |
| 4 | 0x80a8ec | 0x80a8ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcBuffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psPathnameCreate["psPathnameCreate"]
    psPathnameCreate_caller["psPathnameCreate"]
    psPathnameCreate_caller --> psPathnameCreate
    None_callee[""]
    psPathnameCreate --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    psPathnameCreate -->|"call"| Malloc_callee
    None_callee[""]
    psPathnameCreate --->|"indirect"| None_callee
    None_callee[""]
    psPathnameCreate --->|"indirect"| None_callee
    None_callee[""]
    psPathnameCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psPathnameCreate` | `—` | `0x31aa20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x80a88c` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x80a894` | No | Yes | Malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x80a8b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x80a8c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x80a8e4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5c0` | — | — | DATA | No | Yes |
| `0x31aa2c` | psPathnameCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x887d20` | — | — | INDIRECTION | No | Yes |
| `0x910af0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | psPathnameCreate | — | WRITE | Yes | Yes |
