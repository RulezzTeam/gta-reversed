# Function: `RemoveItem`

> **Qualified Name:** `List_c::RemoveItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d804` |
| **Signature** | `int32 RemoveItem(List_c * this, ListItem_c * item)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x53d804` .. `0x53d83f` |

## Function Metadata

**Comment:**

fxList.cpp:170
DWARF DIE: 77e49b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 RemoveItem(List_c * this, ListItem_c * item)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d804
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 RemoveItem(List_c * this, ListItem_c * item)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: List_c * | List_c
 * TYPE: int | int
 */

/* fxList.cpp:170
   DWARF DIE: 77e49b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 RemoveItem(List_c * this, ListItem_c * item) */

int32 __thiscall List_c::RemoveItem(List_c *this,ListItem_c *item)

{
  ListItem_c *pLVar1;
  ListItem_c *pLVar2;
  ListItem_c *pLVar3;
  int iVar4;
  
                    /* Unresolved local var: ListItem_c * nextItem@[???]
                       Unresolved local var: ListItem_c * prevItem@[???] */
  pLVar2 = item->m_prev;
  pLVar3 = item->m_next;
  pLVar1 = (ListItem_c *)&this->m_tail;
  if (pLVar3 != (ListItem_c *)0x0) {
    pLVar1 = pLVar3;
  }
  pLVar1->m_prev = pLVar2;
  if (pLVar2 == (ListItem_c *)0x0) {
    this->m_head = item->m_next;
  }
  else {
    pLVar2->m_next = pLVar3;
  }
  iVar4 = this->m_numItems;
  this->m_numItems = iVar4 + -1;
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d804` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x53d804` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x53d804` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53d804` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53d80c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x53d810` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x53d810` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x53d810` | **COPY** | `(unique, 0x10000055, 8)` | `(unique, 0x10000065, 8)` | Direct copy/assignment of a value |
| 9 | `0x53d810` | **COPY** | `(unique, 0x1000005d, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 10 | `0x53d810` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x53d814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000025, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 12 | `0x53d814` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53d818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x53d818` | **CBRANCH** | `` | `(ram, 0x53d824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53d81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 16 | `0x53d81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53d820` | **BRANCH** | `` | `(ram, 0x53d82c, 1)` | Unconditional jump to target address |
| 18 | `0x53d824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x53d824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53d828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x53d828` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53d82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x53d82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53d830` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x53d834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 26 | `0x53d834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53d83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x53d83c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| item | (register, 0x4008, 8) | ? | — | 61 | 66 | 5 |
| pLVar1 | (unique, 0x3b500, 8) | ? | — | 50 | 64 | 14 |
| pLVar1 | (unique, 0x10000055, 8) | ? | — | 50 | 70 | 20 |
| pLVar1 | (unique, 0x1000005d, 8) | ? | — | 50 | 71 | 21 |
| this | (register, 0x4000, 8) | ? | — | 63 | 69 | 6 |
| pLVar3 | (unique, 0x48700, 8) | ? | — | 3 | 71 | 68 |
| pLVar2 | (unique, 0x48400, 8) | ? | — | 1 | 65 | 64 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 35 | 51 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| item | ListItem_c * | 1 |
| this | List_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (unique, 0x3b500, 8) | 0x53d810 | PTRSUB@0x53d814 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d804 | — |
| block_1 | BlockNode | B1 | 0x53d810 | — |
| block_2 | BlockNode | B2 | 0x53d810 | — |
| block_3 | BlockNode | B3 | 0x53d824 | — |
| block_4 | BlockNode | B4 | 0x53d81c | — |
| block_5 | BlockNode | B5 | 0x53d82c | — |
| stmt_0 | StmtNode | load | 0x53d804 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53d804 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d804 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d804 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d808 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53d80c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x53d810 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d810 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53d810 | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000065, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d810 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x48700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53d810 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53d814 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000025, 8), (unique, 0x48400, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d814 | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d818 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x53d818 | 14 |
| expr_29 | ExprNode | None (ram, 0x53d824, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x53d81c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d81c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x53d820 | 17 |
| expr_35 | ExprNode | None (ram, 0x53d82c, 1) | — | — |
| stmt_36 | StmtNode | load | 0x53d824 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53d824 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x53d828 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d828 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x53d82c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d82c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d830 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | store | 0x53d834 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d834 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | return | 0x53d83c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d83c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d804 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x53d804 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x53d804 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53d804 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x53d808 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x53d80c | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53d810 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x53d810 | (unique, 0x3b500, 8) = phi((unique, 0x10000055, 8), (unique, 0x1000005d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | inferred |
| 8 | 0x53d810 | (unique, 0x10000055, 8) = copy((unique, 0x10000065, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000065, 8) | inferred |
| 9 | 0x53d810 | (unique, 0x1000005d, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000005d, 8) | (unique, 0x48700, 8) | inferred |
| 10 | 0x53d810 | (unique, 0x10000065, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000065, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x53d814 | *((unique, 0x10000025, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000025, 8), (unique, 0x48400, 8) | exact |
| 12 | 0x53d814 | (unique, 0x10000025, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53d818 | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53d818 | if ((unique, 0x31600, 1)) goto (ram, 0x53d824, 1) |  | (ram, 0x53d824, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x53d81c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 16 | 0x53d81c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 17 | 0x53d820 | branch((ram, 0x53d82c, 1)) |  | (ram, 0x53d82c, 1) | inferred |
| 18 | 0x53d824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x53d824 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53d828 | *((unique, 0x1000003d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x4040, 8) | exact |
| 21 | 0x53d828 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x53d82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x53d82c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x53d830 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 25 | 0x53d834 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 26 | 0x53d834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x53d83c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x53d83c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53d804\n0x53d810"]
    BB1["Block 1\n0x53d810\n0x53d810"]
    BB2["Block 2\n0x53d810\n0x53d818"]
    BB3["Block 3\n0x53d824\n0x53d828"]
    BB4["Block 4\n0x53d81c\n0x53d820"]
    BB5["Block 5\n0x53d82c\n0x53d83c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d804 | 0x53d810 | 0 | 2 |
| 1 | 0x53d810 | 0x53d810 | 1 | 1 |
| 2 | 0x53d810 | 0x53d818 | 2 | 2 |
| 3 | 0x53d824 | 0x53d828 | 1 | 1 |
| 4 | 0x53d81c | 0x53d820 | 1 | 1 |
| 5 | 0x53d82c | 0x53d83c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53d804\n0x53d81b"]
    BB1["Block 1\n0x53d81c\n0x53d823"]
    BB2["Block 2\n0x53d824\n0x53d82b"]
    BB3["Block 3\n0x53d82c\n0x53d83f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d804 | 0x53d81b | 6 |
| 1 | 0x53d81c | 0x53d823 | 2 |
| 2 | 0x53d824 | 0x53d82b | 2 |
| 3 | 0x53d82c | 0x53d83f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | item | ListItem_c * |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000025, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveItem["RemoveItem"]
    RemoveItem_caller["RemoveItem"]
    RemoveItem_caller --> RemoveItem
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420e0` | — | — | DATA | No | Yes |
| `0x32206c` | List_c::RemoveItem | List_c | COMPUTED_CALL | Yes | Yes |
| `0x873c00` | — | — | INDIRECTION | No | Yes |
| `0x8bd6b0` | — | — | DATA | No | Yes |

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

