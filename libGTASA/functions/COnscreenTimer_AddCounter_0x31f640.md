# Function: `AddCounter`

> **Qualified Name:** `COnscreenTimer::AddCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f640` |
| **Signature** | `void AddCounter(COnscreenTimer * this, UInt32 NewCounterIndex, UInt16 DisplayMethod, Char * pTextKey, UInt16 CounterSlot)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f640` .. `0x31f64f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f640
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void AddCounter(COnscreenTimer * this, UInt32 NewCounterIndex, UInt16 DisplayMethod, Char * pTextKey, UInt16 CounterSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCounter @ 0x4db1a0 | COnscreenTimer
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: Char * | Char
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

void __thiscall
COnscreenTimer::AddCounter
          (COnscreenTimer *this,UInt32 NewCounterIndex,UInt16 DisplayMethod,Char *pTextKey,
          UInt16 CounterSlot)

{
  AddCounter(this,NewCounterIndex,DisplayMethod,pTextKey,CounterSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f64c` | **CALL** | `` | `(ram, 0x4db1a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DisplayMethod | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| NewCounterIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| CounterSlot | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| pTextKey | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DisplayMethod | typedef UInt16 word | 1 |
| NewCounterIndex | typedef UInt32 dword | 1 |
| CounterSlot | typedef UInt16 word | 1 |
| pTextKey | Char * | 1 |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f640 | — |
| stmt_0 | StmtNode | call | 0x31f64c | 0 |
| expr_1 | ExprNode | None (ram, 0x4db1a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f64c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f64c | (ram, 0x4db1a0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 8), (register, 0x4020, 2)) |  | (ram, 0x4db1a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f64c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f640\n0x31f64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f640 | 0x31f64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f640\n0x31f64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f640 | 0x31f64f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DisplayMethod | typedef UInt16 word |
| parameter | NewCounterIndex | typedef UInt32 dword |
| parameter | CounterSlot | typedef UInt16 word |
| parameter | pTextKey | Char * |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db1a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCounter["AddCounter"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> AddCounter
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddCounter
    AddCounter_callee["AddCounter"]
    AddCounter -->|"call"| AddCounter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCounter` | `COnscreenTimer` | `0x4db1a0` | `0x31f64c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51da1c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515128` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | COnscreenTimer::AddCounter | COnscreenTimer | DATA | Yes | Yes |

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

