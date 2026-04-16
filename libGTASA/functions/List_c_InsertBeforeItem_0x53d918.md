# Function: `InsertBeforeItem`

> **Qualified Name:** `List_c::InsertBeforeItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d918` |
| **Signature** | `int32 InsertBeforeItem(List_c * this, ListItem_c * item, ListItem_c * here)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x53d918` .. `0x53d963` |

## Function Metadata

**Comment:**

fxList.cpp:459
DWARF DIE: 77e625
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 InsertBeforeItem(List_c * this, ListItem_c * item, ListItem_c * here)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d918
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 InsertBeforeItem(List_c * this, ListItem_c * item, ListItem_c * here)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: List_c * | List_c
 * TYPE: int | int
 */

/* fxList.cpp:459
   DWARF DIE: 77e625
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 InsertBeforeItem(List_c * this, ListItem_c * item, ListItem_c *
   here) */

int32 __thiscall List_c::InsertBeforeItem(List_c *this,ListItem_c *item,ListItem_c *here)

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
                       Unresolved local var: ListItem_c * prevItem@[???] */
    pLVar4 = pLVar2->m_prev;
    pLVar2->m_prev = item;
    item->m_prev = pLVar4;
    item->m_next = pLVar2;
    pLVar3 = (List_c *)&pLVar4->m_next;
    if (pLVar4 == (ListItem_c *)0x0) {
      pLVar3 = this;
    }
    pLVar3->m_head = item;
  }
  iVar1 = this->m_numItems;
  this->m_numItems = iVar1 + 1;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d918` | **COPY** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x53d91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 2 | `0x53d91c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000072, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x53d91c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 5 | `0x53d924` | **CBRANCH** | `` | `(ram, 0x53d930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53d928` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53d928` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 8 | `0x53d92c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x53d92c` | **CBRANCH** | `` | `(ram, 0x53d91c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x53d930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x53d930` | **CBRANCH** | `` | `(ram, 0x53d950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53d934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 13 | `0x53d934` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53d938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x53d938` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53d93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4048, 8)` | Store value to memory address |
| 17 | `0x53d93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 18 | `0x53d93c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53d93c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53d940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53d944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x53d948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x53d948` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x53d948` | **COPY** | `(unique, 0x10000062, 8)` | `(unique, 0x10000082, 8)` | Direct copy/assignment of a value |
| 25 | `0x53d948` | **COPY** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x53d948` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x53d94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x4008, 8)` | Store value to memory address |
| 28 | `0x53d94c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53d950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x53d950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53d954` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x53d958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 33 | `0x53d958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53d960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x53d960` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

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
| pLVar4 | (register, 0x4048, 8) | ? | — | 25 | 139 | 114 |
| this | (register, 0x4000, 8) | ? | — | 137 | 142 | 5 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 59 | 113 | 54 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 2 | 133 | 131 |
| pLVar3 | (unique, 0x23700, 8) | ? | — | 122 | 143 | 21 |
| pLVar3 | (unique, 0x3b500, 8) | ? | — | 88 | 136 | 48 |
| pLVar3 | (unique, 0x10000062, 8) | ? | — | 88 | 140 | 52 |
| pLVar3 | (unique, 0x1000006a, 8) | ? | — | 88 | 141 | 53 |
| pLVar3 | (unique, 0x10000072, 8) | ? | — | 122 | 142 | 20 |
| pLVar3 | (register, 0x4048, 8) | ? | — | 122 | 130 | 8 |
| item | (register, 0x4008, 8) | ? | — | 27 | 135 | 108 |
| here | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |
| item | ListItem_c * | 1 |
| here | ListItem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar3 | (unique, 0x3b500, 8) | 0x53d948 | PTRSUB@0x53d94c |
| pLVar3 | (register, 0x4048, 8) | 0x53d91c | PTRSUB@0x53d91c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d918 | — |
| block_1 | BlockNode | B1 | 0x53d91c | — |
| block_2 | BlockNode | B2 | 0x53d928 | — |
| block_3 | BlockNode | B3 | 0x53d930 | — |
| block_4 | BlockNode | B4 | 0x53d934 | — |
| block_5 | BlockNode | B5 | 0x53d948 | — |
| block_6 | BlockNode | B6 | 0x53d948 | — |
| block_7 | BlockNode | B7 | 0x53d950 | — |
| stmt_0 | StmtNode | assignment | 0x53d918 | 0 |
| expr_1 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53d91c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d91c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000072, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d91c | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d920 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53d924 | 5 |
| expr_11 | ExprNode | None (ram, 0x53d930, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53d928 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d928 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53d92c | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x53d92c | 9 |
| expr_19 | ExprNode | None (ram, 0x53d91c, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x53d930 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x53d930 | 11 |
| expr_23 | ExprNode | None (ram, 0x53d950, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x53d934 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d934 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53d938 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53d938 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x53d93c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53d93c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53d93c | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53d93c | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53d940 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d944 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x53d948 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d948 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d948 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000082, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53d948 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d948 | 26 |
| expr_53 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | store | 0x53d94c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d94c | 28 |
| expr_57 | ExprNode | (unique, 0x10000042, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53d950 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53d950 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53d954 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x53d958 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53d958 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | return | 0x53d960 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53d960 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d918 | (unique, 0x10000072, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x53d91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 2 | 0x53d91c | (register, 0x4048, 8) = phi((unique, 0x10000072, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000072, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x53d91c | (unique, 0x10000012, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53d920 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 5 | 0x53d924 | if ((register, 0x108, 1)) goto (ram, 0x53d930, 1) |  | (ram, 0x53d930, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53d928 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x53d928 | (unique, 0x23700, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007a, 8) | inferred |
| 8 | 0x53d92c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53d92c | if ((unique, 0x31400, 1)) goto (ram, 0x53d91c, 1) |  | (ram, 0x53d91c, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x53d930 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53d930 | if ((unique, 0x31600, 1)) goto (ram, 0x53d950, 1) |  | (ram, 0x53d950, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x53d934 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 13 | 0x53d934 | (unique, 0x10000022, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53d938 | *((unique, 0x1000002a, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x4008, 8) | exact |
| 15 | 0x53d938 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x53d93c | *((unique, 0x10000032, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4048, 8) | exact |
| 17 | 0x53d93c | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 18 | 0x53d93c | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x53d93c | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53d940 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x53d944 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x53d948 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x53d948 | (unique, 0x3b500, 8) = phi((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 24 | 0x53d948 | (unique, 0x10000062, 8) = copy((unique, 0x10000082, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000082, 8) | inferred |
| 25 | 0x53d948 | (unique, 0x1000006a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x53d948 | (unique, 0x10000082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x53d94c | *((unique, 0x10000042, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x4008, 8) | exact |
| 28 | 0x53d94c | (unique, 0x10000042, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x53d950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x53d950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x53d954 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 32 | 0x53d958 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 33 | 0x53d958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x53d960 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x53d960 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53d918\n0x53d918"]
    BB1["Block 1\n0x53d91c\n0x53d924"]
    BB2["Block 2\n0x53d928\n0x53d92c"]
    BB3["Block 3\n0x53d930\n0x53d930"]
    BB4["Block 4\n0x53d934\n0x53d948"]
    BB5["Block 5\n0x53d948\n0x53d948"]
    BB6["Block 6\n0x53d948\n0x53d94c"]
    BB7["Block 7\n0x53d950\n0x53d960"]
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
| 0 | 0x53d918 | 0x53d918 | 0 | 1 |
| 1 | 0x53d91c | 0x53d924 | 2 | 2 |
| 2 | 0x53d928 | 0x53d92c | 1 | 2 |
| 3 | 0x53d930 | 0x53d930 | 2 | 2 |
| 4 | 0x53d934 | 0x53d948 | 1 | 2 |
| 5 | 0x53d948 | 0x53d948 | 1 | 1 |
| 6 | 0x53d948 | 0x53d94c | 2 | 1 |
| 7 | 0x53d950 | 0x53d960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53d918\n0x53d91b"]
    BB1["Block 1\n0x53d91c\n0x53d927"]
    BB2["Block 2\n0x53d928\n0x53d92f"]
    BB3["Block 3\n0x53d930\n0x53d933"]
    BB4["Block 4\n0x53d934\n0x53d94f"]
    BB5["Block 5\n0x53d950\n0x53d963"]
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
| 0 | 0x53d918 | 0x53d91b | 1 |
| 1 | 0x53d91c | 0x53d927 | 3 |
| 2 | 0x53d928 | 0x53d92f | 2 |
| 3 | 0x53d930 | 0x53d933 | 1 |
| 4 | 0x53d934 | 0x53d94f | 7 |
| 5 | 0x53d950 | 0x53d963 | 5 |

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
| parameter | this | List_c * |
| parameter | item | ListItem_c * |
| parameter | here | ListItem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873c30` | — | — | INDIRECTION | No | Yes |
| `0x8bd740` | — | — | DATA | No | Yes |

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

