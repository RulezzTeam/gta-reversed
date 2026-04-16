# Function: `IsMemberOfList`

> **Qualified Name:** `CPtrList::IsMemberOfList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2ac4` |
| **Signature** | `bool IsMemberOfList(CPtrList * this, void * pMember)` |
| **Return Type** | `bool` |
| **Namespace** | `CPtrList` |
| **Class** | `CPtrList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5f2ac4` .. `0x5f2af7` |

## Function Metadata

**Comment:**

PtrList.cpp:67
DWARF DIE: a65afa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsMemberOfList(CPtrList * this, void * pMember)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2ac4
 * Qualified namespace: CPtrList
 * Class / struct (namespace): CPtrList
 * Signature: bool IsMemberOfList(CPtrList * this, void * pMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrList * | CPtrList
 * TYPE: void * | void
 */

/* PtrList.cpp:67
   DWARF DIE: a65afa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsMemberOfList(CPtrList * this, void * pMember) */

bool __thiscall CPtrList::IsMemberOfList(CPtrList *this,void *pMember)

{
  CPtrNode *pCVar1;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  pCVar1 = this->m_pHead;
  if (pCVar1 == (CPtrNode *)0x0) {
    return false;
  }
  do {
    if (pCVar1->m_pVoid == pMember) {
      return true;
    }
    pCVar1 = pCVar1->m_pNext;
  } while (pCVar1 != (CPtrNode *)0x0);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x5f2ac4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2ac8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5f2ac8` | **CBRANCH** | `` | `(ram, 0x5f2ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f2acc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 5 | `0x5f2acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5f2acc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f2ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x5f2ad4` | **CBRANCH** | `` | `(ram, 0x5f2af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5f2ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5f2ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f2adc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5f2adc` | **CBRANCH** | `` | `(ram, 0x5f2acc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f2ae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5f2ae4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5f2aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5f2aec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x5f2af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5f2af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 46 | 53 | 7 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 46 | 45 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 17 | 46 | 29 |
| this | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| pMember | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPtrList * | 1 |
| pMember | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5f2acc | PTRSUB@0x5f2acc, PTRSUB@0x5f2ad8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2ac4 | — |
| block_1 | BlockNode | B1 | 0x5f2ae8 | — |
| block_2 | BlockNode | B2 | 0x5f2acc | — |
| block_3 | BlockNode | B3 | 0x5f2af0 | — |
| block_4 | BlockNode | B4 | 0x5f2ad8 | — |
| block_5 | BlockNode | B5 | 0x5f2ae0 | — |
| stmt_0 | StmtNode | load | 0x5f2ac4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2ac4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2ac8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f2ac8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f2ae8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5f2acc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2acc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2acc | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2ad0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5f2ad4 | 8 |
| expr_17 | ExprNode | None (ram, 0x5f2af0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5f2ad8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2ad8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2adc | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5f2adc | 12 |
| expr_25 | ExprNode | None (ram, 0x5f2acc, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x5f2ae4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2ae4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5f2aec | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2aec | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5f2af4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f2af4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x5f2ac4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f2ac8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f2ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2ae8, 1) |  | (ram, 0x5f2ae8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f2acc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 5 | 0x5f2acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x5f2acc | (unique, 0x10000010, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f2ad0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x5f2ad4 | if ((register, 0x108, 1)) goto (ram, 0x5f2af0, 1) |  | (ram, 0x5f2af0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5f2ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5f2ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5f2adc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f2adc | if ((unique, 0x31400, 1)) goto (ram, 0x5f2acc, 1) |  | (ram, 0x5f2acc, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x5f2ae4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5f2ae4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5f2aec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5f2aec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x5f2af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5f2af4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2ac4\n0x5f2ac8"]
    BB1["Block 1\n0x5f2ae8\n0x5f2aec"]
    BB2["Block 2\n0x5f2acc\n0x5f2ad4"]
    BB3["Block 3\n0x5f2af0\n0x5f2af4"]
    BB4["Block 4\n0x5f2ad8\n0x5f2adc"]
    BB5["Block 5\n0x5f2ae0\n0x5f2ae4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2ac4 | 0x5f2ac8 | 0 | 2 |
| 1 | 0x5f2ae8 | 0x5f2aec | 1 | 0 |
| 2 | 0x5f2acc | 0x5f2ad4 | 2 | 2 |
| 3 | 0x5f2af0 | 0x5f2af4 | 1 | 0 |
| 4 | 0x5f2ad8 | 0x5f2adc | 1 | 2 |
| 5 | 0x5f2ae0 | 0x5f2ae4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2ac4\n0x5f2acb"]
    BB1["Block 1\n0x5f2acc\n0x5f2ad7"]
    BB2["Block 2\n0x5f2ad8\n0x5f2adf"]
    BB3["Block 3\n0x5f2ae0\n0x5f2ae7"]
    BB4["Block 4\n0x5f2ae8\n0x5f2aef"]
    BB5["Block 5\n0x5f2af0\n0x5f2af7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2ac4 | 0x5f2acb | 2 |
| 1 | 0x5f2acc | 0x5f2ad7 | 3 |
| 2 | 0x5f2ad8 | 0x5f2adf | 2 |
| 3 | 0x5f2ae0 | 0x5f2ae7 | 2 |
| 4 | 0x5f2ae8 | 0x5f2aef | 2 |
| 5 | 0x5f2af0 | 0x5f2af7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrList * |
| parameter | pMember | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsMemberOfList["IsMemberOfList"]
    IsMemberOfList_caller["IsMemberOfList"]
    IsMemberOfList_caller --> IsMemberOfList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsMemberOfList` | `CPtrList` | `0x32c350` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947258` | — | — | DATA | No | Yes |
| `0x32c35c` | CPtrList::IsMemberOfList | CPtrList | COMPUTED_CALL | Yes | Yes |
| `0x879298` | — | — | INDIRECTION | No | Yes |
| `0x8d2cf0` | — | — | DATA | No | Yes |

## Class Context: `CPtrList`

```mermaid
classDiagram
    class CPtrList {
        CPtrNode * m_pHead
        IsMemberOfList()
        CountElements()
        IsMemberOfList()
    }
    note "No inheritance relations found"
```

