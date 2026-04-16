# Function: `ClearCounter`

> **Qualified Name:** `COnscreenTimer::ClearCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb70` |
| **Signature** | `void ClearCounter(COnscreenTimer * this, UInt32 CounterIndex)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb70` .. `0x31bb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb70
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void ClearCounter(COnscreenTimer * this, UInt32 CounterIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearCounter @ 0x4db2b4 | COnscreenTimer
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

void __thiscall COnscreenTimer::ClearCounter(COnscreenTimer *this,UInt32 CounterIndex)

{
  ClearCounter(this,CounterIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb7c` | **CALL** | `` | `(ram, 0x4db2b4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31bb7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CounterIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CounterIndex | typedef UInt32 dword | 1 |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb70 | — |
| stmt_0 | StmtNode | call | 0x31bb7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4db2b4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb7c | (ram, 0x4db2b4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4db2b4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31bb7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb70\n0x31bb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb70 | 0x31bb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb70\n0x31bb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb70 | 0x31bb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CounterIndex | typedef UInt32 dword |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db2b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCounter["ClearCounter"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> ClearCounter
    ClearCounter_callee["ClearCounter"]
    ClearCounter -->|"call"| ClearCounter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearCounter` | `COnscreenTimer` | `0x4db2b4` | `0x31bb7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d964` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | COnscreenTimer::ClearCounter | COnscreenTimer | DATA | Yes | Yes |

## Class Context: `COnscreenTimer`

```mermaid
classDiagram
    class COnscreenTimer {
        COnscreenTimerEntry[1] TimerEntry
        COnscreenCounterEntry[4] CounterEntry
        Bool8 ClockOrCountersToDisplay
        Bool8 FreezeTimers
        Init()
        ClearCounter()
        ClearClock()
        ProcessForDisplay()
        AddCounter()
    }
    note "No inheritance relations found"
```

