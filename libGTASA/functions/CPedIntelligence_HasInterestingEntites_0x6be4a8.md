# Function: `HasInterestingEntites`

> **Qualified Name:** `CPedIntelligence::HasInterestingEntites`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be4a8` |
| **Signature** | `bool8 HasInterestingEntites(CPedIntelligence * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6be4a8` .. `0x6be4cf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5166
DWARF DIE: de9ded
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 HasInterestingEntites(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be4a8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool8 HasInterestingEntites(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5166
   DWARF DIE: de9ded
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 HasInterestingEntites(CPedIntelligence * this) */

bool8 __thiscall CPedIntelligence::HasInterestingEntites(CPedIntelligence *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if ((this->m_pInterestingEntities[0] == (CEntity *)0x0) &&
     (this->m_pInterestingEntities[1] == (CEntity *)0x0)) {
    return this->m_pInterestingEntities[2] != (CEntity *)0x0;
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6be4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6be4ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6be4ac` | **CBRANCH** | `` | `(ram, 0x6be4b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6be4b0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6be4b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6be4b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6be4b4` | **CBRANCH** | `` | `(ram, 0x6be4c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6be4bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x6be4bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x6be4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6be4c0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6be4c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6be4c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6be4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x6be4cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 38 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be4a8 | — |
| block_1 | BlockNode | B1 | 0x6be4b0 | — |
| block_2 | BlockNode | B2 | 0x6be4c0 | — |
| block_3 | BlockNode | B3 | 0x6be4b8 | — |
| stmt_0 | StmtNode | load | 0x6be4a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6be4a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be4ac | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6be4ac | 3 |
| expr_7 | ExprNode | None (ram, 0x6be4b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6be4b0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be4b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be4b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be4b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6be4b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6be4c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | return | 0x6be4bc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be4bc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6be4c0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be4c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be4c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be4c4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6be4cc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be4cc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be4a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6be4a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 2 | 0x6be4ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6be4ac | if ((unique, 0x31400, 1)) goto (ram, 0x6be4b8, 1) |  | (ram, 0x6be4b8, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x6be4b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6be4b0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 6 | 0x6be4b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6be4b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6be4b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6be4c0, 1) |  | (ram, 0x6be4c0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6be4bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x6be4bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x6be4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6be4c0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 13 | 0x6be4c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000021, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6be4c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6be4cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x6be4cc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6be4a8\n0x6be4ac"]
    BB1["Block 1\n0x6be4b0\n0x6be4b4"]
    BB2["Block 2\n0x6be4c0\n0x6be4cc"]
    BB3["Block 3\n0x6be4b8\n0x6be4bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be4a8 | 0x6be4ac | 0 | 2 |
| 1 | 0x6be4b0 | 0x6be4b4 | 1 | 2 |
| 2 | 0x6be4c0 | 0x6be4cc | 1 | 0 |
| 3 | 0x6be4b8 | 0x6be4bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6be4a8\n0x6be4af"]
    BB1["Block 1\n0x6be4b0\n0x6be4b7"]
    BB2["Block 2\n0x6be4b8\n0x6be4bf"]
    BB3["Block 3\n0x6be4c0\n0x6be4cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be4a8 | 0x6be4af | 2 |
| 1 | 0x6be4b0 | 0x6be4b7 | 2 |
| 2 | 0x6be4b8 | 0x6be4bf | 2 |
| 3 | 0x6be4c0 | 0x6be4cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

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
| `0x87dc48` | — | — | INDIRECTION | No | Yes |
| `0x8e6960` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

