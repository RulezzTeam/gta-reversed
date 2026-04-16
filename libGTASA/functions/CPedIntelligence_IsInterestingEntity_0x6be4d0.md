# Function: `IsInterestingEntity`

> **Qualified Name:** `CPedIntelligence::IsInterestingEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be4d0` |
| **Signature** | `bool8 IsInterestingEntity(CPedIntelligence * this, CEntity * pEntity)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6be4d0` .. `0x6be4ff` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5183
DWARF DIE: de9e1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsInterestingEntity(CPedIntelligence * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be4d0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool8 IsInterestingEntity(CPedIntelligence * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5183
   DWARF DIE: de9e1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsInterestingEntity(CPedIntelligence * this, CEntity * pEntity)
    */

bool8 __thiscall CPedIntelligence::IsInterestingEntity(CPedIntelligence *this,CEntity *pEntity)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((this->m_pInterestingEntities[0] != pEntity) && (this->m_pInterestingEntities[1] != pEntity))
  {
    return this->m_pInterestingEntities[2] == pEntity;
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6be4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6be4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6be4d8` | **CBRANCH** | `` | `(ram, 0x6be4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6be4dc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6be4dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6be4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6be4e4` | **CBRANCH** | `` | `(ram, 0x6be4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6be4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6be4e8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6be4e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6be4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x6be4f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6be4f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 15 | `0x6be4fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x6be4fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 6 | 30 | 24 |
| this | (register, 0x4000, 8) | ? | — | 60 | 63 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be4d0 | — |
| block_1 | BlockNode | B1 | 0x6be4dc | — |
| block_2 | BlockNode | B2 | 0x6be4f8 | — |
| block_3 | BlockNode | B3 | 0x6be4e8 | — |
| stmt_0 | StmtNode | load | 0x6be4d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6be4d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be4d4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6be4d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6be4f8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6be4dc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be4dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be4dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be4e0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6be4e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6be4f8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6be4e8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be4e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be4e8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be4ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6be4f4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be4f4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x6be4fc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be4fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be4d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6be4d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 2 | 0x6be4d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6be4d8 | if ((register, 0x108, 1)) goto (ram, 0x6be4f8, 1) |  | (ram, 0x6be4f8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6be4dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6be4dc | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 6 | 0x6be4dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6be4e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6be4e4 | if ((register, 0x108, 1)) goto (ram, 0x6be4f8, 1) |  | (ram, 0x6be4f8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6be4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6be4e8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 11 | 0x6be4e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6be4ec | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6be4f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6be4f4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 15 | 0x6be4fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x6be4fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6be4d0\n0x6be4d8"]
    BB1["Block 1\n0x6be4dc\n0x6be4e4"]
    BB2["Block 2\n0x6be4f8\n0x6be4fc"]
    BB3["Block 3\n0x6be4e8\n0x6be4f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be4d0 | 0x6be4d8 | 0 | 2 |
| 1 | 0x6be4dc | 0x6be4e4 | 1 | 2 |
| 2 | 0x6be4f8 | 0x6be4fc | 2 | 0 |
| 3 | 0x6be4e8 | 0x6be4f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6be4d0\n0x6be4db"]
    BB1["Block 1\n0x6be4dc\n0x6be4e7"]
    BB2["Block 2\n0x6be4e8\n0x6be4f7"]
    BB3["Block 3\n0x6be4f8\n0x6be4ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be4d0 | 0x6be4db | 3 |
| 1 | 0x6be4dc | 0x6be4e7 | 3 |
| 2 | 0x6be4e8 | 0x6be4f7 | 4 |
| 3 | 0x6be4f8 | 0x6be4ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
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
| `0x87dc50` | — | — | INDIRECTION | No | Yes |
| `0x8e6978` | — | — | DATA | No | Yes |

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

