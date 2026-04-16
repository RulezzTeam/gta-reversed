# Function: `FUN_00701450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701450` |
| **Signature** | `undefined FUN_00701450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x701450\n0x701461"]
    BB1["Block 1\n0x701761\n0x701765"]
    BB2["Block 2\n0x701467\n0x701474"]
    BB3["Block 3\n0x701615\n0x701615"]
    BB4["Block 4\n0x70160d\n0x701613"]
    BB5["Block 5\n0x70161f\n0x70168a"]
    BB6["Block 6\n0x701582\n0x701608"]
    BB7["Block 7\n0x701506\n0x70157d"]
    BB8["Block 8\n0x70147b\n0x701501"]
    BB9["Block 9\n0x701691\n0x701691"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB9
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701450 | 0x701461 | 0 | 2 |
| 1 | 0x701761 | 0x701765 | 1 | 0 |
| 2 | 0x701467 | 0x701474 | 1 | 6 |
| 3 | 0x701615 | 0x701615 | 1 | 1 |
| 4 | 0x70160d | 0x701613 | 1 | 1 |
| 5 | 0x70161f | 0x70168a | 2 | 1 |
| 6 | 0x701582 | 0x701608 | 1 | 1 |
| 7 | 0x701506 | 0x70157d | 1 | 1 |
| 8 | 0x70147b | 0x701501 | 1 | 1 |
| 9 | 0x701691 | 0x701691 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x401092, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00701450["FUN_00701450"]
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_00701450
    FUN_007043d0_caller["FUN_007043d0"]
    FUN_007043d0_caller --> FUN_00701450
    FUN_007046d0_caller["FUN_007046d0"]
    FUN_007046d0_caller --> FUN_00701450
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00701450 -->|"call"| FUN_00821b40_callee
    FUN_00401092_callee["FUN_00401092"]
    FUN_00701450 -->|"call"| FUN_00401092_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_007043d0` | `—` | `0x7043d0` |
| `FUN_007046d0` | `—` | `0x7046d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7014b3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7014d3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7014e3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7014f7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70153c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70155d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701573` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7015ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7015da` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7015ea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7015fe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701651` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70166d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701680` | No | No |  |
| `FUN_00401092` | `—` | `0x401092` | `0x701691` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704621` | FUN_007043d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7046d5` | FUN_007046d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7018e5` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d50e4` | — | FUN_00701450 | — | READ | Yes | Yes |
