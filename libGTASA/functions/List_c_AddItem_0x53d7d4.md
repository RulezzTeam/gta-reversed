# Function: `AddItem`

> **Qualified Name:** `List_c::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d7d4` |
| **Signature** | `int32 AddItem(List_c * this, ListItem_c * item)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x53d7d4` .. `0x53d803` |

## Function Metadata

**Comment:**

fxList.cpp:132
DWARF DIE: 77e45a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 AddItem(List_c * this, ListItem_c * item)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d7d4
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 AddItem(List_c * this, ListItem_c * item)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: int | int
 * TYPE: List_c * | List_c
 */

/* fxList.cpp:132
   DWARF DIE: 77e45a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 AddItem(List_c * this, ListItem_c * item) */

int32 __thiscall List_c::AddItem(List_c *this,ListItem_c *item)

{
  int iVar1;
  ListItem_c *pLVar2;
  
                    /* Unresolved local var: ListItem_c * headItem@[???] */
  pLVar2 = this->m_head;
  this->m_head = item;
  item->m_prev = (ListItem_c *)0x0;
  item->m_next = pLVar2;
  if (pLVar2 == (ListItem_c *)0x0) {
    pLVar2 = (ListItem_c *)&this->m_tail;
  }
  pLVar2->m_prev = item;
  iVar1 = this->m_numItems;
  this->m_numItems = iVar1 + 1;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x53d7d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53d7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53d7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (register, 0x4008, 8)` | Store value to memory address |
| 4 | `0x53d7dc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53d7e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x53d7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x53d7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 8 | `0x53d7e4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53d7e4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53d7e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53d7e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000051, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x53d7e8` | **COPY** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 13 | `0x53d7e8` | **COPY** | `(unique, 0x10000051, 8)` | `(unique, 0x10000059, 8)` | Direct copy/assignment of a value |
| 14 | `0x53d7e8` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x53d7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x53d7ec` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53d7f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x53d7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53d7f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x53d7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 21 | `0x53d7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53d800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x53d800` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| item | (register, 0x4008, 8) | ? | — | 10 | 65 | 55 |
| pLVar2 | (unique, 0x3b500, 8) | ? | — | 50 | 66 | 16 |
| pLVar2 | (unique, 0x10000049, 8) | ? | — | 50 | 69 | 19 |
| pLVar2 | (unique, 0x10000051, 8) | ? | — | 50 | 70 | 20 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 1 | 69 | 68 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 51 | 15 |
| this | (register, 0x4000, 8) | ? | — | 61 | 68 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| item | ListItem_c * | 1 |
| this | List_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar2 | (unique, 0x3b500, 8) | 0x53d7e8 | PTRSUB@0x53d7ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d7d4 | — |
| block_1 | BlockNode | B1 | 0x53d7e8 | — |
| block_2 | BlockNode | B2 | 0x53d7e8 | — |
| stmt_0 | StmtNode | load | 0x53d7d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d7d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d7d8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x53d7dc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d7dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53d7e0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x53d7e4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53d7e4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53d7e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d7e4 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x53d7e8 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53d7e8 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000049, 8), (unique, 0x10000051, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d7e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d7e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000059, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d7e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | store | 0x53d7ec | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d7ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x53d7f0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53d7f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53d7f4 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | store | 0x53d7f8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d7f8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | return | 0x53d800 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d800 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x53d7d4 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53d7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x53d7dc | *((unique, 0x10000019, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (register, 0x4008, 8) | exact |
| 4 | 0x53d7dc | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53d7e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53d7e4 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 7 | 0x53d7e4 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 8 | 0x53d7e4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53d7e4 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53d7e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x53d7e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000049, 8), (unique, 0x10000051, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000049, 8), (unique, 0x10000051, 8) | inferred |
| 12 | 0x53d7e8 | (unique, 0x10000049, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000049, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x53d7e8 | (unique, 0x10000051, 8) = copy((unique, 0x10000059, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000059, 8) | inferred |
| 14 | 0x53d7e8 | (unique, 0x10000059, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000059, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x53d7ec | *((unique, 0x10000031, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4008, 8) | exact |
| 16 | 0x53d7ec | (unique, 0x10000031, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 17 | 0x53d7f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x53d7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x53d7f4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 20 | 0x53d7f8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 21 | 0x53d7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x53d800 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x53d800 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7d4\n0x53d7e8"]
    BB1["Block 1\n0x53d7e8\n0x53d7e8"]
    BB2["Block 2\n0x53d7e8\n0x53d800"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d7d4 | 0x53d7e8 | 0 | 2 |
| 1 | 0x53d7e8 | 0x53d7e8 | 1 | 1 |
| 2 | 0x53d7e8 | 0x53d800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7d4\n0x53d803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d7d4 | 0x53d803 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | item | ListItem_c * |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943880` | — | — | DATA | No | Yes |
| `0x324fac` | List_c::AddItem | List_c | COMPUTED_CALL | Yes | Yes |
| `0x873bf8` | — | — | INDIRECTION | No | Yes |
| `0x8bd698` | — | — | DATA | No | Yes |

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

