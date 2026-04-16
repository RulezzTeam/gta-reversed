# Function: `CountElements`

> **Qualified Name:** `CPtrList::CountElements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2aa0` |
| **Signature** | `Int32 CountElements(CPtrList * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPtrList` |
| **Class** | `CPtrList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5f2aa0` .. `0x5f2ac3` |

## Function Metadata

**Comment:**

PtrList.cpp:53
DWARF DIE: a65aa1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 CountElements(CPtrList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2aa0
 * Qualified namespace: CPtrList
 * Class / struct (namespace): CPtrList
 * Signature: Int32 CountElements(CPtrList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrList * | CPtrList
 * TYPE: int | int
 */

/* PtrList.cpp:53
   DWARF DIE: a65aa1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 CountElements(CPtrList * this) */

Int32 __thiscall CPtrList::CountElements(CPtrList *this)

{
  int iVar1;
  CPtrNode *pCVar2;
  
                    /* Unresolved local var: Int32 Result@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: CPtrNode * pNode@[???] */
  pCVar2 = this->m_pHead;
  if (pCVar2 != (CPtrNode *)0x0) {
    iVar1 = 0;
    do {
      pCVar2 = pCVar2->m_pNext;
      iVar1 = iVar1 + 1;
    } while (pCVar2 != (CPtrNode *)0x0);
    return iVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000001, 8)` | Load value from memory address |
| 1 | `0x5f2aa0` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2aa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f2aa4` | **CBRANCH** | `` | `(ram, 0x5f2abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f2aa8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5f2aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5f2aac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f2aac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f2aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f2ab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x5f2ab4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5f2ab4` | **CBRANCH** | `` | `(ram, 0x5f2aac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f2ab8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x5f2ab8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 14 | `0x5f2ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x5f2ac0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 37 | 44 | 7 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 37 | 36 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 7 | 37 | 30 |
| this | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 11 | 39 | 28 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 39 | 28 |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 39 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPtrList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x5f2aac | PTRSUB@0x5f2aac |
| iVar1 | (register, 0x4000, 4) | 0x5f2aac | INT_ADD@0x5f2ab0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2aa0 | — |
| block_1 | BlockNode | B1 | 0x5f2abc | — |
| block_2 | BlockNode | B2 | 0x5f2aa8 | — |
| block_3 | BlockNode | B3 | 0x5f2aac | — |
| block_4 | BlockNode | B4 | 0x5f2ab8 | — |
| stmt_0 | StmtNode | load | 0x5f2aa0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000001, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2aa0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2aa4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f2aa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f2abc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f2aa8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5f2aac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2aac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2aac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2aac | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2ab0 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2ab4 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5f2ab4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5f2aac, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5f2ab8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2ab8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | return | 0x5f2ac0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2ac0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000001, 8) | exact |
| 1 | 0x5f2aa0 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f2aa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f2aa4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2abc, 1) |  | (ram, 0x5f2abc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f2aa8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5f2aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5f2aac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x5f2aac | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x5f2aac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5f2ab0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 10 | 0x5f2ab4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f2ab4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f2aac, 1) |  | (ram, 0x5f2aac, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x5f2ab8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x5f2ab8 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x5f2ac0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x5f2ac0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2aa0\n0x5f2aa4"]
    BB1["Block 1\n0x5f2abc\n0x5f2ac0"]
    BB2["Block 2\n0x5f2aa8\n0x5f2aa8"]
    BB3["Block 3\n0x5f2aac\n0x5f2ab4"]
    BB4["Block 4\n0x5f2ab8\n0x5f2ab8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2aa0 | 0x5f2aa4 | 0 | 2 |
| 1 | 0x5f2abc | 0x5f2ac0 | 1 | 0 |
| 2 | 0x5f2aa8 | 0x5f2aa8 | 1 | 1 |
| 3 | 0x5f2aac | 0x5f2ab4 | 2 | 2 |
| 4 | 0x5f2ab8 | 0x5f2ab8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2aa0\n0x5f2aa7"]
    BB1["Block 1\n0x5f2aa8\n0x5f2aab"]
    BB2["Block 2\n0x5f2aac\n0x5f2ab7"]
    BB3["Block 3\n0x5f2ab8\n0x5f2abb"]
    BB4["Block 4\n0x5f2abc\n0x5f2ac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2aa0 | 0x5f2aa7 | 2 |
| 1 | 0x5f2aa8 | 0x5f2aab | 1 |
| 2 | 0x5f2aac | 0x5f2ab7 | 3 |
| 3 | 0x5f2ab8 | 0x5f2abb | 1 |
| 4 | 0x5f2abc | 0x5f2ac3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879290` | — | — | INDIRECTION | No | Yes |
| `0x8d2cd8` | — | — | DATA | No | Yes |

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

