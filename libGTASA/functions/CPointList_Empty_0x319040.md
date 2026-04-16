# Function: `Empty`

> **Qualified Name:** `CPointList::Empty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319040` |
| **Signature** | `void Empty(CPointList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPointList` |
| **Class** | `CPointList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319040` .. `0x31904f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319040
 * Qualified namespace: CPointList
 * Class / struct (namespace): CPointList
 * Signature: void Empty(CPointList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Empty @ 0x767910 | CPointList
 * TYPE: CPointList * | CPointList
 */

void __thiscall CPointList::Empty(CPointList *this)

{
  Empty(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31904c` | **CALL** | `` | `(ram, 0x767910, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31904c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPointList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319040 | — |
| stmt_0 | StmtNode | call | 0x31904c | 0 |
| expr_1 | ExprNode | None (ram, 0x767910, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31904c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31904c | (ram, 0x767910, 8)((register, 0x4000, 8)) |  | (ram, 0x767910, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31904c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319040\n0x31904c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319040 | 0x31904c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319040\n0x31904f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319040 | 0x31904f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPointList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767910, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Empty["Empty"]
    FindCoordinatesCoverPoint_caller["FindCoordinatesCoverPoint"]
    FindCoordinatesCoverPoint_caller --> Empty
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> Empty
    Empty_callee["Empty"]
    Empty -->|"call"| Empty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCoordinatesCoverPoint` | `CCover` | `0x6d6840` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Empty` | `CPointList` | `0x767910` | `0x31904c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d6968` | CCover::FindCoordinatesCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e40` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPointList::Empty | CPointList | DATA | Yes | Yes |

## Class Context: `CPointList`

```mermaid
classDiagram
    class CPointList {
        Int32 m_nPoints
        CVector[24] m_aPoints
        bool[24] m_aPointHasBeenClaimed
        Empty()
        Empty()
        AddPoint()
        MergeListsRemovingDoubles()
    }
    note "No inheritance relations found"
```

