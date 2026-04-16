# Function: `Reorganise`

> **Qualified Name:** `CEventGroup::Reorganise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f520` |
| **Signature** | `void Reorganise(CEventGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f520` .. `0x32f52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f520
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void Reorganise(CEventGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reorganise @ 0x540d94 | CEventGroup
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventGroup::Reorganise(CEventGroup *this)

{
  Reorganise(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f52c` | **CALL** | `` | `(ram, 0x540d94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f520 | — |
| stmt_0 | StmtNode | call | 0x32f52c | 0 |
| expr_1 | ExprNode | None (ram, 0x540d94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f52c | (ram, 0x540d94, 8)((register, 0x4000, 8)) |  | (ram, 0x540d94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f520\n0x32f52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f520 | 0x32f52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f520\n0x32f52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f520 | 0x32f52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540d94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reorganise["Reorganise"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Reorganise
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> Reorganise
    Reorganise_callee["Reorganise"]
    Reorganise -->|"call"| Reorganise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |
| `HandleEvents` | `CEventHandler` | `0x55084c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reorganise` | `CEventGroup` | `0x540d94` | `0x32f52c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55098c` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7ad4` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550be8` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventGroup::Reorganise | CEventGroup | DATA | Yes | Yes |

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
