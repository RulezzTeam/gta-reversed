# Function: `RemoveHead`

> **Qualified Name:** `List_c::RemoveHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d840` |
| **Signature** | `ListItem_c * RemoveHead(List_c * this)` |
| **Return Type** | `ListItem_c *` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x53d840` .. `0x53d883` |

## Function Metadata

**Comment:**

fxList.cpp:291
DWARF DIE: 77e4eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: ListItem_c * RemoveHead(List_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d840
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: ListItem_c * RemoveHead(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: List_c * | List_c
 */

/* fxList.cpp:291
   DWARF DIE: 77e4eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: ListItem_c * RemoveHead(List_c * this) */

ListItem_c * __thiscall List_c::RemoveHead(List_c *this)

{
  ListItem_c *pLVar1;
  List_c *pLVar2;
  
                    /* Unresolved local var: ListItem_c * returnPtr@[???] */
  pLVar1 = this->m_head;
  if (pLVar1 == (ListItem_c *)0x0) {
    return (ListItem_c *)0x0;
  }
  if (pLVar1 == this->m_tail) {
    this->m_tail = (ListItem_c *)0x0;
    pLVar2 = this;
  }
  else {
    pLVar2 = (List_c *)pLVar1->m_next;
    this->m_head = (ListItem_c *)pLVar2;
    if (pLVar2 == (List_c *)0x0) goto LAB_0053d874;
  }
  pLVar2->m_head = (ListItem_c *)0x0;
LAB_0053d874:
  this->m_numItems = this->m_numItems + -1;
  return pLVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 1 | `0x53d844` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53d848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x53d848` | **CBRANCH** | `` | `(ram, 0x53d880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53d84c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x53d84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53d850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 7 | `0x53d854` | **CBRANCH** | `` | `(ram, 0x53d868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53d858` | **LOAD** | `(unique, 0x1000005d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53d858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53d858` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 11 | `0x53d85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (unique, 0x10000065, 8)` | Store value to memory address |
| 12 | `0x53d85c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53d85c` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 14 | `0x53d860` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x53d860` | **CBRANCH** | `` | `(ram, 0x53d870, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53d860` | **COPY** | `(unique, 0x1000004d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 17 | `0x53d868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x53d868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53d86c` | **COPY** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x53d870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x53d870` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x53d870` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53d874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x53d874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53d878` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x53d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 27 | `0x53d87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53d880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x53d880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x53d880` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar1 | (register, 0x4000, 8) | ? | — | 2 | 75 | 73 |
| this | (register, 0x4000, 8) | ? | — | 73 | 85 | 12 |
| pLVar2 | (unique, 0x1000004d, 8) | ? | — | 67 | 84 | 17 |
| pLVar2 | (unique, 0x10000055, 8) | ? | — | 67 | 85 | 18 |
| pLVar2 | (register, 0x4048, 8) | ? | — | 67 | 78 | 11 |
| pLVar2 | (register, 0x4048, 8) | ? | — | 21 | 87 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| this | List_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar2 | (register, 0x4048, 8) | 0x53d870 | PTRSUB@0x53d870 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d840 | — |
| block_1 | BlockNode | B1 | 0x53d880 | — |
| block_2 | BlockNode | B2 | 0x53d84c | — |
| block_3 | BlockNode | B3 | 0x53d868 | — |
| block_4 | BlockNode | B4 | 0x53d858 | — |
| block_5 | BlockNode | B5 | 0x53d870 | — |
| block_6 | BlockNode | B6 | 0x53d874 | — |
| stmt_0 | StmtNode | load | 0x53d844 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d844 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d848 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x53d848 | 3 |
| expr_7 | ExprNode | None (ram, 0x53d880, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x53d84c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53d84c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53d850 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x53d854 | 7 |
| expr_15 | ExprNode | None (ram, 0x53d868, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x53d858 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d858 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53d858 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53d85c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (unique, 0x10000065, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d85c | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d85c | 13 |
| expr_27 | ExprNode | (unique, 0x10000065, 8) (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d860 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x53d860 | 15 |
| expr_31 | ExprNode | None (ram, 0x53d870, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d860 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53d868 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53d868 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53d86c | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x53d870 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d870 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53d870 | 22 |
| expr_45 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x53d874 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d874 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53d878 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | store | 0x53d87c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53d87c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | return | 0x53d880 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x53d880 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53d880 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 1 | 0x53d844 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53d848 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53d848 | if ((unique, 0x31600, 1)) goto (ram, 0x53d880, 1) |  | (ram, 0x53d880, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x53d84c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x53d84c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x53d850 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x53d854 | if ((register, 0x108, 1)) goto (ram, 0x53d868, 1) |  | (ram, 0x53d868, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53d858 | (unique, 0x1000005d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53d858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53d858 | (register, 0x4048, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4048, 8) | (unique, 0x1000005d, 8) | inferred |
| 11 | 0x53d85c | *((unique, 0x10000024, 8)) = (unique, 0x10000065, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (unique, 0x10000065, 8) | exact |
| 12 | 0x53d85c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53d85c | (unique, 0x10000065, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000065, 8) | (register, 0x4048, 8) | inferred |
| 14 | 0x53d860 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53d860 | if ((unique, 0x31400, 1)) goto (ram, 0x53d870, 1) |  | (ram, 0x53d870, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x53d860 | (unique, 0x1000004d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000004d, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x53d868 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x53d868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53d86c | (unique, 0x10000055, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x53d870 | *((unique, 0x10000034, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | exact |
| 21 | 0x53d870 | (register, 0x4048, 8) = phi((unique, 0x1000004d, 8), (unique, 0x10000055, 8)) | (register, 0x4048, 8) | (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | inferred |
| 22 | 0x53d870 | (unique, 0x10000034, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x53d874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x53d874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x53d878 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 26 | 0x53d87c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 27 | 0x53d87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x53d880 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x53d880 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x53d880 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53d840\n0x53d848"]
    BB1["Block 1\n0x53d880\n0x53d880"]
    BB2["Block 2\n0x53d84c\n0x53d854"]
    BB3["Block 3\n0x53d868\n0x53d86c"]
    BB4["Block 4\n0x53d858\n0x53d860"]
    BB5["Block 5\n0x53d870\n0x53d870"]
    BB6["Block 6\n0x53d874\n0x53d880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d840 | 0x53d848 | 0 | 2 |
| 1 | 0x53d880 | 0x53d880 | 1 | 0 |
| 2 | 0x53d84c | 0x53d854 | 1 | 2 |
| 3 | 0x53d868 | 0x53d86c | 1 | 1 |
| 4 | 0x53d858 | 0x53d860 | 1 | 2 |
| 5 | 0x53d870 | 0x53d870 | 2 | 1 |
| 6 | 0x53d874 | 0x53d880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53d840\n0x53d84b"]
    BB1["Block 1\n0x53d84c\n0x53d857"]
    BB2["Block 2\n0x53d858\n0x53d863"]
    BB3["Block 3\n0x53d864\n0x53d867"]
    BB4["Block 4\n0x53d868\n0x53d86f"]
    BB5["Block 5\n0x53d870\n0x53d873"]
    BB6["Block 6\n0x53d874\n0x53d87f"]
    BB7["Block 7\n0x53d880\n0x53d883"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d840 | 0x53d84b | 3 |
| 1 | 0x53d84c | 0x53d857 | 3 |
| 2 | 0x53d858 | 0x53d863 | 3 |
| 3 | 0x53d864 | 0x53d867 | 1 |
| 4 | 0x53d868 | 0x53d86f | 2 |
| 5 | 0x53d870 | 0x53d873 | 1 |
| 6 | 0x53d874 | 0x53d87f | 3 |
| 7 | 0x53d880 | 0x53d883 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveHead["RemoveHead"]
    RemoveHead_caller["RemoveHead"]
    RemoveHead_caller --> RemoveHead
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940de0` | — | — | DATA | No | Yes |
| `0x31fa6c` | List_c::RemoveHead | List_c | COMPUTED_CALL | Yes | Yes |
| `0x873c08` | — | — | INDIRECTION | No | Yes |
| `0x8bd6c8` | — | — | DATA | No | Yes |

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

