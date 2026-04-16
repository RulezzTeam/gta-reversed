# Function: `HandleEvents`

> **Qualified Name:** `CEventHandler::HandleEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee60` |
| **Signature** | `void HandleEvents(CEventHandler * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee60` .. `0x32ee6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee60
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void HandleEvents(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleEvents @ 0x55084c | CEventHandler
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventHandler::HandleEvents(CEventHandler *this)

{
  HandleEvents(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee6c` | **CALL** | `` | `(ram, 0x55084c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ee6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ee60 | — |
| stmt_0 | StmtNode | call | 0x32ee6c | 0 |
| expr_1 | ExprNode | None (ram, 0x55084c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ee6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee6c | (ram, 0x55084c, 8)((register, 0x4000, 8)) |  | (ram, 0x55084c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ee6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee60\n0x32ee6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee60 | 0x32ee6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee60\n0x32ee6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee60 | 0x32ee6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55084c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleEvents["HandleEvents"]
    Process_caller["Process"]
    Process_caller --> HandleEvents
    ProcessEventHandler_caller["ProcessEventHandler"]
    ProcessEventHandler_caller --> HandleEvents
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> HandleEvents
    HandleEvents_callee["HandleEvents"]
    HandleEvents -->|"call"| HandleEvents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x6bd87c` |
| `ProcessEventHandler` | `CPedIntelligence` | `0x6bde6c` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x55084c` | `0x32ee6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd1fc` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd8dc` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde70` | CPedIntelligence::ProcessEventHandler | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventHandler::HandleEvents | CEventHandler | DATA | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

