# Function: `ListSize`

> **Qualified Name:** `CReferences::ListSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3b3c` |
| **Signature** | `Int32 ListSize(CReference * pListHead)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CReferences` |
| **Class** | `CReferences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5f3b3c` .. `0x5f3b57` |

## Function Metadata

**Comment:**

references.cpp:119
DWARF DIE: a71b0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3b3c
 * Qualified namespace: CReferences
 * Class / struct (namespace): CReferences
 * Signature: Int32 ListSize(CReference * pListHead)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CReference * | CReference
 */

/* references.cpp:119
   DWARF DIE: a71b0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CReferences::ListSize(CReference *pListHead)

{
  int iVar1;
  
                    /* Unresolved local var: CReference * pRef@[DW_OP_reg0(x0)]
                       Unresolved local var: Int32 Size@[DW_OP_constu: 0; DW_OP_stack_value] */
  iVar1 = 0;
  for (; pListHead != (CReference *)0x0; pListHead = pListHead->pNext) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3b3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5f3b40` | **INT_NOTEQUAL** | `(unique, 0x10000001, 1)` | `(unique, 0x10000002, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5f3b40` | **CBRANCH** | `` | `(ram, 0x5f3b50, 1), (unique, 0x10000001, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5f3b40` | **MULTIEQUAL** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5f3b40` | **MULTIEQUAL** | `(unique, 0x1000000a, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5f3b44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8)` | Load value from memory address |
| 6 | `0x5f3b44` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(unique, 0x10000002, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f3b48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000000a, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x5f3b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x5f3b54` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000000a, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 9 | 50 | 41 |
| iVar1 | (unique, 0x1000000a, 4) | ? | — | 9 | 50 | 41 |
| iVar1 | (register, 0x4040, 4) | ? | — | 43 | 50 | 7 |
| pListHead | (unique, 0x10000002, 8) | ? | — | 2 | 51 | 49 |
| pListHead | (register, 0x4000, 8) | ? | — | 49 | 49 | 0 |
| pListHead | (register, 0x4000, 8) | ? | — | 5 | 49 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pListHead | CReference * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x1000000a, 4) | 0x5f3b40 | INT_ADD@0x5f3b48, COPY@0x5f3b54 |
| pListHead | (unique, 0x10000002, 8) | 0x5f3b40 | INT_NOTEQUAL@0x5f3b40, PTRSUB@0x5f3b44 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3b3c | — |
| block_1 | BlockNode | B1 | 0x5f3b40 | — |
| block_2 | BlockNode | B2 | 0x5f3b44 | — |
| block_3 | BlockNode | B3 | 0x5f3b50 | — |
| stmt_0 | StmtNode | assignment | 0x5f3b3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3b40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000002, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5f3b40 | 2 |
| expr_5 | ExprNode | None (ram, 0x5f3b50, 1), (unique, 0x10000001, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3b40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3b40 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5f3b44 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3b44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x10000002, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3b48 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000000a, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | return | 0x5f3b54 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3b54 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3b3c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5f3b40 | (unique, 0x10000001, 1) = int_notequal((unique, 0x10000002, 8), (const, 0x0, 8)) | (unique, 0x10000001, 1) | (unique, 0x10000002, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f3b40 | if ((unique, 0x10000001, 1)) goto (ram, 0x5f3b50, 1) |  | (ram, 0x5f3b50, 1), (unique, 0x10000001, 1) | inferred |
| 3 | 0x5f3b40 | (unique, 0x10000002, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x5f3b40 | (unique, 0x1000000a, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x1000000a, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 5 | 0x5f3b44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000e, 8) | exact |
| 6 | 0x5f3b44 | (unique, 0x1000000e, 8) = ptrsub((unique, 0x10000002, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (unique, 0x10000002, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f3b48 | (unique, 0x22f00, 4) = (unique, 0x1000000a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000000a, 4), (const, 0x1, 4) | exact |
| 8 | 0x5f3b54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x5f3b54 | (register, 0x4000, 4) = copy((unique, 0x1000000a, 4)) | (register, 0x4000, 4) | (unique, 0x1000000a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b3c\n0x5f3b40"]
    BB1["Block 1\n0x5f3b40\n0x5f3b40"]
    BB2["Block 2\n0x5f3b44\n0x5f3b4c"]
    BB3["Block 3\n0x5f3b50\n0x5f3b54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3b3c | 0x5f3b40 | 0 | 1 |
| 1 | 0x5f3b40 | 0x5f3b40 | 2 | 2 |
| 2 | 0x5f3b44 | 0x5f3b4c | 1 | 1 |
| 3 | 0x5f3b50 | 0x5f3b54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b3c\n0x5f3b43"]
    BB1["Block 1\n0x5f3b44\n0x5f3b4f"]
    BB2["Block 2\n0x5f3b50\n0x5f3b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3b3c | 0x5f3b43 | 2 |
| 1 | 0x5f3b44 | 0x5f3b4f | 3 |
| 2 | 0x5f3b50 | 0x5f3b57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pListHead | CReference * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879370` | — | — | INDIRECTION | No | Yes |
| `0x8d3038` | — | — | DATA | No | Yes |

## Class Context: `CReferences`

```mermaid
classDiagram
    class CReferences {
        undefined ?
        PruneAllReferencesInWorld()
        Init()
        RemoveReferencesToPlayer()
        Init()
        ListSize()
    }
    note "No inheritance relations found"
```

