# Function: `GetHighestPriorityEvent`

> **Qualified Name:** `CEventGroup::GetHighestPriorityEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32edf0` |
| **Signature** | `CEvent * GetHighestPriorityEvent(CEventGroup * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32edf0` .. `0x32edff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32edf0
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: CEvent * GetHighestPriorityEvent(CEventGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHighestPriorityEvent @ 0x540ec4 | CEventGroup
 * TYPE: CEvent * | CEvent
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEvent * __thiscall CEventGroup::GetHighestPriorityEvent(CEventGroup *this)

{
  CEvent *pCVar1;
  
  pCVar1 = GetHighestPriorityEvent(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32edfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x540ec4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32edfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEvent * | (register, 0x4000, 8) |
| this | CEventGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32edf0 | — |
| stmt_0 | StmtNode | call | 0x32edfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x540ec4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32edfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32edfc | (register, 0x4000, 8) = (ram, 0x540ec4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x540ec4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32edfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edf0\n0x32edfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32edf0 | 0x32edfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edf0\n0x32edff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32edf0 | 0x32edff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540ec4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHighestPriorityEvent["GetHighestPriorityEvent"]
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> GetHighestPriorityEvent
    GetHighestPriorityEvent_callee["GetHighestPriorityEvent"]
    GetHighestPriorityEvent -->|"call"| GetHighestPriorityEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x55084c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHighestPriorityEvent` | `CEventGroup` | `0x540ec4` | `0x32edfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5508b4` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventGroup::GetHighestPriorityEvent | CEventGroup | DATA | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
