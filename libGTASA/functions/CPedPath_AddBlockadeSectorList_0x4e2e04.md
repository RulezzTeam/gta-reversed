# Function: `AddBlockadeSectorList`

> **Qualified Name:** `CPedPath::AddBlockadeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2e04` |
| **Signature** | `void AddBlockadeSectorList(CPtrList * list, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CPedPath` |
| **Class** | `CPedPath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4e2e04` .. `0x4e2e6b` |

## Function Metadata

**Comment:**

pedpath.cpp:522
DWARF DIE: 5a1dc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e2e04
 * Qualified namespace: CPedPath
 * Class / struct (namespace): CPedPath
 * Signature: void AddBlockadeSectorList(CPtrList * list, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBlockade @ 0x4e2e6c | CPedPath
 * TYPE: CPedPathNode[40] * | CPedPathNode[40
 * TYPE: CPtrList * | CPtrList
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CVector * | CVector
 */

/* pedpath.cpp:522
   DWARF DIE: 5a1dc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedPath::AddBlockadeSectorList
               (CPtrList *list,CPedPathNode (*aNodes) [40],CVector *pTopLeftPoint)

{
  CEntity *pEntity;
  CPtrNode *pCVar1;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar1 = list->m_pHead;
  while (pCVar1 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
    pEntity = pCVar1->m_pVoid;
    pCVar1 = pCVar1->m_pNext;
    if ((pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
       (((ulong)pEntity->m_nFlags & 1) != 0)) {
      pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode;
      AddBlockade(pEntity,aNodes,pTopLeftPoint);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2e14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x4e2e14` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e2e20` | **INT_NOTEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4e2e20` | **CBRANCH** | `` | `(ram, 0x4e2e5c, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4e2e20` | **MULTIEQUAL** | `(unique, 0x10000049, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e2e20` | **MULTIEQUAL** | `(unique, 0x10000052, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique, 0x10000052, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e2e2c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 7 | `0x4e2e2c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x4e2e2c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e2e2c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e2e34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x4e2e34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e2e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000052, 2)` | Integer inequality comparison (!=) |
| 13 | `0x4e2e3c` | **CBRANCH** | `` | `(ram, 0x4e2e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e2e40` | **LOAD** | `(unique, 0x10000054, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x4e2e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e2e44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4e2e44` | **CBRANCH** | `` | `(ram, 0x4e2e58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4e2e44` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x1000005c, 8), (const, 0x1, 8)` | Bitwise AND |
| 19 | `0x4e2e44` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 20 | `0x4e2e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000052, 2)` | Store value to memory address |
| 21 | `0x4e2e50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000052, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e2e50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e2e54` | **CALL** | `` | `(ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 24 | `0x4e2e54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e2e5c` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000052, 2)` | Direct copy/assignment of a value |
| 26 | `0x4e2e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4e2e68` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aNodes | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |
| list | (register, 0x4000, 8) | ? | — | 246 | 246 | 0 |
| pEntity | (unique, 0x48400, 8) | ? | — | 35 | 251 | 216 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 37 | 252 | 215 |
| pCVar1 | (unique, 0x10000049, 8) | ? | — | 29 | 252 | 223 |
| pCVar1 | (register, 0x40a8, 8) | ? | — | 26 | 252 | 226 |
| pTopLeftPoint | (register, 0x4010, 8) | ? | — | 70 | 70 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aNodes | CPedPathNode[40] * | 1 |
| list | CPtrList * | 1 |
| pTopLeftPoint | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000049, 8) | 0x4e2e20 | INT_NOTEQUAL@0x4e2e20, PTRSUB@0x4e2e2c, PTRSUB@0x4e2e2c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e2e04 | — |
| block_1 | BlockNode | B1 | 0x4e2e20 | — |
| block_2 | BlockNode | B2 | 0x4e2e2c | — |
| block_3 | BlockNode | B3 | 0x4e2e40 | — |
| block_4 | BlockNode | B4 | 0x4e2e48 | — |
| block_5 | BlockNode | B5 | 0x4e2e5c | — |
| stmt_0 | StmtNode | load | 0x4e2e14 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e2e14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e2e20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4e2e20 | 3 |
| expr_7 | ExprNode | None (ram, 0x4e2e5c, 1), (unique, 0x10000051, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e2e20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4e2e20 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 2) (ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique,... | — | — |
| stmt_12 | StmtNode | load | 0x4e2e2c | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4e2e2c | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e2e2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e2e2c | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4e2e34 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e2e34 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e2e38 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000052, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x4e2e3c | 13 |
| expr_27 | ExprNode | None (ram, 0x4e2e58, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4e2e40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e2e40 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e2e44 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000015, 1), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4e2e44 | 17 |
| expr_35 | ExprNode | None (ram, 0x4e2e58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e2e44 | 18 |
| expr_37 | ExprNode | (unique, 0x10000015, 1) (unique, 0x1000005c, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e2e44 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4e2e50 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000052, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e2e50 | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000052, 2), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e2e50 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4e2e54 | 23 |
| expr_47 | ExprNode | None (ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_48 | StmtNode | assignment | 0x4e2e54 | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e2e5c | 25 |
| expr_51 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000052, 2) | — | — |
| stmt_52 | StmtNode | return | 0x4e2e68 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e2e68 | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e2e14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x4e2e14 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4e2e20 | (unique, 0x10000051, 1) = int_notequal((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 1) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4e2e20 | if ((unique, 0x10000051, 1)) goto (ram, 0x4e2e5c, 1) |  | (ram, 0x4e2e5c, 1), (unique, 0x10000051, 1) | inferred |
| 4 | 0x4e2e20 | (unique, 0x10000049, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000049, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x4e2e20 | (unique, 0x10000052, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique, 0x10000052, 2), (ram, 0xd18350, 2)) | (unique, 0x10000052, 2) | (ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique, 0x10000052, 2... | inferred |
| 6 | 0x4e2e2c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 7 | 0x4e2e2c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x4e2e2c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4e2e2c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4e2e34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x4e2e34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 12 | 0x4e2e38 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000052, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000052, 2) | inferred |
| 13 | 0x4e2e3c | if ((register, 0x108, 1)) goto (ram, 0x4e2e58, 1) |  | (ram, 0x4e2e58, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4e2e40 | (unique, 0x10000054, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000054, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x4e2e40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 16 | 0x4e2e44 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000015, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000015, 1), (const, 0x0, 8) | inferred |
| 17 | 0x4e2e44 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e2e58, 1) |  | (ram, 0x4e2e58, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4e2e44 | (unique, 0x10000015, 1) = int_and((unique, 0x1000005c, 8), (const, 0x1, 8)) | (unique, 0x10000015, 1) | (unique, 0x1000005c, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4e2e44 | (unique, 0x1000005c, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8) | inferred |
| 20 | 0x4e2e50 | *((unique, 0xbe00, 8)) = (unique, 0x10000052, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000052, 2) | exact |
| 21 | 0x4e2e50 | (ram, 0xd18350, 2) = indirect((unique, 0x10000052, 2), (const, 0x44, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000052, 2), (const, 0x44, 4) | inferred |
| 22 | 0x4e2e50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 23 | 0x4e2e54 | (ram, 0x4e2e6c, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (r... | inferred |
| 24 | 0x4e2e54 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x46, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x46, 4) | inferred |
| 25 | 0x4e2e5c | (ram, 0xd18350, 2) = copy((unique, 0x10000052, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000052, 2) | inferred |
| 26 | 0x4e2e68 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4e2e68 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2e04\n0x4e2e20"]
    BB1["Block 1\n0x4e2e20\n0x4e2e20"]
    BB2["Block 2\n0x4e2e2c\n0x4e2e3c"]
    BB3["Block 3\n0x4e2e40\n0x4e2e44"]
    BB4["Block 4\n0x4e2e48\n0x4e2e54"]
    BB5["Block 5\n0x4e2e5c\n0x4e2e68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2e04 | 0x4e2e20 | 0 | 1 |
| 1 | 0x4e2e20 | 0x4e2e20 | 4 | 2 |
| 2 | 0x4e2e2c | 0x4e2e3c | 1 | 2 |
| 3 | 0x4e2e40 | 0x4e2e44 | 1 | 2 |
| 4 | 0x4e2e48 | 0x4e2e54 | 1 | 1 |
| 5 | 0x4e2e5c | 0x4e2e68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2e04\n0x4e2e23"]
    BB1["Block 1\n0x4e2e24\n0x4e2e2b"]
    BB2["Block 2\n0x4e2e2c\n0x4e2e3f"]
    BB3["Block 3\n0x4e2e40\n0x4e2e47"]
    BB4["Block 4\n0x4e2e48\n0x4e2e57"]
    BB5["Block 5\n0x4e2e58\n0x4e2e5b"]
    BB6["Block 6\n0x4e2e5c\n0x4e2e6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e2e04 | 0x4e2e23 | 8 |
| 1 | 0x4e2e24 | 0x4e2e2b | 2 |
| 2 | 0x4e2e2c | 0x4e2e3f | 5 |
| 3 | 0x4e2e40 | 0x4e2e47 | 2 |
| 4 | 0x4e2e48 | 0x4e2e57 | 4 |
| 5 | 0x4e2e58 | 0x4e2e5b | 1 |
| 6 | 0x4e2e5c | 0x4e2e6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aNodes | CPedPathNode[40] * |
| parameter | list | CPtrList * |
| parameter | pTopLeftPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4e2e6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBlockadeSectorList["AddBlockadeSectorList"]
    AddBlockade_callee["AddBlockade"]
    AddBlockadeSectorList -->|"call"| AddBlockade_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBlockade` | `CPedPath` | `0x4e2e6c` | `0x4e2e54` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872480` | — | — | INDIRECTION | No | Yes |
| `0x8b7258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedPath::AddBlockadeSectorList | CPedPath | WRITE | Yes | Yes |

## Class Context: `CPedPath`

```mermaid
classDiagram
    class CPedPath {
        undefined ?
        CalcPedRoute()
        AddBlockadeSectorList()
        AddBlockade()
        AddBuildingBlockade()
        AddBuildingBlockadeSectorList()
    }
    note "No inheritance relations found"
```

