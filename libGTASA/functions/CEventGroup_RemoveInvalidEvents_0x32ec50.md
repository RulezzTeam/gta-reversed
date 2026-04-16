# Function: `RemoveInvalidEvents`

> **Qualified Name:** `CEventGroup::RemoveInvalidEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec50` |
| **Signature** | `void RemoveInvalidEvents(CEventGroup * this, bool bEverythingButScriptEvents)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec50` .. `0x32ec5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec50
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void RemoveInvalidEvents(CEventGroup * this, bool bEverythingButScriptEvents)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveInvalidEvents @ 0x540e20 | CEventGroup
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventGroup::RemoveInvalidEvents(CEventGroup *this,bool bEverythingButScriptEvents)

{
  RemoveInvalidEvents(this,bEverythingButScriptEvents);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec5c` | **CALL** | `` | `(ram, 0x540e20, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32ec5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bEverythingButScriptEvents | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| bEverythingButScriptEvents | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec50 | — |
| stmt_0 | StmtNode | call | 0x32ec5c | 0 |
| expr_1 | ExprNode | None (ram, 0x540e20, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32ec5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec5c | (ram, 0x540e20, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x540e20, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32ec5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec50\n0x32ec5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec50 | 0x32ec5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec50\n0x32ec5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec50 | 0x32ec5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | bEverythingButScriptEvents | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540e20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveInvalidEvents["RemoveInvalidEvents"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveInvalidEvents
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> RemoveInvalidEvents
    RemoveInvalidEvents_callee["RemoveInvalidEvents"]
    RemoveInvalidEvents -->|"call"| RemoveInvalidEvents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |
| `HandleEvents` | `CEventHandler` | `0x55084c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveInvalidEvents` | `CEventGroup` | `0x540e20` | `0x32ec5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x550984` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550bc8` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7ac8` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventGroup::RemoveInvalidEvents | CEventGroup | DATA | Yes | Yes |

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
