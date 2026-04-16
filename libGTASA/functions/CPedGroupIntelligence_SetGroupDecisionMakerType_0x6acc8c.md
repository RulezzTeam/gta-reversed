# Function: `SetGroupDecisionMakerType`

> **Qualified Name:** `CPedGroupIntelligence::SetGroupDecisionMakerType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acc8c` |
| **Signature** | `void SetGroupDecisionMakerType(CPedGroupIntelligence * this, int iDecisionMaker)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6acc8c` .. `0x6acc93` |

## Function Metadata

**Comment:**

PedGroup.cpp:790
DWARF DIE: db0832
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetGroupDecisionMakerType(CPedGroupIntelligence * this, int iDecisionMaker)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6acc8c
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetGroupDecisionMakerType(CPedGroupIntelligence * this, int iDecisionMaker)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:790
   DWARF DIE: db0832
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetGroupDecisionMakerType(CPedGroupIntelligence * this, int
   iDecisionMaker) */

void __thiscall
CPedGroupIntelligence::SetGroupDecisionMakerType(CPedGroupIntelligence *this,int iDecisionMaker)

{
  this->m_iDecisionMaker = iDecisionMaker;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x6acc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6acc90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| iDecisionMaker | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| iDecisionMaker | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6acc8c | — |
| stmt_0 | StmtNode | store | 0x6acc8c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6acc8c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x430, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6acc90 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6acc8c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x6acc8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x430, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x430, 8) | inferred |
| 2 | 0x6acc90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6acc8c\n0x6acc90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acc8c | 0x6acc90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6acc8c\n0x6acc93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6acc8c | 0x6acc93 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | iDecisionMaker | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGroupDecisionMakerType["SetGroupDecisionMakerType"]
    SetGroupDecisionMakerType_caller["SetGroupDecisionMakerType"]
    SetGroupDecisionMakerType_caller --> SetGroupDecisionMakerType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x31a570` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e368` | — | — | DATA | No | Yes |
| `0x31a57c` | CPedGroupIntelligence::SetGroupDecisionMakerType | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4c0` | — | — | INDIRECTION | No | Yes |
| `0x8e48a8` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

