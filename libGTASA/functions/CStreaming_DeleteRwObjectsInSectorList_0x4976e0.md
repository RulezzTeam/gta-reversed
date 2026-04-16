# Function: `DeleteRwObjectsInSectorList`

> **Qualified Name:** `CStreaming::DeleteRwObjectsInSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4976e0` |
| **Signature** | `void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x, Int32 y)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4976e0` .. `0x49775f` |

## Function Metadata

**Comment:**

streaming.cpp:3632
DWARF DIE: 48b449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4976e0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x, Int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LivesInThisNonOverlapSector @ 0x31ad30 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPtrList * | CPtrList
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: bool | bool
 */

/* streaming.cpp:3632
   DWARF DIE: 48b449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::DeleteRwObjectsInSectorList(CPtrList *list,Int32 x,Int32 y)

{
  CEntity *this;
  bool bVar1;
  CPtrNode *pCVar2;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar2 = list->m_pHead;
  do {
    if (pCVar2 == (CPtrNode *)0x0) {
      return;
    }
    while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      this = pCVar2->m_pVoid;
      pCVar2 = pCVar2->m_pNext;
      if (((x < 0) || (bVar1 = CEntity::LivesInThisNonOverlapSector(this,x,y), bVar1)) &&
         (((this->m_nFlags).field_0x1 & 0x24) == 0)) break;
      if (pCVar2 == (CPtrNode *)0x0) {
        return;
      }
    }
    (*(this->super_CPlaceable)._vptr_CPlaceable[9])(this);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4976f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 1 | `0x4976f4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x497700` | **INT_EQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x497700` | **CBRANCH** | `` | `(ram, 0x49774c, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 4 | `0x497700` | **MULTIEQUAL** | `(unique, 0x1000004a, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x497708` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 6 | `0x497708` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x497708` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48700, 8), (unique, 0x1000004a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x497708` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x497708` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49770c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x49770c` | **CBRANCH** | `` | `(ram, 0x497724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x49771c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ad30, 8), (unique, 0x48400, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 13 | `0x497720` | **CBRANCH** | `` | `(ram, 0x497730, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x497724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x497724` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x497724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000032, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x497728` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 18 | `0x49772c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x49772c` | **CBRANCH** | `` | `(ram, 0x497738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x497730` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x497730` | **CBRANCH** | `` | `(ram, 0x497708, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x497738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 23 | `0x497738` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x497738` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x497740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x497740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x497744` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x49775c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x49775c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 282 | 282 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 36 | 287 | 251 |
| y | (register, 0x4010, 4) | ? | — | 50 | 50 | 0 |
| x | (register, 0x4008, 4) | ? | — | 43 | 50 | 7 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 38 | 288 | 250 |
| pCVar2 | (unique, 0x1000004a, 8) | ? | — | 32 | 288 | 256 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 224 | 284 | 60 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 29 | 288 | 259 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| y | typedef Int32 sdword | 1 |
| x | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000004a, 8) | 0x497700 | INT_EQUAL@0x497700, MULTIEQUAL@0x497708 |
| pCVar2 | (register, 0x40b0, 8) | 0x497708 | PTRSUB@0x497708, PTRSUB@0x497708 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4976e0 | — |
| block_1 | BlockNode | B1 | 0x497700 | — |
| block_2 | BlockNode | B2 | 0x497708 | — |
| block_3 | BlockNode | B3 | 0x497710 | — |
| block_4 | BlockNode | B4 | 0x497724 | — |
| block_5 | BlockNode | B5 | 0x497738 | — |
| block_6 | BlockNode | B6 | 0x497730 | — |
| block_7 | BlockNode | B7 | 0x49774c | — |
| block_8 | BlockNode | B8 | 0x49774c | — |
| stmt_0 | StmtNode | load | 0x4976f4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4976f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x497700 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 1) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x497700 | 3 |
| expr_7 | ExprNode | None (ram, 0x49774c, 1), (unique, 0x10000052, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x497700 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40b0, 8), (unique, 0x48700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x497708 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_12 | StmtNode | load | 0x497708 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x497708 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x48700, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x497708 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x497708 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49770c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x49770c | 11 |
| expr_23 | ExprNode | None (ram, 0x497724, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | call | 0x49771c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31ad30, 8), (unique, 0x48400, 8), (register, 0x... | — | — |
| stmt_26 | StmtNode | branch | 0x497720 | 13 |
| expr_27 | ExprNode | None (ram, 0x497730, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x497724 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x497724 | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x497724 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000032, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x497728 | 17 |
| expr_35 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49772c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x49772c | 19 |
| expr_39 | ExprNode | None (ram, 0x497738, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x497730 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x497730 | 21 |
| expr_43 | ExprNode | None (ram, 0x497708, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x497738 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x497738 | 23 |
| expr_47 | ExprNode | (unique, 0x10000042, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x497738 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x497740 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x497740 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x497744 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | return | 0x49775c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x49775c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4976f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 1 | 0x4976f4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x497700 | (unique, 0x10000052, 1) = int_equal((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 1) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x497700 | if ((unique, 0x10000052, 1)) goto (ram, 0x49774c, 1) |  | (ram, 0x49774c, 1), (unique, 0x10000052, 1) | inferred |
| 4 | 0x497700 | (unique, 0x1000004a, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8)) | (unique, 0x1000004a, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8) | inferred |
| 5 | 0x497708 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 6 | 0x497708 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x497708 | (register, 0x40b0, 8) = phi((unique, 0x48700, 8), (unique, 0x1000004a, 8)) | (register, 0x40b0, 8) | (unique, 0x48700, 8), (unique, 0x1000004a, 8) | inferred |
| 8 | 0x497708 | (unique, 0x10000022, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x497708 | (unique, 0x48500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x49770c | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 11 | 0x49770c | if ((unique, 0x30c00, 1)) goto (ram, 0x497724, 1) |  | (ram, 0x497724, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x49771c | (register, 0x4000, 1) = (ram, 0x31ad30, 8)((unique, 0x48400, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x31ad30, 8), (unique, 0x48400, 8), (register, 0x4008, 4), (r... | inferred |
| 13 | 0x497720 | if ((register, 0x4000, 1)) goto (ram, 0x497730, 1) |  | (ram, 0x497730, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x497724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x497724 | (unique, 0x10000032, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0x10000032, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 16 | 0x497724 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000032, 8), (const, 0x1, 8) | inferred |
| 17 | 0x497728 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 18 | 0x49772c | (unique, 0x31500, 1) = int_equal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 19 | 0x49772c | if ((unique, 0x31500, 1)) goto (ram, 0x497738, 1) |  | (ram, 0x497738, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x497730 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 21 | 0x497730 | if ((unique, 0x31400, 1)) goto (ram, 0x497708, 1) |  | (ram, 0x497708, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x497738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 23 | 0x497738 | (unique, 0x10000042, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 24 | 0x497738 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 25 | 0x497740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x497740 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 27 | 0x497744 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 28 | 0x49775c | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x49775c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4976e0\n0x497700"]
    BB1["Block 1\n0x497700\n0x497700"]
    BB2["Block 2\n0x497708\n0x49770c"]
    BB3["Block 3\n0x497710\n0x497720"]
    BB4["Block 4\n0x497724\n0x49772c"]
    BB5["Block 5\n0x497738\n0x497748"]
    BB6["Block 6\n0x497730\n0x497730"]
    BB7["Block 7\n0x49774c\n0x49775c"]
    BB8["Block 8\n0x49774c\n0x49775c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4976e0 | 0x497700 | 0 | 1 |
| 1 | 0x497700 | 0x497700 | 2 | 2 |
| 2 | 0x497708 | 0x49770c | 2 | 2 |
| 3 | 0x497710 | 0x497720 | 1 | 2 |
| 4 | 0x497724 | 0x49772c | 2 | 2 |
| 5 | 0x497738 | 0x497748 | 1 | 1 |
| 6 | 0x497730 | 0x497730 | 2 | 2 |
| 7 | 0x49774c | 0x49775c | 1 | 0 |
| 8 | 0x49774c | 0x49775c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4976e0\n0x497703"]
    BB1["Block 1\n0x497704\n0x497707"]
    BB2["Block 2\n0x497708\n0x49770f"]
    BB3["Block 3\n0x497710\n0x497723"]
    BB4["Block 4\n0x497724\n0x49772f"]
    BB5["Block 5\n0x497730\n0x497733"]
    BB6["Block 6\n0x497734\n0x497737"]
    BB7["Block 7\n0x497738\n0x49774b"]
    BB8["Block 8\n0x49774c\n0x49775f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4976e0 | 0x497703 | 9 |
| 1 | 0x497704 | 0x497707 | 1 |
| 2 | 0x497708 | 0x49770f | 2 |
| 3 | 0x497710 | 0x497723 | 5 |
| 4 | 0x497724 | 0x49772f | 3 |
| 5 | 0x497730 | 0x497733 | 1 |
| 6 | 0x497734 | 0x497737 | 1 |
| 7 | 0x497738 | 0x49774b | 5 |
| 8 | 0x49774c | 0x49775f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | y | typedef Int32 sdword |
| parameter | x | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ad30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObjectsInSectorList["DeleteRwObjectsInSectorList"]
    LivesInThisNonOverlapSector_callee["LivesInThisNonOverlapSector"]
    DeleteRwObjectsInSectorList -->|"call"| LivesInThisNonOverlapSector_callee
    None_callee[""]
    DeleteRwObjectsInSectorList --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LivesInThisNonOverlapSector` | `CEntity` | `0x31ad30` | `0x49771c` | No | Yes | LivesInThisNonOverlapSector |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x497744` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b48` | — | — | INDIRECTION | No | Yes |
| `0x8b0508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::DeleteRwObjectsInSectorList | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

