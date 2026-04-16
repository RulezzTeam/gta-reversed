# Function: `AddNodeToList`

> **Qualified Name:** `CPathFind::AddNodeToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc83c` |
| **Signature** | `void AddNodeToList(CPathFind * this, CPathNode * pNode, Int32 Dist)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4dc83c` .. `0x4dc873` |

## Function Metadata

**Comment:**

pathfind.cpp:3072
DWARF DIE: 5955c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddNodeToList(CPathFind * this, CPathNode * pNode, Int32 Dist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dc83c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AddNodeToList(CPathFind * this, CPathNode * pNode, Int32 Dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* pathfind.cpp:3072
   DWARF DIE: 5955c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddNodeToList(CPathFind * this, CPathNode * pNode, Int32 Dist) */

void __thiscall CPathFind::AddNodeToList(CPathFind *this,CPathNode *pNode,Int32 Dist)

{
  CPathNode *pCVar1;
  
                    /* Unresolved local var: Int16 HashEntry@[???] */
  pCVar1 = (CPathNode *)(this->apHashTable + (Dist & 0x1ff));
  pNode->pNext = pCVar1->pNext;
  pNode->pPrevious = pCVar1;
  if (pCVar1->pNext != (CPathNode *)0x0) {
    pCVar1->pNext->pPrevious = pNode;
  }
  pCVar1->pNext = pNode;
  pNode->DistanceToTarget = (Int16)Dist;
  this->NodesOnListDuringPathfinding = this->NodesOnListDuringPathfinding + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc83c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 1 | `0x4dc840` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4dc844` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 3 | `0x4dc844` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dc844` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dc844` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4dc844` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 7 | `0x4dc848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4048, 8)` | Store value to memory address |
| 8 | `0x4dc848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 9 | `0x4dc848` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4dc848` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4dc84c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 12 | `0x4dc84c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4dc850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4dc850` | **CBRANCH** | `` | `(ram, 0x4dc858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4dc854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x4dc854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4dc858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x4dc858` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dc85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 20 | `0x4dc85c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4dc85c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4dc864` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x4dc864` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4568, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4dc868` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x4dc86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x4dc86c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4568, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4dc870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 83 | 64 |
| pNode | (register, 0x4008, 8) | ? | — | 25 | 78 | 53 |
| this | (register, 0x4000, 8) | ? | — | 71 | 80 | 9 |
| Dist | (register, 0x4010, 4) | ? | — | 0 | 55 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNode | CPathNode * | 1 |
| this | CPathFind * | 1 |
| Dist | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dc83c | — |
| block_1 | BlockNode | B1 | 0x4dc854 | — |
| block_2 | BlockNode | B2 | 0x4dc858 | — |
| stmt_0 | StmtNode | assignment | 0x4dc83c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x1ff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dc840 | 1 |
| expr_3 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4dc844 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dc844 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dc844 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dc844 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000011, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x4dc844 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000071, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4dc848 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4dc848 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dc848 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dc848 | 10 |
| expr_21 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4dc84c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dc84c | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dc850 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4dc850 | 14 |
| expr_29 | ExprNode | None (ram, 0x4dc858, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x4dc854 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dc854 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4dc858 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dc858 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4dc85c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dc85c | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dc85c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x16, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4dc864 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dc864 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4568, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dc868 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | store | 0x4dc86c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dc86c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4568, 8) | — | — |
| stmt_54 | StmtNode | return | 0x4dc870 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dc83c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1ff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1ff, 4) | inferred |
| 1 | 0x4dc840 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 2 | 0x4dc844 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 3 | 0x4dc844 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4dc844 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4dc844 | (unique, 0x10000071, 8) = ptradd((unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000011, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4dc844 | (register, 0x4040, 8) = cast((unique, 0x10000071, 8)) | (register, 0x4040, 8) | (unique, 0x10000071, 8) | inferred |
| 7 | 0x4dc848 | *((unique, 0x10000029, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4048, 8) | exact |
| 8 | 0x4dc848 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 9 | 0x4dc848 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4dc848 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4dc84c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 12 | 0x4dc84c | (unique, 0x10000039, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4dc850 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4dc850 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc858, 1) |  | (ram, 0x4dc858, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4dc854 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x4dc854 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4dc858 | *((unique, 0x10000041, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x4008, 8) | exact |
| 18 | 0x4dc858 | (unique, 0x10000041, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4dc85c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 20 | 0x4dc85c | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4dc85c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x16, 8) | inferred |
| 22 | 0x4dc864 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x4dc864 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4568, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4568, 8) | inferred |
| 24 | 0x4dc868 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 25 | 0x4dc86c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x4dc86c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4568, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4568, 8) | inferred |
| 27 | 0x4dc870 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc83c\n0x4dc850"]
    BB1["Block 1\n0x4dc854\n0x4dc854"]
    BB2["Block 2\n0x4dc858\n0x4dc870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc83c | 0x4dc850 | 0 | 2 |
| 1 | 0x4dc854 | 0x4dc854 | 1 | 1 |
| 2 | 0x4dc858 | 0x4dc870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc83c\n0x4dc853"]
    BB1["Block 1\n0x4dc854\n0x4dc857"]
    BB2["Block 2\n0x4dc858\n0x4dc873"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dc83c | 0x4dc853 | 6 |
| 1 | 0x4dc854 | 0x4dc857 | 1 |
| 2 | 0x4dc858 | 0x4dc873 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNode | CPathNode * |
| parameter | this | CPathFind * |
| parameter | Dist | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872200` | — | — | INDIRECTION | No | Yes |
| `0x8b6860` | — | — | DATA | No | Yes |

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

