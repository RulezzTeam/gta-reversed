# Function: `RemoveTail`

> **Qualified Name:** `List_c::RemoveTail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d964` |
| **Signature** | `ListItem_c * RemoveTail(List_c * this)` |
| **Return Type** | `ListItem_c *` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x53d964` .. `0x53d98b` |

## Function Metadata

**Comment:**

fxList.cpp:506
DWARF DIE: 77e695
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: ListItem_c * RemoveTail(List_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d964
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: ListItem_c * RemoveTail(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: List_c * | List_c
 */

/* fxList.cpp:506
   DWARF DIE: 77e695
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: ListItem_c * RemoveTail(List_c * this) */

ListItem_c * __thiscall List_c::RemoveTail(List_c *this)

{
  ListItem_c *pLVar1;
  ListItem_c *pLVar2;
  
                    /* Unresolved local var: ListItem_c * returnPtr@[???] */
  pLVar1 = this->m_tail;
  if (pLVar1 != (ListItem_c *)0x0) {
    pLVar2 = pLVar1->m_prev;
    this->m_tail = pLVar2;
    pLVar2->m_next = (ListItem_c *)0x0;
    this->m_numItems = this->m_numItems + -1;
  }
  return pLVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d968` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53d968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53d96c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x53d96c` | **CBRANCH** | `` | `(ram, 0x53d988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53d970` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 5 | `0x53d970` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x53d974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53d978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x53d978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53d97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x53d97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53d980` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x53d984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 14 | `0x53d984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53d988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar2 | (register, 0x4048, 8) | ? | — | 6 | 37 | 31 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 2 | 35 | 33 |
| this | (register, 0x4000, 8) | ? | — | 34 | 39 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| this | List_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d964 | — |
| block_1 | BlockNode | B1 | 0x53d970 | — |
| block_2 | BlockNode | B2 | 0x53d988 | — |
| stmt_0 | StmtNode | load | 0x53d968 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d968 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d96c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x53d96c | 3 |
| expr_7 | ExprNode | None (ram, 0x53d988, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x53d970 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53d970 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x53d974 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d974 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x53d978 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d978 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x53d97c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53d97c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d980 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | store | 0x53d984 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d984 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | return | 0x53d988 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d968 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53d968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x53d96c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53d96c | if ((unique, 0x31600, 1)) goto (ram, 0x53d988, 1) |  | (ram, 0x53d988, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x53d970 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 5 | 0x53d970 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53d974 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 7 | 0x53d974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x53d978 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x53d978 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53d97c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x53d97c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53d980 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 13 | 0x53d984 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 14 | 0x53d984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x53d988 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53d964\n0x53d96c"]
    BB1["Block 1\n0x53d970\n0x53d984"]
    BB2["Block 2\n0x53d988\n0x53d988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d964 | 0x53d96c | 0 | 2 |
| 1 | 0x53d970 | 0x53d984 | 1 | 1 |
| 2 | 0x53d988 | 0x53d988 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53d964\n0x53d96f"]
    BB1["Block 1\n0x53d970\n0x53d987"]
    BB2["Block 2\n0x53d988\n0x53d98b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d964 | 0x53d96f | 3 |
| 1 | 0x53d970 | 0x53d987 | 6 |
| 2 | 0x53d988 | 0x53d98b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873c38` | — | — | INDIRECTION | No | Yes |
| `0x8bd758` | — | — | DATA | No | Yes |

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

