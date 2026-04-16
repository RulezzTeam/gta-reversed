# Function: `SetClockBeepCountdownSecs`

> **Qualified Name:** `COnscreenTimer::SetClockBeepCountdownSecs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321640` |
| **Signature** | `void SetClockBeepCountdownSecs(COnscreenTimer * this, UInt32 TimerIndex, UInt32 Secs)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321640` .. `0x32164f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321640
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void SetClockBeepCountdownSecs(COnscreenTimer * this, UInt32 TimerIndex, UInt32 Secs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClockBeepCountdownSecs @ 0x4db37c | COnscreenTimer
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

void __thiscall
COnscreenTimer::SetClockBeepCountdownSecs(COnscreenTimer *this,UInt32 TimerIndex,UInt32 Secs)

{
  SetClockBeepCountdownSecs(this,TimerIndex,Secs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32164c` | **CALL** | `` | `(ram, 0x4db37c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32164c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Secs | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TimerIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Secs | typedef UInt32 dword | 1 |
| this | COnscreenTimer * | 1 |
| TimerIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321640 | — |
| stmt_0 | StmtNode | call | 0x32164c | 0 |
| expr_1 | ExprNode | None (ram, 0x4db37c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32164c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32164c | (ram, 0x4db37c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x4db37c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32164c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321640\n0x32164c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321640 | 0x32164c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321640\n0x32164f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321640 | 0x32164f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Secs | typedef UInt32 dword |
| parameter | this | COnscreenTimer * |
| parameter | TimerIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db37c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClockBeepCountdownSecs["SetClockBeepCountdownSecs"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetClockBeepCountdownSecs
    SetClockBeepCountdownSecs_callee["SetClockBeepCountdownSecs"]
    SetClockBeepCountdownSecs -->|"call"| SetClockBeepCountdownSecs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClockBeepCountdownSecs` | `COnscreenTimer` | `0x4db37c` | `0x32164c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x503094` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | COnscreenTimer::SetClockBeepCountdownSecs | COnscreenTimer | DATA | Yes | Yes |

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

