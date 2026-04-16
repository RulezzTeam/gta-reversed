# Function: `GetModelInfo`

> **Qualified Name:** `CModelInfo::GetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c6cc` |
| **Signature** | `CBaseModelInfo * GetModelInfo(char * pName, int32 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x55c6cc` .. `0x55c793` |

## Function Metadata

**Comment:**

ModelInfo.cpp:208
DWARF DIE: 80829a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c6cc
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfo(char * pName, int32 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: int32 * | int32
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* ModelInfo.cpp:208
   DWARF DIE: 80829a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CBaseModelInfo * CModelInfo::GetModelInfo(char *pName,int32 *pIndex)

{
  bool bVar1;
  uint32 uVar2;
  CBaseModelInfo *pCVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: uint32 hashKey@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
  uVar2 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  lVar4 = (long)ms_lastPositionSearched;
  if (ms_lastPositionSearched < 20000) {
    lVar5 = 0;
    do {
      pCVar3 = ms_modelInfoPtrs[lVar4 + lVar5];
      if ((pCVar3 != (CBaseModelInfo *)0x0) && (pCVar3->m_hashKey == uVar2)) {
        lVar4 = (ulong)(uint)ms_lastPositionSearched + lVar5;
        goto joined_r0x0055c78c;
      }
      lVar5 = lVar5 + 1;
    } while (lVar4 + -1 + lVar5 < 19999);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    if (ms_lastPositionSearched < 0) {
      return (CBaseModelInfo *)0x0;
    }
  }
  while ((pCVar3 = ms_modelInfoPtrs[lVar4], pCVar3 == (CBaseModelInfo *)0x0 ||
         (pCVar3->m_hashKey != uVar2))) {
    bVar1 = lVar4 < 1;
    lVar4 = lVar4 + -1;
    if (bVar1) {
      return (CBaseModelInfo *)0x0;
    }
  }
joined_r0x0055c78c:
  if (pIndex != (int32 *)0x0) {
    *pIndex = (int32)lVar4;
  }
  ms_lastPositionSearched = (int32)lVar4;
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c6dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55c6dc` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55c6ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000009b, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x55c6ec` | **CAST** | `(unique, 0x1000009b, 4)` | `(ram, 0xc8d7e0, 4)` | Type cast without changing bit representation |
| 4 | `0x55c6f4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xc8d7e0, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x55c6f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xc8d7e0, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 6 | `0x55c6f8` | **CBRANCH** | `` | `(ram, 0x55c73c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x55c704` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x55c708` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 9 | `0x55c710` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55c714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x55c714` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x55c714` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer addition |
| 13 | `0x55c714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x55c718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x55c718` | **CBRANCH** | `` | `(ram, 0x55c728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55c71c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x55c71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55c720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 19 | `0x55c724` | **CBRANCH** | `` | `(ram, 0x55c788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55c728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x55c72c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | Integer addition |
| 22 | `0x55c734` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (const, 0x4e1f, 8)` | Signed integer less-than (<) |
| 23 | `0x55c734` | **CBRANCH** | `` | `(ram, 0x55c714, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x55c738` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xc8d7e0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x55c738` | **CBRANCH** | `` | `(ram, 0x55c764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x55c744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x55c744` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000093, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x55c744` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55c744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x55c748` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x55c748` | **CBRANCH** | `` | `(ram, 0x55c758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x55c74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x55c74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55c750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 35 | `0x55c754` | **CBRANCH** | `` | `(ram, 0x55c76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55c75c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 37 | `0x55c760` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 38 | `0x55c760` | **CBRANCH** | `` | `(ram, 0x55c744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x55c760` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 40 | `0x55c770` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000087, 4)` | Store value to memory address |
| 41 | `0x55c778` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |
| 42 | `0x55c77c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x55c77c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000007f, 8)` | Direct copy/assignment of a value |
| 44 | `0x55c77c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x55c784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x55c784` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |
| 47 | `0x55c784` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(unique, 0x10000087, 4)` | Direct copy/assignment of a value |
| 48 | `0x55c784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x55c784` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |
| 50 | `0x55c784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x55c788` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer addition |
| 52 | `0x55c78c` | **INT_NOTEQUAL** | `(unique, 0x1000008f, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x55c78c` | **CBRANCH** | `` | `(ram, 0x55c770, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 54 | `0x55c78c` | **MULTIEQUAL** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x55c78c` | **MULTIEQUAL** | `(unique, 0x10000087, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x55c78c` | **SUBPIECE** | `(unique, 0x10000087, 4)` | `(unique, 0x10000087, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000007f, 8) | ? | — | 524 | 528 | 4 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 58 | 528 | 470 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 111 | 528 | 417 |
| uVar2 | (register, 0x4000, 4) | ? | — | 18 | 121 | 103 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 77 | 457 | 380 |
| lVar5 | (register, 0x4060, 8) | ? | — | 77 | 516 | 439 |
| lVar5 | (register, 0x4060, 8) | ? | — | 43 | 457 | 414 |
| pIndex | (register, 0x4008, 8) | ? | — | 159 | 169 | 10 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 165 | 529 | 364 |
| lVar4 | (unique, 0x10000087, 8) | ? | — | 529 | 531 | 2 |
| lVar4 | (unique, 0x10000093, 8) | ? | — | 436 | 541 | 105 |
| lVar4 | (register, 0x4050, 8) | ? | — | 137 | 529 | 392 |
| lVar4 | (register, 0x4050, 8) | ? | — | 35 | 516 | 481 |
| pName | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 140 | 141 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIndex | int32 * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000007f, 8) | 0x55c78c | COPY@0x55c77c |
| lVar5 | (register, 0x4060, 8) | 0x55c714 | INT_ADD@0x55c714, INT_ADD@0x55c788, INT_ADD@0x55c728 |
| lVar4 | (unique, 0x10000087, 8) | 0x55c78c | SUBPIECE@0x55c78c |
| lVar4 | (register, 0x4050, 8) | 0x55c744 | PTRADD@0x55c744, MULTIEQUAL@0x55c78c, INT_ADD@0x55c75c, INT_SLESS@0x55c760 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c6cc | — |
| block_1 | BlockNode | B1 | 0x55c6fc | — |
| block_2 | BlockNode | B2 | 0x55c714 | — |
| block_3 | BlockNode | B3 | 0x55c71c | — |
| block_4 | BlockNode | B4 | 0x55c788 | — |
| block_5 | BlockNode | B5 | 0x55c728 | — |
| block_6 | BlockNode | B6 | 0x55c738 | — |
| block_7 | BlockNode | B7 | 0x55c764 | — |
| block_8 | BlockNode | B8 | 0x55c744 | — |
| block_9 | BlockNode | B9 | 0x55c74c | — |
| block_10 | BlockNode | B10 | 0x55c78c | — |
| block_11 | BlockNode | B11 | 0x55c770 | — |
| block_12 | BlockNode | B12 | 0x55c774 | — |
| block_13 | BlockNode | B13 | 0x55c758 | — |
| block_14 | BlockNode | B14 | 0x55c764 | — |
| stmt_0 | StmtNode | call | 0x55c6dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c6dc | 1 |
| expr_3 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55c6ec | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (unique, 0x1000009b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55c6ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000009b, 4) (ram, 0xc8d7e0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c6f4 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (ram, 0xc8d7e0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c6f8 | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (ram, 0xc8d7e0, 4), (const, 0x4e20, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x55c6f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x55c73c, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55c704 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55c708 | 8 |
| expr_17 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55c710 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55c714 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55c714 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55c714 | 12 |
| expr_25 | ExprNode | (unique, 0x10000055, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c714 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x55c718 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x55c718 | 15 |
| expr_31 | ExprNode | None (ram, 0x55c728, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x55c71c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55c71c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55c720 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x55c724 | 19 |
| expr_39 | ExprNode | None (ram, 0x55c788, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c728 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55c72c | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55c734 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x24100, 8), (const, 0x4e1f, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x55c734 | 23 |
| expr_47 | ExprNode | None (ram, 0x55c714, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x55c738 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (ram, 0xc8d7e0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x55c738 | 25 |
| expr_51 | ExprNode | None (ram, 0x55c764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x55c744 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55c744 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x10000093, 8), (register, 0x4050, 8), (regist... | — | — |
| stmt_56 | StmtNode | assignment | 0x55c744 | 28 |
| expr_57 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55c744 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x55c748 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x55c748 | 31 |
| expr_63 | ExprNode | None (ram, 0x55c758, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x55c74c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55c74c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55c750 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x55c754 | 35 |
| expr_71 | ExprNode | None (ram, 0x55c76c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55c75c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55c760 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x55c760 | 38 |
| expr_77 | ExprNode | None (ram, 0x55c744, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x55c760 | 39 |
| expr_79 | ExprNode | (unique, 0x10000093, 8) (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | store | 0x55c770 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000087, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x55c778 | 41 |
| expr_83 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55c77c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55c77c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55c77c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x55c784 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55c784 | 46 |
| expr_93 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55c784 | 47 |
| expr_95 | ExprNode | (ram, 0xc8d7e0, 4) (unique, 0x10000087, 4) | — | — |
| stmt_96 | StmtNode | return | 0x55c784 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55c784 | 49 |
| expr_99 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |
| stmt_100 | StmtNode | return | 0x55c784 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55c788 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55c78c | 52 |
| expr_105 | ExprNode | (unique, 0x1000008f, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x55c78c | 53 |
| expr_107 | ExprNode | None (ram, 0x55c770, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x55c78c | 54 |
| expr_109 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55c78c | 55 |
| expr_111 | ExprNode | (unique, 0x10000087, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55c78c | 56 |
| expr_113 | ExprNode | (unique, 0x10000087, 4) (unique, 0x10000087, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c6dc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55c6dc | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x12, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x12, 4) | inferred |
| 2 | 0x55c6ec | (register, 0x4058, 8) = int_zext((unique, 0x1000009b, 4)) | (register, 0x4058, 8) | (unique, 0x1000009b, 4) | inferred |
| 3 | 0x55c6ec | (unique, 0x1000009b, 4) = cast((ram, 0xc8d7e0, 4)) | (unique, 0x1000009b, 4) | (ram, 0xc8d7e0, 4) | inferred |
| 4 | 0x55c6f4 | (register, 0x4050, 8) = int_sext((ram, 0xc8d7e0, 4)) | (register, 0x4050, 8) | (ram, 0xc8d7e0, 4) | inferred |
| 5 | 0x55c6f8 | (unique, 0x2800, 1) = int_sless((ram, 0xc8d7e0, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (ram, 0xc8d7e0, 4), (const, 0x4e20, 4) | inferred |
| 6 | 0x55c6f8 | if ((unique, 0x2800, 1)) goto (ram, 0x55c73c, 1) |  | (ram, 0x55c73c, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x55c704 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x55c708 | (register, 0x4068, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4068, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 9 | 0x55c710 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x55c714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x55c714 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x55c714 | (unique, 0x10000055, 8) = (register, 0x4050, 8) + (register, 0x4060, 8) | (unique, 0x10000055, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | exact |
| 13 | 0x55c714 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 14 | 0x55c718 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55c718 | if ((unique, 0x31600, 1)) goto (ram, 0x55c728, 1) |  | (ram, 0x55c728, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x55c71c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x55c71c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x55c720 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x55c724 | if ((register, 0x108, 1)) goto (ram, 0x55c788, 1) |  | (ram, 0x55c788, 1), (register, 0x108, 1) | inferred |
| 20 | 0x55c728 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 21 | 0x55c72c | (unique, 0x24100, 8) = (register, 0x4068, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | exact |
| 22 | 0x55c734 | (unique, 0x2400, 1) = int_sless((unique, 0x24100, 8), (const, 0x4e1f, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (const, 0x4e1f, 8) | inferred |
| 23 | 0x55c734 | if ((unique, 0x2400, 1)) goto (ram, 0x55c714, 1) |  | (ram, 0x55c714, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x55c738 | (unique, 0x30c00, 1) = int_sless((ram, 0xc8d7e0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xc8d7e0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x55c738 | if ((unique, 0x30c00, 1)) goto (ram, 0x55c764, 1) |  | (ram, 0x55c764, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x55c744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x55c744 | (register, 0x4050, 8) = phi((unique, 0x10000093, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000093, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 28 | 0x55c744 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 29 | 0x55c744 | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 30 | 0x55c748 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x55c748 | if ((unique, 0x31600, 1)) goto (ram, 0x55c758, 1) |  | (ram, 0x55c758, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x55c74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x55c74c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x55c750 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x55c754 | if ((register, 0x108, 1)) goto (ram, 0x55c76c, 1) |  | (ram, 0x55c76c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x55c75c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 37 | 0x55c760 | (unique, 0x2800, 1) = int_sless((register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x2800, 1) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 38 | 0x55c760 | if ((unique, 0x2800, 1)) goto (ram, 0x55c744, 1) |  | (ram, 0x55c744, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x55c760 | (unique, 0x10000093, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000093, 8) | (register, 0x4050, 8) | inferred |
| 40 | 0x55c770 | *((register, 0x4008, 8)) = (unique, 0x10000087, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000087, 4) | exact |
| 41 | 0x55c778 | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |
| 42 | 0x55c77c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x55c77c | (register, 0x4000, 8) = copy((unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (unique, 0x1000007f, 8) | inferred |
| 44 | 0x55c77c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x55c784 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x55c784 | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |
| 47 | 0x55c784 | (ram, 0xc8d7e0, 4) = copy((unique, 0x10000087, 4)) | (ram, 0xc8d7e0, 4) | (unique, 0x10000087, 4) | inferred |
| 48 | 0x55c784 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x55c784 | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |
| 50 | 0x55c784 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x55c788 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4060, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4060, 8) | exact |
| 52 | 0x55c78c | (unique, 0x1000008f, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x55c78c | if ((unique, 0x1000008f, 1)) goto (ram, 0x55c770, 1) |  | (ram, 0x55c770, 1), (unique, 0x1000008f, 1) | inferred |
| 54 | 0x55c78c | (unique, 0x1000007f, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x55c78c | (unique, 0x10000087, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (unique, 0x10000087, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 56 | 0x55c78c | (unique, 0x10000087, 4) = subpiece((unique, 0x10000087, 8), (const, 0x0, 4)) | (unique, 0x10000087, 4) | (unique, 0x10000087, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55c6cc\n0x55c6f8"]
    BB1["Block 1\n0x55c6fc\n0x55c710"]
    BB2["Block 2\n0x55c714\n0x55c718"]
    BB3["Block 3\n0x55c71c\n0x55c724"]
    BB4["Block 4\n0x55c788\n0x55c78c"]
    BB5["Block 5\n0x55c728\n0x55c734"]
    BB6["Block 6\n0x55c738\n0x55c738"]
    BB7["Block 7\n0x55c764\n0x55c784"]
    BB8["Block 8\n0x55c744\n0x55c748"]
    BB9["Block 9\n0x55c74c\n0x55c754"]
    BB10["Block 10\n0x55c78c\n0x55c78c"]
    BB11["Block 11\n0x55c770\n0x55c770"]
    BB12["Block 12\n0x55c774\n0x55c784"]
    BB13["Block 13\n0x55c758\n0x55c760"]
    BB14["Block 14\n0x55c764\n0x55c784"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB8
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c6cc | 0x55c6f8 | 0 | 2 |
| 1 | 0x55c6fc | 0x55c710 | 1 | 1 |
| 2 | 0x55c714 | 0x55c718 | 2 | 2 |
| 3 | 0x55c71c | 0x55c724 | 1 | 2 |
| 4 | 0x55c788 | 0x55c78c | 1 | 1 |
| 5 | 0x55c728 | 0x55c734 | 2 | 2 |
| 6 | 0x55c738 | 0x55c738 | 1 | 2 |
| 7 | 0x55c764 | 0x55c784 | 1 | 0 |
| 8 | 0x55c744 | 0x55c748 | 3 | 2 |
| 9 | 0x55c74c | 0x55c754 | 1 | 2 |
| 10 | 0x55c78c | 0x55c78c | 2 | 2 |
| 11 | 0x55c770 | 0x55c770 | 1 | 1 |
| 12 | 0x55c774 | 0x55c784 | 2 | 0 |
| 13 | 0x55c758 | 0x55c760 | 2 | 2 |
| 14 | 0x55c764 | 0x55c784 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x55c6cc\n0x55c6fb"]
    BB1["Block 1\n0x55c6fc\n0x55c713"]
    BB2["Block 2\n0x55c714\n0x55c71b"]
    BB3["Block 3\n0x55c71c\n0x55c727"]
    BB4["Block 4\n0x55c728\n0x55c737"]
    BB5["Block 5\n0x55c738\n0x55c73b"]
    BB6["Block 6\n0x55c73c\n0x55c743"]
    BB7["Block 7\n0x55c744\n0x55c74b"]
    BB8["Block 8\n0x55c74c\n0x55c757"]
    BB9["Block 9\n0x55c758\n0x55c763"]
    BB10["Block 10\n0x55c764\n0x55c76b"]
    BB11["Block 11\n0x55c76c\n0x55c76f"]
    BB12["Block 12\n0x55c770\n0x55c773"]
    BB13["Block 13\n0x55c774\n0x55c777"]
    BB14["Block 14\n0x55c778\n0x55c787"]
    BB15["Block 15\n0x55c788\n0x55c78f"]
    BB16["Block 16\n0x55c790\n0x55c793"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c6cc | 0x55c6fb | 12 |
| 1 | 0x55c6fc | 0x55c713 | 6 |
| 2 | 0x55c714 | 0x55c71b | 2 |
| 3 | 0x55c71c | 0x55c727 | 3 |
| 4 | 0x55c728 | 0x55c737 | 4 |
| 5 | 0x55c738 | 0x55c73b | 1 |
| 6 | 0x55c73c | 0x55c743 | 2 |
| 7 | 0x55c744 | 0x55c74b | 2 |
| 8 | 0x55c74c | 0x55c757 | 3 |
| 9 | 0x55c758 | 0x55c763 | 3 |
| 10 | 0x55c764 | 0x55c76b | 2 |
| 11 | 0x55c76c | 0x55c76f | 1 |
| 12 | 0x55c770 | 0x55c773 | 1 |
| 13 | 0x55c774 | 0x55c777 | 1 |
| 14 | 0x55c778 | 0x55c787 | 4 |
| 15 | 0x55c788 | 0x55c78f | 2 |
| 16 | 0x55c790 | 0x55c793 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIndex | int32 * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfo["GetModelInfo"]
    GetModelInfo_caller["GetModelInfo"]
    GetModelInfo_caller --> GetModelInfo
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetModelInfo -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x321610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x55c6dc` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bb8` | — | — | DATA | No | Yes |
| `0x32161c` | CModelInfo::GetModelInfo | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756b8` | — | — | INDIRECTION | No | Yes |
| `0x8c3a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::GetModelInfo | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

