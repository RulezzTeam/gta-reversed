# Function: `SetGroupDecisionMakerType`

> **Qualified Name:** `CPedGroupIntelligence::SetGroupDecisionMakerType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a570` |
| **Signature** | `void SetGroupDecisionMakerType(CPedGroupIntelligence * this, int iDecisionMaker)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a570` .. `0x31a57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a570
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetGroupDecisionMakerType(CPedGroupIntelligence * this, int iDecisionMaker)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGroupDecisionMakerType @ 0x6acc8c | CPedGroupIntelligence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedGroupIntelligence::SetGroupDecisionMakerType(CPedGroupIntelligence *this,int iDecisionMaker)

{
  SetGroupDecisionMakerType(this,iDecisionMaker);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a57c` | **CALL** | `` | `(ram, 0x6acc8c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31a57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iDecisionMaker | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| iDecisionMaker | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a570 | — |
| stmt_0 | StmtNode | call | 0x31a57c | 0 |
| expr_1 | ExprNode | None (ram, 0x6acc8c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a57c | (ram, 0x6acc8c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6acc8c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31a57c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a570\n0x31a57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a570 | 0x31a57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a570\n0x31a57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a570 | 0x31a57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | iDecisionMaker | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6acc8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGroupDecisionMakerType["SetGroupDecisionMakerType"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> SetGroupDecisionMakerType
    RemoveDecisionMaker_caller["RemoveDecisionMaker"]
    RemoveDecisionMaker_caller --> SetGroupDecisionMakerType
    SetGroupDecisionMakerType_callee["SetGroupDecisionMakerType"]
    SetGroupDecisionMakerType -->|"call"| SetGroupDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGroupDecisionMakerType` | `CPedGroupIntelligence` | `0x6acc8c` | `0x31a57c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f00dc` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba170` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba190` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba1b0` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba1d0` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba1f4` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba218` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba23c` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba260` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52aa08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedGroupIntelligence::SetGroupDecisionMakerType | CPedGroupIntelligence | DATA | Yes | Yes |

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

