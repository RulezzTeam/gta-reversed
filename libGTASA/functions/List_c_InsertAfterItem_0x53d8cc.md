# Function: `InsertAfterItem`

> **Qualified Name:** `List_c::InsertAfterItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d8cc` |
| **Signature** | `int32 InsertAfterItem(List_c * this, ListItem_c * item, ListItem_c * here)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x53d8cc` .. `0x53d917` |

## Function Metadata

**Comment:**

fxList.cpp:411
DWARF DIE: 77e5b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 InsertAfterItem(List_c * this, ListItem_c * item, ListItem_c * here)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d8cc
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 InsertAfterItem(List_c * this, ListItem_c * item, ListItem_c * here)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: List_c * | List_c
 * TYPE: int | int
 */

/* fxList.cpp:411
   DWARF DIE: 77e5b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 InsertAfterItem(List_c * this, ListItem_c * item, ListItem_c *
   here) */

int32 __thiscall List_c::InsertAfterItem(List_c *this,ListItem_c *item,ListItem_c *here)

{
  int iVar1;
  ListItem_c *pLVar2;
  List_c *pLVar3;
  ListItem_c *pLVar4;
  
                    /* Unresolved local var: ListItem_c * itemPtr@[DW_OP_breg0(x0): 0] */
  pLVar3 = this;
  do {
    pLVar2 = pLVar3->m_head;
    if (pLVar2 == here) break;
    pLVar3 = (List_c *)&pLVar2->m_next;
  } while (pLVar2 != (ListItem_c *)0x0);
  if (pLVar2 != (ListItem_c *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: ListItem_c * nextItem@[???] */
    pLVar4 = pLVar2->m_next;
    pLVar2->m_next = item;
    item->m_prev = pLVar2;
    item->m_next = pLVar4;
    if (pLVar4 == (ListItem_c *)0x0) {
      pLVar4 = (ListItem_c *)&this->m_tail;
    }
    pLVar4->m_prev = item;
  }
  iVar1 = this->m_numItems;
  this->m_numItems = iVar1 + 1;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d8cc` | **COPY** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x53d8d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 2 | `0x53d8d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000072, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x53d8d0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d8d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 5 | `0x53d8d8` | **CBRANCH** | `` | `(ram, 0x53d8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53d8dc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53d8dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 8 | `0x53d8e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x53d8e0` | **CBRANCH** | `` | `(ram, 0x53d8d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x53d8e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x53d8e4` | **CBRANCH** | `` | `(ram, 0x53d904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53d8e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x53d8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53d8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53d8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x53d8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53d8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x53d8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 19 | `0x53d8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 20 | `0x53d8f8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53d8f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53d8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x53d8fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x53d8fc` | **COPY** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 25 | `0x53d8fc` | **COPY** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000082, 8)` | Direct copy/assignment of a value |
| 26 | `0x53d8fc` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x53d900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x4008, 8)` | Store value to memory address |
| 28 | `0x53d900` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53d904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x53d904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53d908` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x53d90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 33 | `0x53d90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53d914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x53d914` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar4 | (unique, 0x3b500, 8) | ? | — | 89 | 139 | 50 |
| pLVar4 | (unique, 0x10000062, 8) | ? | — | 89 | 142 | 53 |
| pLVar4 | (unique, 0x1000006a, 8) | ? | — | 89 | 143 | 54 |
| pLVar4 | (register, 0x4048, 8) | ? | — | 25 | 142 | 117 |
| item | (register, 0x4008, 8) | ? | — | 34 | 138 | 104 |
| pLVar3 | (unique, 0x23700, 8) | ? | — | 123 | 145 | 22 |
| pLVar3 | (unique, 0x10000072, 8) | ? | — | 123 | 144 | 21 |
| pLVar3 | (register, 0x4048, 8) | ? | — | 123 | 132 | 9 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 2 | 136 | 134 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 59 | 114 | 55 |
| here | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 135 | 144 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| item | ListItem_c * | 1 |
| here | ListItem_c * | 1 |
| this | List_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar4 | (unique, 0x3b500, 8) | 0x53d8fc | PTRSUB@0x53d900 |
| pLVar3 | (register, 0x4048, 8) | 0x53d8d0 | PTRSUB@0x53d8d0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d8cc | — |
| block_1 | BlockNode | B1 | 0x53d8d0 | — |
| block_2 | BlockNode | B2 | 0x53d8dc | — |
| block_3 | BlockNode | B3 | 0x53d8e4 | — |
| block_4 | BlockNode | B4 | 0x53d8e8 | — |
| block_5 | BlockNode | B5 | 0x53d8fc | — |
| block_6 | BlockNode | B6 | 0x53d8fc | — |
| block_7 | BlockNode | B7 | 0x53d904 | — |
| stmt_0 | StmtNode | assignment | 0x53d8cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53d8d0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d8d0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000072, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d8d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d8d4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53d8d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x53d8e4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53d8dc | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d8dc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53d8e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x53d8e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x53d8d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x53d8e4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x53d8e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x53d904, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x53d8e8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d8e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d8ec | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x53d8f0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d8f0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53d8f4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x53d8f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | store | 0x53d8f8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53d8f8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d8f8 | 21 |
| expr_43 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x53d8fc | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d8fc | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d8fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53d8fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000082, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d8fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | store | 0x53d900 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d900 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53d904 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53d904 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53d908 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x53d90c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53d90c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | return | 0x53d914 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53d914 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d8cc | (unique, 0x10000072, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x53d8d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 2 | 0x53d8d0 | (register, 0x4048, 8) = phi((unique, 0x10000072, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000072, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x53d8d0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53d8d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 5 | 0x53d8d8 | if ((register, 0x108, 1)) goto (ram, 0x53d8e4, 1) |  | (ram, 0x53d8e4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53d8dc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x53d8dc | (unique, 0x23700, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007a, 8) | inferred |
| 8 | 0x53d8e0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53d8e0 | if ((unique, 0x31400, 1)) goto (ram, 0x53d8d0, 1) |  | (ram, 0x53d8d0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x53d8e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53d8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x53d904, 1) |  | (ram, 0x53d904, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x53d8e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x53d8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x53d8ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x53d8f0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x53d8f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x53d8f4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53d8f8 | *((unique, 0x1000003a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x4040, 8) | exact |
| 19 | 0x53d8f8 | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 20 | 0x53d8f8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53d8f8 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 22 | 0x53d8fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x53d8fc | (unique, 0x3b500, 8) = phi((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 24 | 0x53d8fc | (unique, 0x10000062, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000062, 8) | (register, 0x4048, 8) | inferred |
| 25 | 0x53d8fc | (unique, 0x1000006a, 8) = copy((unique, 0x10000082, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000082, 8) | inferred |
| 26 | 0x53d8fc | (unique, 0x10000082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x53d900 | *((unique, 0x1000004a, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x4008, 8) | exact |
| 28 | 0x53d900 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x53d904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x53d904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x53d908 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 32 | 0x53d90c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 33 | 0x53d90c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x53d914 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x53d914 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53d8cc\n0x53d8cc"]
    BB1["Block 1\n0x53d8d0\n0x53d8d8"]
    BB2["Block 2\n0x53d8dc\n0x53d8e0"]
    BB3["Block 3\n0x53d8e4\n0x53d8e4"]
    BB4["Block 4\n0x53d8e8\n0x53d8fc"]
    BB5["Block 5\n0x53d8fc\n0x53d8fc"]
    BB6["Block 6\n0x53d8fc\n0x53d900"]
    BB7["Block 7\n0x53d904\n0x53d914"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d8cc | 0x53d8cc | 0 | 1 |
| 1 | 0x53d8d0 | 0x53d8d8 | 2 | 2 |
| 2 | 0x53d8dc | 0x53d8e0 | 1 | 2 |
| 3 | 0x53d8e4 | 0x53d8e4 | 2 | 2 |
| 4 | 0x53d8e8 | 0x53d8fc | 1 | 2 |
| 5 | 0x53d8fc | 0x53d8fc | 1 | 1 |
| 6 | 0x53d8fc | 0x53d900 | 2 | 1 |
| 7 | 0x53d904 | 0x53d914 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53d8cc\n0x53d8cf"]
    BB1["Block 1\n0x53d8d0\n0x53d8db"]
    BB2["Block 2\n0x53d8dc\n0x53d8e3"]
    BB3["Block 3\n0x53d8e4\n0x53d8e7"]
    BB4["Block 4\n0x53d8e8\n0x53d903"]
    BB5["Block 5\n0x53d904\n0x53d917"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d8cc | 0x53d8cf | 1 |
| 1 | 0x53d8d0 | 0x53d8db | 3 |
| 2 | 0x53d8dc | 0x53d8e3 | 2 |
| 3 | 0x53d8e4 | 0x53d8e7 | 1 |
| 4 | 0x53d8e8 | 0x53d903 | 7 |
| 5 | 0x53d904 | 0x53d917 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | item | ListItem_c * |
| parameter | here | ListItem_c * |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873c28` | — | — | INDIRECTION | No | Yes |
| `0x8bd728` | — | — | DATA | No | Yes |

## Class Context: `List_c`

```mermaid
classDiagram
    class List_c {
        ListItem_c * m_head
        ListItem_c * m_tail
        int32 m_numItems
        GetNumItems()
        RemoveHead()
        RemoveItem()
        ~List_c()
        GetItemOffset()
    }
    note "No inheritance relations found"
```

