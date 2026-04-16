# Function: `GetNumFree`

> **Qualified Name:** `CMatrixLinkList::GetNumFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb644` |
| **Signature** | `int32 GetNumFree(CMatrixLinkList * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CMatrixLinkList` |
| **Class** | `CMatrixLinkList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5eb644` .. `0x5eb673` |

## Function Metadata

**Comment:**

Placeable.cpp:128
DWARF DIE: a35ca4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumFree(CMatrixLinkList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb644
 * Qualified namespace: CMatrixLinkList
 * Class / struct (namespace): CMatrixLinkList
 * Signature: int32 GetNumFree(CMatrixLinkList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: CMatrixLinkList * | CMatrixLinkList
 * TYPE: int | int
 */

/* Placeable.cpp:128
   DWARF DIE: a35ca4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumFree(CMatrixLinkList * this) */

int32 __thiscall CMatrixLinkList::GetNumFree(CMatrixLinkList *this)

{
  int iVar1;
  CMatrixLink *pCVar2;
  
                    /* Unresolved local var: int32 count@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: CMatrixLink * pLink@[???] */
  pCVar2 = (this->m_firstFreeLink).m_pNext;
  if (pCVar2 != &this->m_lastFreeLink) {
    iVar1 = 0;
    do {
      pCVar2 = pCVar2->m_pNext;
      iVar1 = iVar1 + 1;
    } while (pCVar2 != &this->m_lastFreeLink);
    return iVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5eb644` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eb64c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5eb650` | **CBRANCH** | `` | `(ram, 0x5eb66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5eb654` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5eb658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5eb658` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5eb658` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5eb658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5eb65c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x5eb660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5eb664` | **CBRANCH** | `` | `(ram, 0x5eb658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5eb668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x5eb668` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 16 | `0x5eb670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x5eb670` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| pCVar2 | (register, 0x4040, 8) | ? | — | 66 | 77 | 11 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 66 | 65 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 22 | 66 | 44 |
| this | (register, 0x4000, 8) | ? | — | 74 | 76 | 2 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 26 | 69 | 43 |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 69 | 43 |
| iVar1 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixLinkList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x5eb658 | PTRSUB@0x5eb658 |
| iVar1 | (register, 0x4000, 4) | 0x5eb658 | INT_ADD@0x5eb65c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb644 | — |
| block_1 | BlockNode | B1 | 0x5eb66c | — |
| block_2 | BlockNode | B2 | 0x5eb654 | — |
| block_3 | BlockNode | B3 | 0x5eb658 | — |
| block_4 | BlockNode | B4 | 0x5eb668 | — |
| stmt_0 | StmtNode | load | 0x5eb644 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb644 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb644 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb648 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eb64c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5eb650 | 5 |
| expr_11 | ExprNode | None (ram, 0x5eb66c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb654 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5eb658 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb658 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb658 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb658 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb65c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb660 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5eb664 | 13 |
| expr_27 | ExprNode | None (ram, 0x5eb658, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5eb668 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb668 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5eb670 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb670 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5eb644 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 2 | 0x5eb644 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x60, 8) | inferred |
| 3 | 0x5eb648 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 4 | 0x5eb64c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5eb650 | if ((register, 0x108, 1)) goto (ram, 0x5eb66c, 1) |  | (ram, 0x5eb66c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5eb654 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5eb658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5eb658 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x5eb658 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x5eb658 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 11 | 0x5eb65c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 12 | 0x5eb660 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x5eb664 | if ((register, 0x108, 1)) goto (ram, 0x5eb658, 1) |  | (ram, 0x5eb658, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5eb668 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x5eb668 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x5eb670 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x5eb670 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb644\n0x5eb650"]
    BB1["Block 1\n0x5eb66c\n0x5eb670"]
    BB2["Block 2\n0x5eb654\n0x5eb654"]
    BB3["Block 3\n0x5eb658\n0x5eb664"]
    BB4["Block 4\n0x5eb668\n0x5eb668"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb644 | 0x5eb650 | 0 | 2 |
| 1 | 0x5eb66c | 0x5eb670 | 1 | 0 |
| 2 | 0x5eb654 | 0x5eb654 | 1 | 1 |
| 3 | 0x5eb658 | 0x5eb664 | 2 | 2 |
| 4 | 0x5eb668 | 0x5eb668 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb644\n0x5eb653"]
    BB1["Block 1\n0x5eb654\n0x5eb657"]
    BB2["Block 2\n0x5eb658\n0x5eb667"]
    BB3["Block 3\n0x5eb668\n0x5eb66b"]
    BB4["Block 4\n0x5eb66c\n0x5eb673"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb644 | 0x5eb653 | 4 |
| 1 | 0x5eb654 | 0x5eb657 | 1 |
| 2 | 0x5eb658 | 0x5eb667 | 4 |
| 3 | 0x5eb668 | 0x5eb66b | 1 |
| 4 | 0x5eb66c | 0x5eb673 | 2 |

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
| parameter | this | CMatrixLinkList * |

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
| `0x878f80` | — | — | INDIRECTION | No | Yes |
| `0x8d20a0` | — | — | DATA | No | Yes |

## Class Context: `CMatrixLinkList`

```mermaid
classDiagram
    class CMatrixLinkList {
        CMatrixLink m_firstLink1
        CMatrixLink m_lastLink1
        CMatrixLink m_firstLink2
        CMatrixLink m_lastLink2
        CMatrixLink m_firstFreeLink
        Init()
        Shutdown()
        AddToList1()
        AddToList2()
        MoveToList1()
    }
    note "No inheritance relations found"
```

