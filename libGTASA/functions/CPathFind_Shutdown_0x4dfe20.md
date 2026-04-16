# Function: `Shutdown`

> **Qualified Name:** `CPathFind::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfe20` |
| **Signature** | `void Shutdown(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x4dfe20` .. `0x4dff13` |

## Function Metadata

**Comment:**

pathfind.cpp:5970
DWARF DIE: 59aeea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dfe20
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void Shutdown(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: CPathFind * | CPathFind
 * TYPE: long | long
 * TYPE: CPathNode * * | CPathNode
 * TYPE: int | int
 */

/* pathfind.cpp:5970
   DWARF DIE: 59aeea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CPathFind * this) */

void __thiscall CPathFind::Shutdown(CPathFind *this)

{
  int iVar1;
  long lVar2;
  CPathNode **ppCVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 RegionX@[???] */
  lVar2 = 0x239;
  ppCVar3 = this->pNodes;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 RegionY@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: Int32 RegionIndex@[???] */
    iVar1 = (int)lVar2;
    if (*ppCVar3 != (CPathNode *)0x0) {
                    /* Begin: inline void RemovePathRegion(int32 index) */
      CStreaming::RemoveModel(iVar1 + 0x616e);
    }
    if (ppCVar3[8] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x6176);
    }
    if (ppCVar3[0x10] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x617e);
    }
    if (ppCVar3[0x18] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x6186);
    }
    if (ppCVar3[0x20] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x618e);
    }
    if (ppCVar3[0x28] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x6196);
    }
    if (ppCVar3[0x30] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x619e);
    }
    if (ppCVar3[0x38] != (CPathNode *)0x0) {
      CStreaming::RemoveModel(iVar1 + 0x61a6);
    }
    lVar2 = lVar2 + 1;
    ppCVar3 = ppCVar3 + 1;
  } while (lVar2 != 0x241);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfe40` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x239, 8)` | Direct copy/assignment of a value |
| 1 | `0x4dfe60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4dfe68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 3 | `0x4dfe68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4dfe68` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4dfe6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4dfe6c` | **CBRANCH** | `` | `(ram, 0x4dfe78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4dfe6c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4dfe70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x616e, 4)` | Integer addition |
| 9 | `0x4dfe74` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 10 | `0x4dfe78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4dfe78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4dfe7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4dfe7c` | **CBRANCH** | `` | `(ram, 0x4dfe88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4dfe80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x6176, 4)` | Integer addition |
| 15 | `0x4dfe84` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 16 | `0x4dfe88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4dfe88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4dfe8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4dfe8c` | **CBRANCH** | `` | `(ram, 0x4dfe98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4dfe90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x617e, 4)` | Integer addition |
| 21 | `0x4dfe94` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 22 | `0x4dfe98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4dfe98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4dfe9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4dfe9c` | **CBRANCH** | `` | `(ram, 0x4dfea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4dfea0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x6186, 4)` | Integer addition |
| 27 | `0x4dfea4` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 28 | `0x4dfea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4dfea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4dfeac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4dfeac` | **CBRANCH** | `` | `(ram, 0x4dfeb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4dfeb0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x618e, 4)` | Integer addition |
| 33 | `0x4dfeb4` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 34 | `0x4dfeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4dfeb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4dfebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4dfebc` | **CBRANCH** | `` | `(ram, 0x4dfec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4dfec0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x6196, 4)` | Integer addition |
| 39 | `0x4dfec4` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 40 | `0x4dfec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4dfec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4dfecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4dfecc` | **CBRANCH** | `` | `(ram, 0x4dfed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4dfed0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x619e, 4)` | Integer addition |
| 45 | `0x4dfed4` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 46 | `0x4dfed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4dfed8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x38, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4dfedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4dfedc` | **CBRANCH** | `` | `(ram, 0x4dfee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4dfee0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x61a6, 4)` | Integer addition |
| 51 | `0x4dfee4` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 52 | `0x4dfee8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x4dfeec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x241, 8)` | Integer inequality comparison (!=) |
| 54 | `0x4dfef0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4dfef4` | **CBRANCH** | `` | `(ram, 0x4dfe68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4dff10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 734 | 734 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 167 | 490 | 323 |
| lVar2 | (register, 0x4098, 8) | ? | — | 167 | 510 | 343 |
| lVar2 | (register, 0x4098, 8) | ? | — | 44 | 490 | 446 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 498 | 742 | 244 |
| ppCVar3 | (unique, 0x24100, 8) | ? | — | 498 | 734 | 236 |
| ppCVar3 | (register, 0x40d8, 8) | ? | — | 61 | 742 | 681 |
| iVar1 | (register, 0x4098, 4) | ? | — | 67 | 510 | 443 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x4dfe68 | SUBPIECE@0x4dfe6c, INT_ADD@0x4dfee8 |
| ppCVar3 | (register, 0x40d8, 8) | 0x4dfe68 | LOAD@0x4dfe68, PTRADD@0x4dfe78, PTRADD@0x4dfe88, PTRADD@0x4dfe98, PTRADD@0x4dfea8, PTRA... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 32

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dfe20 | — |
| block_1 | BlockNode | B1 | 0x4dfe68 | — |
| block_2 | BlockNode | B2 | 0x4dfe70 | — |
| block_3 | BlockNode | B3 | 0x4dfe78 | — |
| block_4 | BlockNode | B4 | 0x4dfe80 | — |
| block_5 | BlockNode | B5 | 0x4dfe88 | — |
| block_6 | BlockNode | B6 | 0x4dfe90 | — |
| block_7 | BlockNode | B7 | 0x4dfe98 | — |
| block_8 | BlockNode | B8 | 0x4dfea0 | — |
| block_9 | BlockNode | B9 | 0x4dfea8 | — |
| block_10 | BlockNode | B10 | 0x4dfeb0 | — |
| block_11 | BlockNode | B11 | 0x4dfeb8 | — |
| block_12 | BlockNode | B12 | 0x4dfec0 | — |
| block_13 | BlockNode | B13 | 0x4dfec8 | — |
| block_14 | BlockNode | B14 | 0x4dfed0 | — |
| block_15 | BlockNode | B15 | 0x4dfed8 | — |
| block_16 | BlockNode | B16 | 0x4dfee0 | — |
| block_17 | BlockNode | B17 | 0x4dfee8 | — |
| block_18 | BlockNode | B18 | 0x4dfef8 | — |
| stmt_0 | StmtNode | assignment | 0x4dfe40 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x239, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dfe60 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4dfe68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dfe68 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dfe68 | 4 |
| expr_9 | ExprNode | (register, 0x40d8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dfe6c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4dfe6c | 6 |
| expr_13 | ExprNode | None (ram, 0x4dfe78, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dfe6c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dfe70 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x616e, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4dfe74 | 9 |
| expr_19 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4dfe78 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dfe78 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dfe7c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4dfe7c | 13 |
| expr_27 | ExprNode | None (ram, 0x4dfe88, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dfe80 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x6176, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4dfe84 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4dfe88 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dfe88 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dfe8c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4dfe8c | 19 |
| expr_39 | ExprNode | None (ram, 0x4dfe98, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dfe90 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x617e, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4dfe94 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4dfe98 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dfe98 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dfe9c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4dfe9c | 25 |
| expr_51 | ExprNode | None (ram, 0x4dfea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dfea0 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x6186, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4dfea4 | 27 |
| expr_55 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4dfea8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dfea8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dfeac | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4dfeac | 31 |
| expr_63 | ExprNode | None (ram, 0x4dfeb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dfeb0 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x618e, 4) | — | — |
| stmt_66 | StmtNode | call | 0x4dfeb4 | 33 |
| expr_67 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4dfeb8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dfeb8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x28, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dfebc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4dfebc | 37 |
| expr_75 | ExprNode | None (ram, 0x4dfec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dfec0 | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x6196, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4dfec4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4dfec8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dfec8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x30, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dfecc | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4dfecc | 43 |
| expr_87 | ExprNode | None (ram, 0x4dfed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dfed0 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x619e, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4dfed4 | 45 |
| expr_91 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4dfed8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dfed8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x38, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dfedc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4dfedc | 49 |
| expr_99 | ExprNode | None (ram, 0x4dfee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dfee0 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x61a6, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4dfee4 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dfee8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dfeec | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x241, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dfef0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4dfef4 | 55 |
| expr_111 | ExprNode | None (ram, 0x4dfe68, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | return | 0x4dff10 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dfe40 | (register, 0x4098, 8) = copy((const, 0x239, 8)) | (register, 0x4098, 8) | (const, 0x239, 8) | inferred |
| 1 | 0x4dfe60 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 2 | 0x4dfe68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 3 | 0x4dfe68 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4dfe68 | (register, 0x40d8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4dfe6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4dfe6c | if ((unique, 0x31600, 1)) goto (ram, 0x4dfe78, 1) |  | (ram, 0x4dfe78, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4dfe6c | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4dfe70 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x616e, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x616e, 4) | exact |
| 9 | 0x4dfe74 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 10 | 0x4dfe78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4dfe78 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4dfe7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4dfe7c | if ((unique, 0x31600, 1)) goto (ram, 0x4dfe88, 1) |  | (ram, 0x4dfe88, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x4dfe80 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x6176, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x6176, 4) | exact |
| 15 | 0x4dfe84 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 16 | 0x4dfe88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4dfe88 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4dfe8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4dfe8c | if ((unique, 0x31600, 1)) goto (ram, 0x4dfe98, 1) |  | (ram, 0x4dfe98, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4dfe90 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x617e, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x617e, 4) | exact |
| 21 | 0x4dfe94 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 22 | 0x4dfe98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4dfe98 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4dfe9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4dfe9c | if ((unique, 0x31600, 1)) goto (ram, 0x4dfea8, 1) |  | (ram, 0x4dfea8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x4dfea0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x6186, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x6186, 4) | exact |
| 27 | 0x4dfea4 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 28 | 0x4dfea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4dfea8 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4dfeac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4dfeac | if ((unique, 0x31600, 1)) goto (ram, 0x4dfeb8, 1) |  | (ram, 0x4dfeb8, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4dfeb0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x618e, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x618e, 4) | exact |
| 33 | 0x4dfeb4 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 34 | 0x4dfeb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4dfeb8 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x28, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x28, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4dfebc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4dfebc | if ((unique, 0x31600, 1)) goto (ram, 0x4dfec8, 1) |  | (ram, 0x4dfec8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x4dfec0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x6196, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x6196, 4) | exact |
| 39 | 0x4dfec4 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 40 | 0x4dfec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4dfec8 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4dfecc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4dfecc | if ((unique, 0x31600, 1)) goto (ram, 0x4dfed8, 1) |  | (ram, 0x4dfed8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x4dfed0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x619e, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x619e, 4) | exact |
| 45 | 0x4dfed4 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 46 | 0x4dfed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4dfed8 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x38, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x38, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4dfedc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4dfedc | if ((unique, 0x31600, 1)) goto (ram, 0x4dfee8, 1) |  | (ram, 0x4dfee8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x4dfee0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x61a6, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x61a6, 4) | exact |
| 51 | 0x4dfee4 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 52 | 0x4dfee8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 53 | 0x4dfeec | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x241, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x241, 8) | inferred |
| 54 | 0x4dfef0 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4dfef4 | if ((register, 0x108, 1)) goto (ram, 0x4dfe68, 1) |  | (ram, 0x4dfe68, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4dff10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfe20\n0x4dfe64"]
    BB1["Block 1\n0x4dfe68\n0x4dfe6c"]
    BB2["Block 2\n0x4dfe70\n0x4dfe74"]
    BB3["Block 3\n0x4dfe78\n0x4dfe7c"]
    BB4["Block 4\n0x4dfe80\n0x4dfe84"]
    BB5["Block 5\n0x4dfe88\n0x4dfe8c"]
    BB6["Block 6\n0x4dfe90\n0x4dfe94"]
    BB7["Block 7\n0x4dfe98\n0x4dfe9c"]
    BB8["Block 8\n0x4dfea0\n0x4dfea4"]
    BB9["Block 9\n0x4dfea8\n0x4dfeac"]
    BB10["Block 10\n0x4dfeb0\n0x4dfeb4"]
    BB11["Block 11\n0x4dfeb8\n0x4dfebc"]
    BB12["Block 12\n0x4dfec0\n0x4dfec4"]
    BB13["Block 13\n0x4dfec8\n0x4dfecc"]
    BB14["Block 14\n0x4dfed0\n0x4dfed4"]
    BB15["Block 15\n0x4dfed8\n0x4dfedc"]
    BB16["Block 16\n0x4dfee0\n0x4dfee4"]
    BB17["Block 17\n0x4dfee8\n0x4dfef4"]
    BB18["Block 18\n0x4dfef8\n0x4dff10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfe20 | 0x4dfe64 | 0 | 1 |
| 1 | 0x4dfe68 | 0x4dfe6c | 2 | 2 |
| 2 | 0x4dfe70 | 0x4dfe74 | 1 | 1 |
| 3 | 0x4dfe78 | 0x4dfe7c | 2 | 2 |
| 4 | 0x4dfe80 | 0x4dfe84 | 1 | 1 |
| 5 | 0x4dfe88 | 0x4dfe8c | 2 | 2 |
| 6 | 0x4dfe90 | 0x4dfe94 | 1 | 1 |
| 7 | 0x4dfe98 | 0x4dfe9c | 2 | 2 |
| 8 | 0x4dfea0 | 0x4dfea4 | 1 | 1 |
| 9 | 0x4dfea8 | 0x4dfeac | 2 | 2 |
| 10 | 0x4dfeb0 | 0x4dfeb4 | 1 | 1 |
| 11 | 0x4dfeb8 | 0x4dfebc | 2 | 2 |
| 12 | 0x4dfec0 | 0x4dfec4 | 1 | 1 |
| 13 | 0x4dfec8 | 0x4dfecc | 2 | 2 |
| 14 | 0x4dfed0 | 0x4dfed4 | 1 | 1 |
| 15 | 0x4dfed8 | 0x4dfedc | 2 | 2 |
| 16 | 0x4dfee0 | 0x4dfee4 | 1 | 1 |
| 17 | 0x4dfee8 | 0x4dfef4 | 2 | 2 |
| 18 | 0x4dfef8 | 0x4dff10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfe20\n0x4dfe67"]
    BB1["Block 1\n0x4dfe68\n0x4dfe6f"]
    BB2["Block 2\n0x4dfe70\n0x4dfe77"]
    BB3["Block 3\n0x4dfe78\n0x4dfe7f"]
    BB4["Block 4\n0x4dfe80\n0x4dfe87"]
    BB5["Block 5\n0x4dfe88\n0x4dfe8f"]
    BB6["Block 6\n0x4dfe90\n0x4dfe97"]
    BB7["Block 7\n0x4dfe98\n0x4dfe9f"]
    BB8["Block 8\n0x4dfea0\n0x4dfea7"]
    BB9["Block 9\n0x4dfea8\n0x4dfeaf"]
    BB10["Block 10\n0x4dfeb0\n0x4dfeb7"]
    BB11["Block 11\n0x4dfeb8\n0x4dfebf"]
    BB12["Block 12\n0x4dfec0\n0x4dfec7"]
    BB13["Block 13\n0x4dfec8\n0x4dfecf"]
    BB14["Block 14\n0x4dfed0\n0x4dfed7"]
    BB15["Block 15\n0x4dfed8\n0x4dfedf"]
    BB16["Block 16\n0x4dfee0\n0x4dfee7"]
    BB17["Block 17\n0x4dfee8\n0x4dfef7"]
    BB18["Block 18\n0x4dfef8\n0x4dff13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dfe20 | 0x4dfe67 | 18 |
| 1 | 0x4dfe68 | 0x4dfe6f | 2 |
| 2 | 0x4dfe70 | 0x4dfe77 | 2 |
| 3 | 0x4dfe78 | 0x4dfe7f | 2 |
| 4 | 0x4dfe80 | 0x4dfe87 | 2 |
| 5 | 0x4dfe88 | 0x4dfe8f | 2 |
| 6 | 0x4dfe90 | 0x4dfe97 | 2 |
| 7 | 0x4dfe98 | 0x4dfe9f | 2 |
| 8 | 0x4dfea0 | 0x4dfea7 | 2 |
| 9 | 0x4dfea8 | 0x4dfeaf | 2 |
| 10 | 0x4dfeb0 | 0x4dfeb7 | 2 |
| 11 | 0x4dfeb8 | 0x4dfebf | 2 |
| 12 | 0x4dfec0 | 0x4dfec7 | 2 |
| 13 | 0x4dfec8 | 0x4dfecf | 2 |
| 14 | 0x4dfed0 | 0x4dfed7 | 2 |
| 15 | 0x4dfed8 | 0x4dfedf | 2 |
| 16 | 0x4dfee0 | 0x4dfee7 | 2 |
| 17 | 0x4dfee8 | 0x4dfef7 | 4 |
| 18 | 0x4dfef8 | 0x4dff13 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPathFind` | `0x31c750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfe74` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfe84` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfe94` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfea4` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfeb4` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfec4` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfed4` | No | Yes | RemoveModel |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4dfee4` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f458` | — | — | DATA | No | Yes |
| `0x31c75c` | CPathFind::Shutdown | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723a0` | — | — | INDIRECTION | No | Yes |
| `0x8b6ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPathFind::Shutdown | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

