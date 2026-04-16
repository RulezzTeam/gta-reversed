# Function: `RestorePedDecisionMakerType`

> **Qualified Name:** `CPedIntelligence::RestorePedDecisionMakerType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc87c` |
| **Signature** | `void RestorePedDecisionMakerType(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6bc87c` .. `0x6bc893` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4079
DWARF DIE: de5ba5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RestorePedDecisionMakerType(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc87c
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void RestorePedDecisionMakerType(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4079
   DWARF DIE: de5ba5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RestorePedDecisionMakerType(CPedIntelligence * this) */

void __thiscall CPedIntelligence::RestorePedDecisionMakerType(CPedIntelligence *this)

{
  if (this->m_iDecisionMakerType != 0) {
    return;
  }
  this->m_iDecisionMakerType = this->m_iDecisionMakerTypeInGroup;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc87c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6bc87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bc880` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6bc880` | **CBRANCH** | `` | `(ram, 0x6bc888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bc884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6bc888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6bc888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bc88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x6bc88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bc890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 21 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc87c | — |
| block_1 | BlockNode | B1 | 0x6bc888 | — |
| block_2 | BlockNode | B2 | 0x6bc884 | — |
| stmt_0 | StmtNode | load | 0x6bc87c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bc87c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc880 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6bc880 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bc888, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6bc884 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6bc888 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bc888 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6bc88c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc88c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6bc890 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc87c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6bc87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 2 | 0x6bc880 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6bc880 | if ((unique, 0x31500, 1)) goto (ram, 0x6bc888, 1) |  | (ram, 0x6bc888, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6bc884 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6bc888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6bc888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 7 | 0x6bc88c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x6bc88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 9 | 0x6bc890 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc87c\n0x6bc880"]
    BB1["Block 1\n0x6bc888\n0x6bc890"]
    BB2["Block 2\n0x6bc884\n0x6bc884"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc87c | 0x6bc880 | 0 | 2 |
| 1 | 0x6bc888 | 0x6bc890 | 1 | 0 |
| 2 | 0x6bc884 | 0x6bc884 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc87c\n0x6bc883"]
    BB1["Block 1\n0x6bc884\n0x6bc887"]
    BB2["Block 2\n0x6bc888\n0x6bc893"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc87c | 0x6bc883 | 2 |
| 1 | 0x6bc884 | 0x6bc887 | 1 |
| 2 | 0x6bc888 | 0x6bc893 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestorePedDecisionMakerType["RestorePedDecisionMakerType"]
    RestorePedDecisionMakerType_caller["RestorePedDecisionMakerType"]
    RestorePedDecisionMakerType_caller --> RestorePedDecisionMakerType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestorePedDecisionMakerType` | `CPedIntelligence` | `0x323420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ac0` | — | — | DATA | No | Yes |
| `0x32342c` | CPedIntelligence::RestorePedDecisionMakerType | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db10` | — | — | INDIRECTION | No | Yes |
| `0x8e6498` | — | — | DATA | No | Yes |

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

