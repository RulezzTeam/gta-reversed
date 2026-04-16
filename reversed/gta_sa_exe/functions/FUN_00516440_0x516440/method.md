# Function: `FUN_00516440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516440` |
| **Signature** | `undefined FUN_00516440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x516440\n0x51644e"]
    BB1["Block 1\n0x516450\n0x516450"]
    BB2["Block 2\n0x516456\n0x516461"]
    BB3["Block 3\n0x516482\n0x51648c"]
    BB4["Block 4\n0x51648e\n0x51648e"]
    BB5["Block 5\n0x516495\n0x516496"]
    BB6["Block 6\n0x516463\n0x516481"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516440 | 0x51644e | 0 | 2 |
| 1 | 0x516450 | 0x516450 | 1 | 1 |
| 2 | 0x516456 | 0x516461 | 2 | 2 |
| 3 | 0x516482 | 0x51648c | 1 | 2 |
| 4 | 0x51648e | 0x51648e | 1 | 1 |
| 5 | 0x516495 | 0x516496 | 2 | 0 |
| 6 | 0x516463 | 0x516481 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50d350, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00516440["FUN_00516440"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00516440
    FUN_0050d350_callee["FUN_0050d350"]
    FUN_00516440 -->|"call"| FUN_0050d350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050d350` | `—` | `0x50d350` | `0x51647b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b854` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
