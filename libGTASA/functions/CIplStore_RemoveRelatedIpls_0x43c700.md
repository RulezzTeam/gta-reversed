# Function: `RemoveRelatedIpls`

> **Qualified Name:** `CIplStore::RemoveRelatedIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c700` |
| **Signature** | `void RemoveRelatedIpls(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x43c700` .. `0x43c797` |

## Function Metadata

**Comment:**

IplStore.cpp:818
DWARF DIE: 27438c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c700
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RemoveRelatedIpls(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* IplStore.cpp:818
   DWARF DIE: 27438c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::RemoveRelatedIpls(int32 index)

{
  CPool<IplDef,_IplDef> *pCVar1;
  long lVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_pPool->m_nSize) {
    lVar2 = 0;
    lVar3 = 0x2a;
    pCVar1 = ms_pPool;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: IplDef * pIplDef@[???]
                       Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      if (((-1 < (char)pCVar1->m_aFlags[lVar2]) && (*pCVar1->m_aStorage + lVar3 != (uint8 *)0x2a))
         && (*(short *)(*pCVar1->m_aStorage + lVar3) == index)) {
                    /* Begin: inline void RemoveIpl(int32 index) */
        CStreaming::RemoveModel((int)lVar2 + 0x62a7);
        pCVar1 = ms_pPool;
      }
      lVar2 = lVar2 + 1;
      lVar3 = lVar3 + 0x34;
    } while (lVar2 < pCVar1->m_nSize);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x43c724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43c72c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x43c72c` | **CBRANCH** | `` | `(ram, 0x43c784, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x43c730` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x43c734` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2a, 8)` | Direct copy/assignment of a value |
| 6 | `0x43c738` | **COPY** | `(unique, 0x10000089, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 7 | `0x43c73c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x43c73c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x43c73c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x43c73c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x43c73c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x43c73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43c740` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x43c740` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x43c744` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000091, 1)` | Signed integer less-than (<) |
| 16 | `0x43c744` | **CBRANCH** | `` | `(ram, 0x43c770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x43c744` | **COPY** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18 | `0x43c744` | **CAST** | `(unique, 0x10000091, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 19 | `0x43c748` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 20 | `0x43c748` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43c74c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x43c74c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000049, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x43c750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x2a, 8)` | Integer inequality comparison (!=) |
| 24 | `0x43c754` | **CBRANCH** | `` | `(ram, 0x43c770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43c754` | **COPY** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 26 | `0x43c758` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 27 | `0x43c758` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43c758` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x43c758` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 30 | `0x43c75c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 31 | `0x43c75c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x43c760` | **CBRANCH** | `` | `(ram, 0x43c770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x43c760` | **COPY** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 34 | `0x43c764` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x62a7, 4)` | Integer addition |
| 35 | `0x43c764` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x43c768` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 37 | `0x43c768` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43c76c` | **COPY** | `(unique, 0x10000081, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 39 | `0x43c770` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x43c770` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x43c770` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x10000079...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x43c770` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x43c770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43c774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x43c778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 46 | `0x43c780` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 47 | `0x43c780` | **CBRANCH** | `` | `(ram, 0x43c73c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x43c784` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x43c794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x43c794` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000069, 8) | ? | — | 274 | 362 | 88 |
| pCVar1 | (unique, 0x10000071, 8) | ? | — | 274 | 363 | 89 |
| pCVar1 | (unique, 0x10000079, 8) | ? | — | 274 | 364 | 90 |
| pCVar1 | (unique, 0x10000081, 8) | ? | — | 274 | 365 | 91 |
| pCVar1 | (unique, 0x10000089, 8) | ? | — | 276 | 366 | 90 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 276 | 364 | 88 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 274 | 357 | 83 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 126 | 301 | 175 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 126 | 361 | 235 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 50 | 301 | 251 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 119 | 299 | 180 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 57 | 299 | 242 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 49 | 299 | 250 |
| index | (register, 0x4000, 4) | ? | — | 95 | 95 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x43c73c | PTRSUB@0x43c73c, COPY@0x43c744, PTRSUB@0x43c748, COPY@0x43c754, COPY@0x43c760 |
| pCVar1 | (register, 0x4040, 8) | 0x43c770 | MULTIEQUAL@0x43c73c, PTRSUB@0x43c770 |
| lVar3 | (register, 0x40b0, 8) | 0x43c73c | PTRADD@0x43c74c, PTRADD@0x43c758, INT_ADD@0x43c778 |
| lVar2 | (register, 0x40a8, 8) | 0x43c73c | PTRADD@0x43c740, SUBPIECE@0x43c764, INT_ADD@0x43c774 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c700 | — |
| block_1 | BlockNode | B1 | 0x43c730 | — |
| block_2 | BlockNode | B2 | 0x43c73c | — |
| block_3 | BlockNode | B3 | 0x43c748 | — |
| block_4 | BlockNode | B4 | 0x43c758 | — |
| block_5 | BlockNode | B5 | 0x43c764 | — |
| block_6 | BlockNode | B6 | 0x43c770 | — |
| block_7 | BlockNode | B7 | 0x43c784 | — |
| stmt_0 | StmtNode | load | 0x43c724 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43c724 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0x9be3a8, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43c72c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x43c72c | 3 |
| expr_7 | ExprNode | None (ram, 0x43c784, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c730 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43c734 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x2a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c738 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x43c73c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43c73c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000089, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c73c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43c73c | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c73c | 11 |
| expr_23 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43c73c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c740 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | load | 0x43c740 | 14 |
| expr_29 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43c744 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000091, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x43c744 | 16 |
| expr_33 | ExprNode | None (ram, 0x43c770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c744 | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43c744 | 18 |
| expr_37 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4b700, 1) | — | — |
| stmt_38 | StmtNode | load | 0x43c748 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43c748 | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43c74c | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43c74c | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000049, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x43c750 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x2a, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x43c754 | 24 |
| expr_49 | ExprNode | None (ram, 0x43c770, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x43c754 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43c758 | 26 |
| expr_53 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43c758 | 27 |
| expr_55 | ExprNode | (unique, 0x10000059, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43c758 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x43c758 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43c75c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43c75c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (unique, 0x4c700, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x43c760 | 32 |
| expr_65 | ExprNode | None (ram, 0x43c770, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c760 | 33 |
| expr_67 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c764 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0x62a7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43c764 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x43c768 | 36 |
| expr_73 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43c768 | 37 |
| expr_75 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c76c | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x43c770 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43c770 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c770 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000069, 8), (unique, 0x10000071, 8), (uniq... | — | — |
| stmt_84 | StmtNode | assignment | 0x43c770 | 42 |
| expr_85 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x43c770 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43c774 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43c778 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43c780 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x43c780 | 47 |
| expr_95 | ExprNode | None (ram, 0x43c73c, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x43c784 | 48 |
| expr_97 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_98 | StmtNode | return | 0x43c794 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43c794 | 50 |
| expr_101 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x43c724 | (unique, 0xc000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 8) | inferred |
| 2 | 0x43c72c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x43c72c | if ((unique, 0x2400, 1)) goto (ram, 0x43c784, 1) |  | (ram, 0x43c784, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x43c730 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x43c734 | (register, 0x40b0, 8) = copy((const, 0x2a, 8)) | (register, 0x40b0, 8) | (const, 0x2a, 8) | inferred |
| 6 | 0x43c738 | (unique, 0x10000089, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x10000089, 8) | (ram, 0x9be3a8, 8) | inferred |
| 7 | 0x43c73c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x43c73c | (register, 0x4040, 8) = phi((unique, 0x10000089, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x43c73c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x43c73c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x43c73c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 12 | 0x43c73c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x43c740 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 14 | 0x43c740 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x43c744 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000091, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000091, 1) | inferred |
| 16 | 0x43c744 | if ((unique, 0x30c00, 1)) goto (ram, 0x43c770, 1) |  | (ram, 0x43c770, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x43c744 | (unique, 0x10000069, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x43c744 | (unique, 0x10000091, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000091, 1) | (unique, 0x4b700, 1) | inferred |
| 19 | 0x43c748 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 20 | 0x43c748 | (unique, 0x10000039, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x43c74c | (unique, 0x10000049, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x43c74c | (unique, 0x24100, 8) = ptradd((unique, 0x10000049, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000049, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x43c750 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x2a, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x2a, 8) | inferred |
| 24 | 0x43c754 | if ((register, 0x108, 1)) goto (ram, 0x43c770, 1) |  | (ram, 0x43c770, 1), (register, 0x108, 1) | inferred |
| 25 | 0x43c754 | (unique, 0x10000071, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x43c758 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 27 | 0x43c758 | (unique, 0x10000059, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43c758 | (unique, 0xe300, 8) = ptradd((unique, 0x10000059, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 29 | 0x43c758 | (unique, 0x10000092, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000092, 8) | (unique, 0xe300, 8) | inferred |
| 30 | 0x43c75c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x43c75c | (register, 0x4048, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4048, 4) | (unique, 0x4c700, 2) | inferred |
| 32 | 0x43c760 | if ((register, 0x108, 1)) goto (ram, 0x43c770, 1) |  | (ram, 0x43c770, 1), (register, 0x108, 1) | inferred |
| 33 | 0x43c760 | (unique, 0x10000079, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x43c764 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x62a7, 4) | exact |
| 35 | 0x43c764 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 36 | 0x43c768 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 37 | 0x43c768 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x6e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x6e, 4) | inferred |
| 38 | 0x43c76c | (unique, 0x10000081, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x10000081, 8) | (ram, 0x9be3a8, 8) | inferred |
| 39 | 0x43c770 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x43c770 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x43c770 | (register, 0x4040, 8) = phi((unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8)) | (register, 0x4040, 8) | (unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x100000... | inferred |
| 42 | 0x43c770 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 43 | 0x43c770 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 44 | 0x43c774 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 45 | 0x43c778 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | exact |
| 46 | 0x43c780 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x43c780 | if ((unique, 0x2400, 1)) goto (ram, 0x43c73c, 1) |  | (ram, 0x43c73c, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x43c784 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 49 | 0x43c794 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x43c794 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x43c700\n0x43c72c"]
    BB1["Block 1\n0x43c730\n0x43c738"]
    BB2["Block 2\n0x43c73c\n0x43c744"]
    BB3["Block 3\n0x43c748\n0x43c754"]
    BB4["Block 4\n0x43c758\n0x43c760"]
    BB5["Block 5\n0x43c764\n0x43c76c"]
    BB6["Block 6\n0x43c770\n0x43c780"]
    BB7["Block 7\n0x43c784\n0x43c794"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c700 | 0x43c72c | 0 | 2 |
| 1 | 0x43c730 | 0x43c738 | 1 | 1 |
| 2 | 0x43c73c | 0x43c744 | 2 | 2 |
| 3 | 0x43c748 | 0x43c754 | 1 | 2 |
| 4 | 0x43c758 | 0x43c760 | 1 | 2 |
| 5 | 0x43c764 | 0x43c76c | 1 | 1 |
| 6 | 0x43c770 | 0x43c780 | 4 | 2 |
| 7 | 0x43c784 | 0x43c794 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x43c700\n0x43c72f"]
    BB1["Block 1\n0x43c730\n0x43c73b"]
    BB2["Block 2\n0x43c73c\n0x43c747"]
    BB3["Block 3\n0x43c748\n0x43c757"]
    BB4["Block 4\n0x43c758\n0x43c763"]
    BB5["Block 5\n0x43c764\n0x43c76f"]
    BB6["Block 6\n0x43c770\n0x43c783"]
    BB7["Block 7\n0x43c784\n0x43c797"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c700 | 0x43c72f | 12 |
| 1 | 0x43c730 | 0x43c73b | 3 |
| 2 | 0x43c73c | 0x43c747 | 3 |
| 3 | 0x43c748 | 0x43c757 | 4 |
| 4 | 0x43c758 | 0x43c763 | 3 |
| 5 | 0x43c764 | 0x43c76f | 3 |
| 6 | 0x43c770 | 0x43c783 | 5 |
| 7 | 0x43c784 | 0x43c797 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRelatedIpls["RemoveRelatedIpls"]
    RemoveRelatedIpls_caller["RemoveRelatedIpls"]
    RemoveRelatedIpls_caller --> RemoveRelatedIpls
    RemoveModel_callee["RemoveModel"]
    RemoveRelatedIpls -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRelatedIpls` | `CIplStore` | `0x3233c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x43c768` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a90` | — | — | DATA | No | Yes |
| `0x3233cc` | CIplStore::RemoveRelatedIpls | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e1b0` | — | — | INDIRECTION | No | Yes |
| `0x8a5880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CIplStore::RemoveRelatedIpls | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

