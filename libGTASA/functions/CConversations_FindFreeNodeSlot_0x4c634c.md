# Function: `FindFreeNodeSlot`

> **Qualified Name:** `CConversations::FindFreeNodeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c634c` |
| **Signature** | `Int32 FindFreeNodeSlot(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4c634c` .. `0x4c6383` |

## Function Metadata

**Comment:**

conversations.cpp:555
DWARF DIE: 5294f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c634c
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: Int32 FindFreeNodeSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CConversationNode * | CConversationNode
 */

/* conversations.cpp:555
   DWARF DIE: 5294f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CConversations::FindFreeNodeSlot(void)

{
  bool bVar1;
  long lVar2;
  CConversationNode *pCVar3;
  
  pCVar3 = m_aNodes;
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
    if (pCVar3->m_Name[0] == '\0') {
      pCVar3->m_Name[0] = 'X';
      pCVar3->m_Name[1] = '\0';
      return (Int32)lVar2;
    }
    pCVar3 = pCVar3 + 1;
    bVar1 = lVar2 < 0x31;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6350` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c6354` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4c6354` | **COPY** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x4c6358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 4 | `0x4c6358` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4c6358` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4c6358` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c635c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x4c635c` | **CBRANCH** | `` | `(ram, 0x4c6378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c6364` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x4c6368` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4c636c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Signed integer less-than (<) |
| 12 | `0x4c636c` | **CBRANCH** | `` | `(ram, 0x4c6358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c636c` | **COPY** | `(unique, 0x10000048, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x4c6374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x4c6374` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c637c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x58, 1)` | Store value to memory address |
| 17 | `0x4c637c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c637c` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4c637c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c637c` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4c637c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x4c6380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x4c6380` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000040, 8) | ? | — | 64 | 82 | 18 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 64 | 83 | 19 |
| lVar2 | (register, 0x4000, 8) | ? | — | 22 | 64 | 42 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 33 | 34 | 1 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 65 | 75 | 10 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 65 | 79 | 14 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 2 | 65 | 63 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x4c6358 | SUBPIECE@0x4c6380, INT_ADD@0x4c6364, INT_SLESS@0x4c636c |
| pCVar3 | (register, 0x4040, 8) | 0x4c6358 | PTRSUB@0x4c6358, PTRSUB@0x4c637c, PTRSUB@0x4c637c, PTRADD@0x4c6368 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c634c | — |
| block_1 | BlockNode | B1 | 0x4c6358 | — |
| block_2 | BlockNode | B2 | 0x4c6378 | — |
| block_3 | BlockNode | B3 | 0x4c6360 | — |
| block_4 | BlockNode | B4 | 0x4c6370 | — |
| stmt_0 | StmtNode | assignment | 0x4c6350 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c6354 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c6354 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c6358 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c6358 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000040, 8), (unique, 0x10000048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c6358 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6358 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c635c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4c635c | 8 |
| expr_17 | ExprNode | None (ram, 0x4c6378, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c6364 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c6368 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c636c | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4c636c | 12 |
| expr_25 | ExprNode | None (ram, 0x4c6358, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c636c | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | return | 0x4c6374 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c6374 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x4c637c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x58, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c637c | 17 |
| expr_35 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c637c | 18 |
| expr_37 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x4c637c | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c637c | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | store | 0x4c637c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x4c6380 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c6380 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6350 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 1 | 0x4c6354 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4c6354 | (unique, 0x10000040, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x4c6358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 4 | 0x4c6358 | (register, 0x4000, 8) = phi((unique, 0x10000040, 8), (unique, 0x10000048, 8)) | (register, 0x4000, 8) | (unique, 0x10000040, 8), (unique, 0x10000048, 8) | inferred |
| 5 | 0x4c6358 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c6358 | (unique, 0x10000008, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4c635c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4c635c | if ((unique, 0x31500, 1)) goto (ram, 0x4c6378, 1) |  | (ram, 0x4c6378, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4c6364 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 10 | 0x4c6368 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4c636c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x2400, 1) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 12 | 0x4c636c | if ((unique, 0x2400, 1)) goto (ram, 0x4c6358, 1) |  | (ram, 0x4c6358, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x4c636c | (unique, 0x10000048, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000048, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4c6374 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x4c6374 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x4c637c | *((unique, 0x10000028, 8)) = (const, 0x58, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x58, 1) | exact |
| 17 | 0x4c637c | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c637c | (unique, 0x10000028, 8) = ptradd((unique, 0x10000020, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4c637c | (unique, 0x10000030, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4c637c | (unique, 0x10000038, 8) = ptradd((unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4c637c | *((unique, 0x10000038, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | exact |
| 22 | 0x4c6380 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x4c6380 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c634c\n0x4c6354"]
    BB1["Block 1\n0x4c6358\n0x4c635c"]
    BB2["Block 2\n0x4c6378\n0x4c6380"]
    BB3["Block 3\n0x4c6360\n0x4c636c"]
    BB4["Block 4\n0x4c6370\n0x4c6374"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c634c | 0x4c6354 | 0 | 1 |
| 1 | 0x4c6358 | 0x4c635c | 2 | 2 |
| 2 | 0x4c6378 | 0x4c6380 | 1 | 0 |
| 3 | 0x4c6360 | 0x4c636c | 1 | 2 |
| 4 | 0x4c6370 | 0x4c6374 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c634c\n0x4c6357"]
    BB1["Block 1\n0x4c6358\n0x4c635f"]
    BB2["Block 2\n0x4c6360\n0x4c636f"]
    BB3["Block 3\n0x4c6370\n0x4c6377"]
    BB4["Block 4\n0x4c6378\n0x4c6383"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c634c | 0x4c6357 | 3 |
| 1 | 0x4c6358 | 0x4c635f | 2 |
| 2 | 0x4c6360 | 0x4c636f | 4 |
| 3 | 0x4c6370 | 0x4c6377 | 2 |
| 4 | 0x4c6378 | 0x4c6383 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a60` | — | — | INDIRECTION | No | Yes |
| `0x8b4790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CConversations::FindFreeNodeSlot | CConversations | DATA | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

