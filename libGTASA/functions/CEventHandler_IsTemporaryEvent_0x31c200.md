# Function: `IsTemporaryEvent`

> **Qualified Name:** `CEventHandler::IsTemporaryEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c200` |
| **Signature** | `bool IsTemporaryEvent(CEvent * event)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c200` .. `0x31c20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c200
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: bool IsTemporaryEvent(CEvent * event)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTemporaryEvent @ 0x550428 | CEventHandler
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 */

bool CEventHandler::IsTemporaryEvent(CEvent *event)

{
  bool bVar1;
  
  bVar1 = IsTemporaryEvent(event);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c20c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x550428, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c20c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| event | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| event | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c200 | — |
| stmt_0 | StmtNode | call | 0x31c20c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x550428, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c20c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c20c | (register, 0x4000, 1) = (ram, 0x550428, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x550428, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c20c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c20c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c200\n0x31c20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c200 | 0x31c20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c200\n0x31c20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c200 | 0x31c20f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | event | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x550428, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTemporaryEvent["IsTemporaryEvent"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsTemporaryEvent
    StopTimer_caller["StopTimer"]
    StopTimer_caller --> IsTemporaryEvent
    TakesPriorityOver_caller["TakesPriorityOver"]
    TakesPriorityOver_caller --> IsTemporaryEvent
    StopTimer_caller["StopTimer"]
    StopTimer_caller --> IsTemporaryEvent
    StopTimer_caller["StopTimer"]
    StopTimer_caller --> IsTemporaryEvent
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsTemporaryEvent
    StopTimer_caller["StopTimer"]
    StopTimer_caller --> IsTemporaryEvent
    TakesPriorityOver_caller["TakesPriorityOver"]
    TakesPriorityOver_caller --> IsTemporaryEvent
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsTemporaryEvent
    TakesPriorityOver_caller["TakesPriorityOver"]
    TakesPriorityOver_caller --> IsTemporaryEvent
    IsTemporaryEvent_callee["IsTemporaryEvent"]
    IsTemporaryEvent -->|"call"| IsTemporaryEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701270` |
| `StopTimer` | `CTaskComplexEnterCarAsDriverTimed` | `0x701108` |
| `TakesPriorityOver` | `CEventAreaCodes` | `0x54bcbc` |
| `StopTimer` | `CTaskComplexFollowNodeRoute` | `0x734f5c` |
| `StopTimer` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732d48` |
| `MakeAbortable` | `CTaskComplexEnterCarAsDriverTimed` | `0x700ec0` |
| `StopTimer` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701504` |
| `TakesPriorityOver` | `CEventPedCollisionWithPed` | `0x5431c8` |
| `MakeAbortable` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732ba0` |
| `TakesPriorityOver` | `CEventPotentialWalkIntoPed` | `0x5470cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTemporaryEvent` | `CEventHandler` | `0x550428` | `0x31c20c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5431e0` | CEventPedCollisionWithPed::TakesPriorityOver | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5470e4` | CEventPotentialWalkIntoPed::TakesPriorityOver | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bcd4` | CEventAreaCodes::TakesPriorityOver | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700f08` | CTaskComplexEnterCarAsDriverTimed::MakeAbortable | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70111c` | CTaskComplexEnterCarAsDriverTimed::StopTimer | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7012b8` | CTaskComplexEnterCarAsPassengerTimed::MakeAbortable | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701518` | CTaskComplexEnterCarAsPassengerTimed::StopTimer | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732be4` | CTaskComplexGoToPointAndStandStillTimed::MakeAbortable | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732d5c` | CTaskComplexGoToPointAndStandStillTimed::StopTimer | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f70` | CTaskComplexFollowNodeRoute::StopTimer | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventHandler::IsTemporaryEvent | CEventHandler | DATA | Yes | Yes |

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

