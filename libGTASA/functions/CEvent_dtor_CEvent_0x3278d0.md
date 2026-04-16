# Function: `~CEvent`

> **Qualified Name:** `CEvent::~CEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3278d0` |
| **Signature** | `void ~CEvent(CEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3278d0` .. `0x3278df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3278d0
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void ~CEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x54c380 | CEvent
 * TYPE: CEvent * | CEvent
 */

void __thiscall CEvent::~CEvent(CEvent *this)

{
  ~CEvent(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3278dc` | **CALL** | `` | `(ram, 0x54c380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3278dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3278d0 | — |
| stmt_0 | StmtNode | call | 0x3278dc | 0 |
| expr_1 | ExprNode | None (ram, 0x54c380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3278dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3278dc | (ram, 0x54c380, 8)((register, 0x4000, 8)) |  | (ram, 0x54c380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3278dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278d0\n0x3278dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3278d0 | 0x3278dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278d0\n0x3278df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3278d0 | 0x3278df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEvent["~CEvent"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEvent
    ReviveDeadPed_caller["ReviveDeadPed"]
    ReviveDeadPed_caller --> _CEvent
    _CEvent_callee["~CEvent"]
    _CEvent -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGiveCPR` | `0x721f78` |
| `ReviveDeadPed` | `CTaskSimpleGiveCPR` | `0x722048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x54c380` | `0x3278dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x722030` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7220a8` | CTaskSimpleGiveCPR::ReviveDeadPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEvent::~CEvent | CEvent | DATA | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
