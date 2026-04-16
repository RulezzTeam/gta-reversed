# Function: `PrintNumMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb6d4` |
| **Signature** | `void PrintNumMatrices(char * pChar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x5eb6d4` .. `0x5eb773` |

## Function Metadata

**Comment:**

Placeable.cpp:166
DWARF DIE: a35ea6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb6d4
 * Signature: void PrintNumMatrices(char * pChar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: CMatrixLink * | CMatrixLink
 */

/* Placeable.cpp:166
   DWARF DIE: a35ea6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void PrintNumMatrices(char *pChar)

{
  int param2;
  int param3;
  int param4;
  CMatrixLink *pCVar1;
  
                    /* Begin: inline int32 GetNumFree(CMatrixLinkList * this)
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CMatrixLink * pLink@[???] */
  if (gMatrixList.m_firstFreeLink.m_pNext == &gMatrixList.m_lastFreeLink) {
    param2 = 0;
  }
  else {
    param2 = 0;
    pCVar1 = gMatrixList.m_firstFreeLink.m_pNext;
    do {
      pCVar1 = pCVar1->m_pNext;
      param2 = param2 + 1;
    } while (pCVar1 != &gMatrixList.m_lastFreeLink);
  }
                    /* Begin: inline int32 GetNumUsed1(CMatrixLinkList * this)
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CMatrixLink * pLink@[???] */
  if (gMatrixList.m_firstLink1.m_pNext == &gMatrixList.m_lastLink1) {
    param3 = 0;
  }
  else {
    param3 = 0;
    pCVar1 = gMatrixList.m_firstLink1.m_pNext;
    do {
      pCVar1 = pCVar1->m_pNext;
      param3 = param3 + 1;
    } while (pCVar1 != &gMatrixList.m_lastLink1);
  }
                    /* Begin: inline int32 GetNumUsed2(CMatrixLinkList * this)
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CMatrixLink * pLink@[???] */
  if (gMatrixList.m_firstLink2.m_pNext == &gMatrixList.m_lastLink2) {
    sprintf(pChar,"Free %d, Used %d, Used2 %d",param2,param3,0);
    return;
  }
  param4 = 0;
  pCVar1 = gMatrixList.m_firstLink2.m_pNext;
  do {
    pCVar1 = pCVar1->m_pNext;
    param4 = param4 + 1;
  } while (pCVar1 != &gMatrixList.m_lastLink2);
  sprintf(pChar,"Free %d, Used %d, Used2 %d",param2,param3,param4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb6e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc3a58, 8), (unique, 0x1000009b, 8)` | Integer equality comparison (==) |
| 1 | `0x5eb6e4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb6e4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb6e8` | **CBRANCH** | `` | `(ram, 0x5eb704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5eb6ec` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5eb6ec` | **COPY** | `(unique, 0x1000010c, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 6 | `0x5eb6f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5eb6f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000010c, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5eb6f0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5eb6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb6f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x5eb6f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x100000ab, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5eb6f8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5eb6f8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5eb6fc` | **CBRANCH** | `` | `(ram, 0x5eb6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5eb704` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5eb708` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5eb710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc38b8, 8), (unique, 0x1000005b, 8)` | Integer equality comparison (==) |
| 18 | `0x5eb710` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5eb710` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5eb714` | **CBRANCH** | `` | `(ram, 0x5eb730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5eb718` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5eb718` | **COPY** | `(unique, 0x10000104, 8)` | `(ram, 0xcc38b8, 8)` | Direct copy/assignment of a value |
| 23 | `0x5eb71c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5eb71c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000104, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5eb71c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5eb71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5eb720` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x5eb724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000006b, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5eb724` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5eb724` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5eb728` | **CBRANCH** | `` | `(ram, 0x5eb71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5eb730` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5eb734` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5eb73c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc3988, 8), (unique, 0x1000007b, 8)` | Integer equality comparison (==) |
| 35 | `0x5eb73c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5eb73c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5eb740` | **CBRANCH** | `` | `(ram, 0x5eb764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5eb744` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5eb744` | **COPY** | `(unique, 0x100000fc, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 40 | `0x5eb748` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5eb748` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000fc, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5eb748` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5eb748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5eb74c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x5eb750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000008b, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5eb750` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5eb750` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eb754` | **CBRANCH** | `` | `(ram, 0x5eb748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5eb760` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000043, 8), (...` | Direct function call |
| 50 | `0x5eb760` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x5eb760` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5eb760` | **COPY** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8)` | Direct copy/assignment of a value |
| 53 | `0x5eb760` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5eb760` | **COPY** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 55 | `0x5eb760` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5eb760` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 57 | `0x5eb760` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x850578, 8)` | Direct copy/assignment of a value |
| 58 | `0x5eb770` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8), (...` | Direct function call |
| 59 | `0x5eb770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x5eb770` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5eb770` | **COPY** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8)` | Direct copy/assignment of a value |
| 62 | `0x5eb770` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5eb770` | **COPY** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 64 | `0x5eb770` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5eb770` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 66 | `0x5eb770` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x850578, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pChar | (register, 0x4000, 8) | ? | — | 136 | 148 | 12 |
| param3 | (unique, 0x22f00, 4) | ? | — | 71 | 301 | 230 |
| param3 | (register, 0x4018, 4) | ? | — | 136 | 301 | 165 |
| param3 | (register, 0x4018, 4) | ? | — | 301 | 302 | 1 |
| param3 | (register, 0x4018, 4) | ? | — | 71 | 299 | 228 |
| param3 | (register, 0x4018, 4) | ? | — | 298 | 299 | 1 |
| param2 | (unique, 0x22f00, 4) | ? | — | 29 | 294 | 265 |
| param2 | (register, 0x4010, 4) | ? | — | 136 | 294 | 158 |
| param2 | (register, 0x4010, 4) | ? | — | 294 | 295 | 1 |
| param2 | (register, 0x4010, 4) | ? | — | 29 | 292 | 263 |
| param2 | (register, 0x4010, 4) | ? | — | 291 | 292 | 1 |
| pCVar1 | (unique, 0x100000fc, 8) | ? | — | 283 | 347 | 64 |
| pCVar1 | (unique, 0x10000104, 8) | ? | — | 284 | 348 | 64 |
| pCVar1 | (unique, 0x1000010c, 8) | ? | — | 286 | 349 | 63 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 286 | 338 | 52 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 25 | 286 | 261 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 284 | 341 | 57 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 67 | 284 | 217 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 283 | 344 | 61 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 109 | 283 | 174 |
| param4 | (unique, 0x22f00, 4) | ? | — | 113 | 306 | 193 |
| param4 | (register, 0x4020, 4) | ? | — | 113 | 306 | 193 |
| param4 | (register, 0x4020, 4) | ? | — | 305 | 306 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pChar | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param3 | (register, 0x4018, 4) | 0x5eb734 | CALL@0x5eb760, CALL@0x5eb770 |
| param3 | (register, 0x4018, 4) | 0x5eb71c | INT_ADD@0x5eb720 |
| param2 | (register, 0x4010, 4) | 0x5eb708 | CALL@0x5eb760, CALL@0x5eb770 |
| param2 | (register, 0x4010, 4) | 0x5eb6f0 | INT_ADD@0x5eb6f4 |
| pCVar1 | (register, 0x4048, 8) | 0x5eb6f0 | PTRSUB@0x5eb6f0 |
| pCVar1 | (register, 0x4048, 8) | 0x5eb71c | PTRSUB@0x5eb71c |
| pCVar1 | (register, 0x4048, 8) | 0x5eb748 | PTRSUB@0x5eb748 |
| param4 | (register, 0x4020, 4) | 0x5eb748 | INT_ADD@0x5eb74c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 54

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb6d4 | — |
| block_1 | BlockNode | B1 | 0x5eb704 | — |
| block_2 | BlockNode | B2 | 0x5eb6ec | — |
| block_3 | BlockNode | B3 | 0x5eb6f0 | — |
| block_4 | BlockNode | B4 | 0x5eb708 | — |
| block_5 | BlockNode | B5 | 0x5eb730 | — |
| block_6 | BlockNode | B6 | 0x5eb718 | — |
| block_7 | BlockNode | B7 | 0x5eb71c | — |
| block_8 | BlockNode | B8 | 0x5eb734 | — |
| block_9 | BlockNode | B9 | 0x5eb744 | — |
| block_10 | BlockNode | B10 | 0x5eb748 | — |
| block_11 | BlockNode | B11 | 0x5eb758 | — |
| block_12 | BlockNode | B12 | 0x5eb764 | — |
| stmt_0 | StmtNode | assignment | 0x5eb6e4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcc3a58, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb6e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb6e4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x208, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5eb6e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5eb704, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eb6ec | 4 |
| expr_9 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb6ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000010c, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5eb6f0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb6f0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010c, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb6f0 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb6f0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb6f4 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb6f8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb6f8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb6f8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x208, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5eb6fc | 14 |
| expr_29 | ExprNode | None (ram, 0x5eb6f0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb704 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb708 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb710 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcc38b8, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eb710 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb710 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5eb714 | 20 |
| expr_41 | ExprNode | None (ram, 0x5eb730, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eb718 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb718 | 22 |
| expr_45 | ExprNode | (unique, 0x10000104, 8) (ram, 0xcc38b8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5eb71c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb71c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000104, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb71c | 25 |
| expr_51 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb71c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb720 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb724 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb724 | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eb724 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5eb728 | 31 |
| expr_63 | ExprNode | None (ram, 0x5eb71c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb730 | 32 |
| expr_65 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb734 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb73c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xcc3988, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb73c | 35 |
| expr_71 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb73c | 36 |
| expr_73 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x138, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5eb740 | 37 |
| expr_75 | ExprNode | None (ram, 0x5eb764, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb744 | 38 |
| expr_77 | ExprNode | (register, 0x4020, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb744 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (ram, 0xcc3988, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5eb748 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eb748 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x100000fc, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5eb748 | 42 |
| expr_85 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb748 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eb74c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eb750 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eb750 | 46 |
| expr_93 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb750 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x138, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5eb754 | 48 |
| expr_97 | ExprNode | None (ram, 0x5eb748, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | call | 0x5eb760 | 49 |
| expr_99 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000043, 8), (reg... | — | — |
| stmt_100 | StmtNode | return | 0x5eb760 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5eb760 | 51 |
| expr_103 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eb760 | 52 |
| expr_105 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eb760 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eb760 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eb760 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eb760 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eb760 | 57 |
| expr_115 | ExprNode | (unique, 0x10000043, 8) (const, 0x850578, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5eb770 | 58 |
| expr_117 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8), (reg... | — | — |
| stmt_118 | StmtNode | return | 0x5eb770 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5eb770 | 60 |
| expr_121 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5eb770 | 61 |
| expr_123 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eb770 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eb770 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5eb770 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eb770 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5eb770 | 66 |
| expr_133 | ExprNode | (unique, 0x1000004b, 8) (const, 0x850578, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb6e4 | (register, 0x108, 1) = int_equal((ram, 0xcc3a58, 8), (unique, 0x1000009b, 8)) | (register, 0x108, 1) | (ram, 0xcc3a58, 8), (unique, 0x1000009b, 8) | inferred |
| 1 | 0x5eb6e4 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 2 | 0x5eb6e4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x208, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x208, 8) | inferred |
| 3 | 0x5eb6e8 | if ((register, 0x108, 1)) goto (ram, 0x5eb704, 1) |  | (ram, 0x5eb704, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5eb6ec | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5eb6ec | (unique, 0x1000010c, 8) = copy((ram, 0xcc3a58, 8)) | (unique, 0x1000010c, 8) | (ram, 0xcc3a58, 8) | inferred |
| 6 | 0x5eb6f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5eb6f0 | (register, 0x4048, 8) = phi((unique, 0x1000010c, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000010c, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x5eb6f0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x5eb6f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 10 | 0x5eb6f4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 11 | 0x5eb6f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x100000ab, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x100000ab, 8) | inferred |
| 12 | 0x5eb6f8 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 13 | 0x5eb6f8 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x208, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x208, 8) | inferred |
| 14 | 0x5eb6fc | if ((register, 0x108, 1)) goto (ram, 0x5eb6f0, 1) |  | (ram, 0x5eb6f0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5eb704 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5eb708 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x5eb710 | (register, 0x108, 1) = int_equal((ram, 0xcc38b8, 8), (unique, 0x1000005b, 8)) | (register, 0x108, 1) | (ram, 0xcc38b8, 8), (unique, 0x1000005b, 8) | inferred |
| 18 | 0x5eb710 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 19 | 0x5eb710 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x68, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x68, 8) | inferred |
| 20 | 0x5eb714 | if ((register, 0x108, 1)) goto (ram, 0x5eb730, 1) |  | (ram, 0x5eb730, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5eb718 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5eb718 | (unique, 0x10000104, 8) = copy((ram, 0xcc38b8, 8)) | (unique, 0x10000104, 8) | (ram, 0xcc38b8, 8) | inferred |
| 23 | 0x5eb71c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5eb71c | (register, 0x4048, 8) = phi((unique, 0x10000104, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000104, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x5eb71c | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x5eb71c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 27 | 0x5eb720 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 28 | 0x5eb724 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x1000006b, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x1000006b, 8) | inferred |
| 29 | 0x5eb724 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 30 | 0x5eb724 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x68, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x68, 8) | inferred |
| 31 | 0x5eb728 | if ((register, 0x108, 1)) goto (ram, 0x5eb71c, 1) |  | (ram, 0x5eb71c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5eb730 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x5eb734 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x5eb73c | (register, 0x108, 1) = int_equal((ram, 0xcc3988, 8), (unique, 0x1000007b, 8)) | (register, 0x108, 1) | (ram, 0xcc3988, 8), (unique, 0x1000007b, 8) | inferred |
| 35 | 0x5eb73c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 36 | 0x5eb73c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x138, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x138, 8) | inferred |
| 37 | 0x5eb740 | if ((register, 0x108, 1)) goto (ram, 0x5eb764, 1) |  | (ram, 0x5eb764, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5eb744 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5eb744 | (unique, 0x100000fc, 8) = copy((ram, 0xcc3988, 8)) | (unique, 0x100000fc, 8) | (ram, 0xcc3988, 8) | inferred |
| 40 | 0x5eb748 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5eb748 | (register, 0x4048, 8) = phi((unique, 0x100000fc, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100000fc, 8), (register, 0x4048, 8) | inferred |
| 42 | 0x5eb748 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x22f00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x5eb748 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 44 | 0x5eb74c | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 45 | 0x5eb750 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x1000008b, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x1000008b, 8) | inferred |
| 46 | 0x5eb750 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 47 | 0x5eb750 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x138, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x138, 8) | inferred |
| 48 | 0x5eb754 | if ((register, 0x108, 1)) goto (ram, 0x5eb748, 1) |  | (ram, 0x5eb748, 1), (register, 0x108, 1) | inferred |
| 49 | 0x5eb760 | (ram, 0x32ef30, 8)((register, 0x4000, 8), (unique, 0x10000043, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000043, 8),... | inferred |
| 50 | 0x5eb760 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x5eb760 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x88, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x88, 4) | inferred |
| 52 | 0x5eb760 | (ram, 0xcc38b8, 8) = copy((ram, 0xcc38b8, 8)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8) | inferred |
| 53 | 0x5eb760 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x88, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x88, 4) | inferred |
| 54 | 0x5eb760 | (ram, 0xcc3988, 8) = copy((ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8) | inferred |
| 55 | 0x5eb760 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x88, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x88, 4) | inferred |
| 56 | 0x5eb760 | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |
| 57 | 0x5eb760 | (unique, 0x10000043, 8) = copy((const, 0x850578, 8)) | (unique, 0x10000043, 8) | (const, 0x850578, 8) | inferred |
| 58 | 0x5eb770 | (ram, 0x32ef30, 8)((register, 0x4000, 8), (unique, 0x1000004b, 8), (register, 0x4010, 4), (register, 0x4018, 4), (const, 0x0, 4)) |  | (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8),... | inferred |
| 59 | 0x5eb770 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x5eb770 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x94, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x94, 4) | inferred |
| 61 | 0x5eb770 | (ram, 0xcc38b8, 8) = copy((ram, 0xcc38b8, 8)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8) | inferred |
| 62 | 0x5eb770 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x94, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x94, 4) | inferred |
| 63 | 0x5eb770 | (ram, 0xcc3988, 8) = copy((ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8) | inferred |
| 64 | 0x5eb770 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x94, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x94, 4) | inferred |
| 65 | 0x5eb770 | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |
| 66 | 0x5eb770 | (unique, 0x1000004b, 8) = copy((const, 0x850578, 8)) | (unique, 0x1000004b, 8) | (const, 0x850578, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb6d4\n0x5eb6e8"]
    BB1["Block 1\n0x5eb704\n0x5eb704"]
    BB2["Block 2\n0x5eb6ec\n0x5eb6ec"]
    BB3["Block 3\n0x5eb6f0\n0x5eb6fc"]
    BB4["Block 4\n0x5eb708\n0x5eb714"]
    BB5["Block 5\n0x5eb730\n0x5eb730"]
    BB6["Block 6\n0x5eb718\n0x5eb718"]
    BB7["Block 7\n0x5eb71c\n0x5eb728"]
    BB8["Block 8\n0x5eb734\n0x5eb740"]
    BB9["Block 9\n0x5eb744\n0x5eb744"]
    BB10["Block 10\n0x5eb748\n0x5eb754"]
    BB11["Block 11\n0x5eb758\n0x5eb760"]
    BB12["Block 12\n0x5eb764\n0x5eb770"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb6d4 | 0x5eb6e8 | 0 | 2 |
| 1 | 0x5eb704 | 0x5eb704 | 1 | 1 |
| 2 | 0x5eb6ec | 0x5eb6ec | 1 | 1 |
| 3 | 0x5eb6f0 | 0x5eb6fc | 2 | 2 |
| 4 | 0x5eb708 | 0x5eb714 | 2 | 2 |
| 5 | 0x5eb730 | 0x5eb730 | 1 | 1 |
| 6 | 0x5eb718 | 0x5eb718 | 1 | 1 |
| 7 | 0x5eb71c | 0x5eb728 | 2 | 2 |
| 8 | 0x5eb734 | 0x5eb740 | 2 | 2 |
| 9 | 0x5eb744 | 0x5eb744 | 1 | 1 |
| 10 | 0x5eb748 | 0x5eb754 | 2 | 2 |
| 11 | 0x5eb758 | 0x5eb760 | 1 | 0 |
| 12 | 0x5eb764 | 0x5eb770 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb6d4\n0x5eb6eb"]
    BB1["Block 1\n0x5eb6ec\n0x5eb6ef"]
    BB2["Block 2\n0x5eb6f0\n0x5eb6ff"]
    BB3["Block 3\n0x5eb700\n0x5eb703"]
    BB4["Block 4\n0x5eb704\n0x5eb707"]
    BB5["Block 5\n0x5eb708\n0x5eb717"]
    BB6["Block 6\n0x5eb718\n0x5eb71b"]
    BB7["Block 7\n0x5eb71c\n0x5eb72b"]
    BB8["Block 8\n0x5eb72c\n0x5eb72f"]
    BB9["Block 9\n0x5eb730\n0x5eb733"]
    BB10["Block 10\n0x5eb734\n0x5eb743"]
    BB11["Block 11\n0x5eb744\n0x5eb747"]
    BB12["Block 12\n0x5eb748\n0x5eb757"]
    BB13["Block 13\n0x5eb758\n0x5eb75f"]
    BB14["Block 14\n0x5eb760\n0x5eb763"]
    BB15["Block 15\n0x5eb764\n0x5eb76f"]
    BB16["Block 16\n0x5eb770\n0x5eb773"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb6d4 | 0x5eb6eb | 6 |
| 1 | 0x5eb6ec | 0x5eb6ef | 1 |
| 2 | 0x5eb6f0 | 0x5eb6ff | 4 |
| 3 | 0x5eb700 | 0x5eb703 | 1 |
| 4 | 0x5eb704 | 0x5eb707 | 1 |
| 5 | 0x5eb708 | 0x5eb717 | 4 |
| 6 | 0x5eb718 | 0x5eb71b | 1 |
| 7 | 0x5eb71c | 0x5eb72b | 4 |
| 8 | 0x5eb72c | 0x5eb72f | 1 |
| 9 | 0x5eb730 | 0x5eb733 | 1 |
| 10 | 0x5eb734 | 0x5eb743 | 4 |
| 11 | 0x5eb744 | 0x5eb747 | 1 |
| 12 | 0x5eb748 | 0x5eb757 | 4 |
| 13 | 0x5eb758 | 0x5eb75f | 2 |
| 14 | 0x5eb760 | 0x5eb763 | 1 |
| 15 | 0x5eb764 | 0x5eb76f | 3 |
| 16 | 0x5eb770 | 0x5eb773 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pChar | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintNumMatrices["PrintNumMatrices"]
    sprintf_callee["sprintf"]
    PrintNumMatrices -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    PrintNumMatrices -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5eb760` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5eb770` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f98` | — | — | INDIRECTION | No | Yes |
| `0x8d2108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | PrintNumMatrices | — | DATA | Yes | Yes |
