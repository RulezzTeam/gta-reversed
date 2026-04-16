# Function: `AddBuildingBlockadeSectorList`

> **Qualified Name:** `CPedPath::AddBuildingBlockadeSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3468` |
| **Signature** | `void AddBuildingBlockadeSectorList(CPtrList * list, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CPedPath` |
| **Class** | `CPedPath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4e3468` .. `0x4e34cf` |

## Function Metadata

**Comment:**

pedpath.cpp:614
DWARF DIE: 5a2d3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3468
 * Qualified namespace: CPedPath
 * Class / struct (namespace): CPedPath
 * Signature: void AddBuildingBlockadeSectorList(CPtrList * list, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBuildingBlockade @ 0x4e3160 | CPedPath
 * TYPE: CPtrList * | CPtrList
 * TYPE: CVector * | CVector
 * TYPE: CPedPathNode[40] * | CPedPathNode[40
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 */

/* pedpath.cpp:614
   DWARF DIE: 5a2d3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedPath::AddBuildingBlockadeSectorList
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
      AddBuildingBlockade(pEntity,aNodes,pTopLeftPoint);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3478` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x4e3478` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e3484` | **INT_NOTEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4e3484` | **CBRANCH** | `` | `(ram, 0x4e34c0, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4e3484` | **MULTIEQUAL** | `(unique, 0x10000049, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e3484` | **MULTIEQUAL** | `(unique, 0x10000052, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique, 0x10000052, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e3490` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 7 | `0x4e3490` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x4e3490` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e3490` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e3498` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x4e3498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e349c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000052, 2)` | Integer inequality comparison (!=) |
| 13 | `0x4e34a0` | **CBRANCH** | `` | `(ram, 0x4e34bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e34a4` | **LOAD** | `(unique, 0x10000054, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x4e34a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e34a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4e34a8` | **CBRANCH** | `` | `(ram, 0x4e34bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4e34a8` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x1000005c, 8), (const, 0x1, 8)` | Bitwise AND |
| 19 | `0x4e34a8` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 20 | `0x4e34b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000052, 2)` | Store value to memory address |
| 21 | `0x4e34b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000052, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e34b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e34b8` | **CALL** | `` | `(ram, 0x4e3160, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 24 | `0x4e34b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e34c0` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000052, 2)` | Direct copy/assignment of a value |
| 26 | `0x4e34cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4e34cc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| list | (register, 0x4000, 8) | ? | — | 246 | 246 | 0 |
| pTopLeftPoint | (register, 0x4010, 8) | ? | — | 70 | 70 | 0 |
| aNodes | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |
| pEntity | (unique, 0x48400, 8) | ? | — | 35 | 251 | 216 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 37 | 252 | 215 |
| pCVar1 | (unique, 0x10000049, 8) | ? | — | 29 | 252 | 223 |
| pCVar1 | (register, 0x40a8, 8) | ? | — | 26 | 252 | 226 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| pTopLeftPoint | CVector * | 1 |
| aNodes | CPedPathNode[40] * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000049, 8) | 0x4e3484 | INT_NOTEQUAL@0x4e3484, PTRSUB@0x4e3490, PTRSUB@0x4e3490 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3468 | — |
| block_1 | BlockNode | B1 | 0x4e3484 | — |
| block_2 | BlockNode | B2 | 0x4e3490 | — |
| block_3 | BlockNode | B3 | 0x4e34a4 | — |
| block_4 | BlockNode | B4 | 0x4e34ac | — |
| block_5 | BlockNode | B5 | 0x4e34c0 | — |
| stmt_0 | StmtNode | load | 0x4e3478 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e3478 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e3484 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4e3484 | 3 |
| expr_7 | ExprNode | None (ram, 0x4e34c0, 1), (unique, 0x10000051, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e3484 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4e3484 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 2) (ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique,... | — | — |
| stmt_12 | StmtNode | load | 0x4e3490 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4e3490 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e3490 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e3490 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4e3498 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e3498 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e349c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000052, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x4e34a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4e34bc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4e34a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e34a4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e34a8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000015, 1), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4e34a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4e34bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e34a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000015, 1) (unique, 0x1000005c, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e34a8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4e34b4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000052, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e34b4 | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000052, 2), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e34b4 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4e34b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4e3160, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_48 | StmtNode | assignment | 0x4e34b8 | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e34c0 | 25 |
| expr_51 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000052, 2) | — | — |
| stmt_52 | StmtNode | return | 0x4e34cc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e34cc | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e3478 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x4e3478 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4e3484 | (unique, 0x10000051, 1) = int_notequal((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 1) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4e3484 | if ((unique, 0x10000051, 1)) goto (ram, 0x4e34c0, 1) |  | (ram, 0x4e34c0, 1), (unique, 0x10000051, 1) | inferred |
| 4 | 0x4e3484 | (unique, 0x10000049, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000049, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x4e3484 | (unique, 0x10000052, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique, 0x10000052, 2), (ram, 0xd18350, 2)) | (unique, 0x10000052, 2) | (ram, 0xd18350, 2), (unique, 0x10000052, 2), (unique, 0x10000052, 2... | inferred |
| 6 | 0x4e3490 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 7 | 0x4e3490 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x4e3490 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4e3490 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4e3498 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x4e3498 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 12 | 0x4e349c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000052, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000052, 2) | inferred |
| 13 | 0x4e34a0 | if ((register, 0x108, 1)) goto (ram, 0x4e34bc, 1) |  | (ram, 0x4e34bc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4e34a4 | (unique, 0x10000054, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000054, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x4e34a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 16 | 0x4e34a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000015, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000015, 1), (const, 0x0, 8) | inferred |
| 17 | 0x4e34a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e34bc, 1) |  | (ram, 0x4e34bc, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4e34a8 | (unique, 0x10000015, 1) = int_and((unique, 0x1000005c, 8), (const, 0x1, 8)) | (unique, 0x10000015, 1) | (unique, 0x1000005c, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4e34a8 | (unique, 0x1000005c, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8) | inferred |
| 20 | 0x4e34b4 | *((unique, 0xbe00, 8)) = (unique, 0x10000052, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000052, 2) | exact |
| 21 | 0x4e34b4 | (ram, 0xd18350, 2) = indirect((unique, 0x10000052, 2), (const, 0x44, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000052, 2), (const, 0x44, 4) | inferred |
| 22 | 0x4e34b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 23 | 0x4e34b8 | (ram, 0x4e3160, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4e3160, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (r... | inferred |
| 24 | 0x4e34b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x46, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x46, 4) | inferred |
| 25 | 0x4e34c0 | (ram, 0xd18350, 2) = copy((unique, 0x10000052, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000052, 2) | inferred |
| 26 | 0x4e34cc | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4e34cc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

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
    BB0["Block 0\n0x4e3468\n0x4e3484"]
    BB1["Block 1\n0x4e3484\n0x4e3484"]
    BB2["Block 2\n0x4e3490\n0x4e34a0"]
    BB3["Block 3\n0x4e34a4\n0x4e34a8"]
    BB4["Block 4\n0x4e34ac\n0x4e34b8"]
    BB5["Block 5\n0x4e34c0\n0x4e34cc"]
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
| 0 | 0x4e3468 | 0x4e3484 | 0 | 1 |
| 1 | 0x4e3484 | 0x4e3484 | 4 | 2 |
| 2 | 0x4e3490 | 0x4e34a0 | 1 | 2 |
| 3 | 0x4e34a4 | 0x4e34a8 | 1 | 2 |
| 4 | 0x4e34ac | 0x4e34b8 | 1 | 1 |
| 5 | 0x4e34c0 | 0x4e34cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3468\n0x4e3487"]
    BB1["Block 1\n0x4e3488\n0x4e348f"]
    BB2["Block 2\n0x4e3490\n0x4e34a3"]
    BB3["Block 3\n0x4e34a4\n0x4e34ab"]
    BB4["Block 4\n0x4e34ac\n0x4e34bb"]
    BB5["Block 5\n0x4e34bc\n0x4e34bf"]
    BB6["Block 6\n0x4e34c0\n0x4e34cf"]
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
| 0 | 0x4e3468 | 0x4e3487 | 8 |
| 1 | 0x4e3488 | 0x4e348f | 2 |
| 2 | 0x4e3490 | 0x4e34a3 | 5 |
| 3 | 0x4e34a4 | 0x4e34ab | 2 |
| 4 | 0x4e34ac | 0x4e34bb | 4 |
| 5 | 0x4e34bc | 0x4e34bf | 1 |
| 6 | 0x4e34c0 | 0x4e34cf | 4 |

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
| parameter | list | CPtrList * |
| parameter | pTopLeftPoint | CVector * |
| parameter | aNodes | CPedPathNode[40] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4e3160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBuildingBlockadeSectorList["AddBuildingBlockadeSectorList"]
    AddBuildingBlockade_callee["AddBuildingBlockade"]
    AddBuildingBlockadeSectorList -->|"call"| AddBuildingBlockade_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBuildingBlockade` | `CPedPath` | `0x4e3160` | `0x4e34b8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872498` | — | — | INDIRECTION | No | Yes |
| `0x8b7300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedPath::AddBuildingBlockadeSectorList | CPedPath | WRITE | Yes | Yes |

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

