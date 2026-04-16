# Function: `SetCounterFlashWhenFirstDisplayed`

> **Qualified Name:** `COnscreenTimer::SetCounterFlashWhenFirstDisplayed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a030` |
| **Signature** | `void SetCounterFlashWhenFirstDisplayed(COnscreenTimer * this, UInt32 CounterIndex, Bool8 bFlash)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a030` .. `0x32a03f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a030
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void SetCounterFlashWhenFirstDisplayed(COnscreenTimer * this, UInt32 CounterIndex, Bool8 bFlash)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCounterFlashWhenFirstDisplayed @ 0x4db338 | COnscreenTimer
 * TYPE: COnscreenTimer * | COnscreenTimer
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void __thiscall
COnscreenTimer::SetCounterFlashWhenFirstDisplayed
          (COnscreenTimer *this,UInt32 CounterIndex,Bool8 bFlash)

{
  SetCounterFlashWhenFirstDisplayed(this,CounterIndex,bFlash);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a03c` | **CALL** | `` | `(ram, 0x4db338, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a03c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bFlash | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| CounterIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |
| bFlash | typedef Bool8 uchar | 1 |
| CounterIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a030 | — |
| stmt_0 | StmtNode | call | 0x32a03c | 0 |
| expr_1 | ExprNode | None (ram, 0x4db338, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a03c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a03c | (ram, 0x4db338, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x4db338, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a03c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a030\n0x32a03c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a030 | 0x32a03c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a030\n0x32a03f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a030 | 0x32a03f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |
| parameter | bFlash | typedef Bool8 uchar |
| parameter | CounterIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db338, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCounterFlashWhenFirstDisplayed["SetCounterFlashWhenFirstDisplayed"]
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> SetCounterFlashWhenFirstDisplayed
    SetCounterFlashWhenFirstDisplayed_callee["SetCounterFlashWhenFirstDisplayed"]
    SetCounterFlashWhenFirstDisplayed -->|"call"| SetCounterFlashWhenFirstDisplayed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCounterFlashWhenFirstDisplayed` | `COnscreenTimer` | `0x4db338` | `0x32a03c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5210ac` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | COnscreenTimer::SetCounterFlashWhenFirstDisplayed | COnscreenTimer | DATA | Yes | Yes |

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

