# Function: `ClearAllEvents`

> **Qualified Name:** `CEventHandlerHistory::ClearAllEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32db90` |
| **Signature** | `void ClearAllEvents(CEventHandlerHistory * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandlerHistory` |
| **Class** | `CEventHandlerHistory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32db90` .. `0x32db9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32db90
 * Qualified namespace: CEventHandlerHistory
 * Class / struct (namespace): CEventHandlerHistory
 * Signature: void ClearAllEvents(CEventHandlerHistory * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAllEvents @ 0x550198 | CEventHandlerHistory
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 */

void __thiscall CEventHandlerHistory::ClearAllEvents(CEventHandlerHistory *this)

{
  ClearAllEvents(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32db9c` | **CALL** | `` | `(ram, 0x550198, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32db9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventHandlerHistory * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32db90 | — |
| stmt_0 | StmtNode | call | 0x32db9c | 0 |
| expr_1 | ExprNode | None (ram, 0x550198, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32db9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32db9c | (ram, 0x550198, 8)((register, 0x4000, 8)) |  | (ram, 0x550198, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32db9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db90\n0x32db9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32db90 | 0x32db9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db90\n0x32db9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32db90 | 0x32db9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandlerHistory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x550198, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllEvents["ClearAllEvents"]
    FlushIntelligence_caller["FlushIntelligence"]
    FlushIntelligence_caller --> ClearAllEvents
    ClearAllEvents_callee["ClearAllEvents"]
    ClearAllEvents -->|"call"| ClearAllEvents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushIntelligence` | `CPedIntelligence` | `0x6be0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAllEvents` | `CEventHandlerHistory` | `0x550198` | `0x32db9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6be10c` | CPedIntelligence::FlushIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEventHandlerHistory::ClearAllEvents | CEventHandlerHistory | DATA | Yes | Yes |

## Class Context: `CEventHandlerHistory`

```mermaid
classDiagram
    class CEventHandlerHistory {
        CTask * m_pAbortedTask
        CEvent * m_pCurrentEventActive
        CEvent * m_pCurrentEventPassive
        CEvent * m_pStoredEventActive
        CTaskTimer m_storeTimer
        IsRespondingToEvent()
        GetCurrentEvent()
        ClearAllEvents()
        ~CEventHandlerHistory()
        Flush()
    }
    note "No inheritance relations found"
```

